#include <iostream>
#include <string>
#include <unordered_map>
#include <functional>
#include "linkedlist.h"
//Testing git push
using namespace std;

// Robot type lives here, not in the container
struct Robot {
    int id;
    string name;
    int battery;
    int drain;
    bool paused;
    Robot(int pid, string n, int b, int d)
        : id(pid), name(n), battery(b), drain(d), paused(false) {}
};

static int nextId = 1;
static int score  = 0;
static int quantum = 1;
static int turns = 0;

// ---------------- Menu Actions ----------------
void addRobot(LinkedList<Robot>& ring) {
    cout << "(TODO) implement append before this works.\n";
    // Example call once append is ready:
    string name; int battery;
    cout << "Robot name: "; cin >> name;
    cout << "Battery: "; cin >> battery;
    ring.append(Robot(nextId, name, battery, quantum));
    nextId++;
    score += 2;
}

void runOneTurn(LinkedList<Robot>& ring) {
    if (ring.empty()) {
        cout<<"The ring is empty."<<endl;
        return;
    }
    Robot& robot = ring.front();
    if (robot.paused) {
        cout<<"Robot paused, rotating and skipping turn"<<endl;
        ring.rotate();
        return;
    }
    robot.battery -= robot.drain;
    cout<<robot.name<<" completed a task. Battery now "<<robot.battery<<"."<<endl;
    if (robot.battery <= 0) {
        cout<<robot.name<<" returned to dock."<<endl;
        ring.pop_front();
        score += 3;
    } else {
        ring.rotate();
    }
    score +=1;
    turns += 1;
}

void runNTurns(LinkedList<Robot>& ring) {
    int x;
    cout<<"Enter n for turns: ";
    cin >> x;
    for (int i = 0; i < x; i++) {
        runOneTurn(ring);
    }
}

void pauseResume(LinkedList<Robot>& ring ) {
    int id;
    cout<<"Enter id: ";
    cin >> id;
    ring.togglePause(id);
    Robot& robot = ring.front();
    robot.paused = !robot.paused;
}

void showRing(LinkedList<Robot>& ring) {
    ring.display();
}

LinkedList<Robot> splitRing(LinkedList<Robot>& ring) {
    cout << "First half:" << endl;
    LinkedList<Robot> ring2;
    ring.splitIntoTwo(ring, ring2);
    ring.display();
    cout <<  endl;
    cout <<  "Second half:" << endl;
    ring2.display();
    return ring2;
}

void mergeRings(LinkedList<Robot>& ring, LinkedList<Robot>& ring2) {
    cout << "(TODO) implement mergeWith before this works.\n";
    ring.mergeWith( ring2);
    ring.display();
}

void statsReport(LinkedList<Robot>& ring) {
    cout << "Robots remaining: "<< ring.size() << endl;
    int sum = 0;
    for (int i = 0; i < ring.size(); i++) {
        sum += ring.front().battery;
        ring.rotate();
    }
    sum = sum / ring.size();
    cout << "Average battery: "<< sum << endl;
    cout << "Total turns taken: "<< turns << endl;
}

// ---------------- Main ----------------
int main() {
    LinkedList<Robot> ring;
    LinkedList<Robot> ring2;

    unordered_map<int, function<void()>> cmd;
    cmd[1] = [&]{ addRobot(ring); };
    cmd[2] = [&]{ runOneTurn(ring); };
    cmd[3] = [&]{ runNTurns(ring); };
    cmd[4] = [&]{ pauseResume(ring); };
    cmd[5] = [&]{ showRing(ring); };
    cmd[6] = [&]{ ring2 = splitRing(ring); };
    cmd[7] = [&]{ mergeRings(ring, ring2); };
    cmd[8] = [&]{ statsReport(ring); };

    while (true) {
        cout << "\n=== Robot Relay Ring ===\n";
        cout << "Robots: " << ring.size() << "   Score: " << score << "   Quantum: " << quantum << "\n";
        cout << "1) Add robot\n";
        cout << "2) Run 1 turn\n";
        cout << "3) Run N turns\n";
        cout << "4) Pause/Resume robot\n";
        cout << "5) Display ring\n";
        cout << "6) Split ring into two\n";
        cout << "7) Merge rings\n";
        cout << "8) Stats report\n";
        cout << "0) Exit\n";
        cout << "Choose: ";

        int choice;
        if (!(cin >> choice)) break;
        if (choice == 0) { cout << "Goodbye!\n"; break; }

        auto it = cmd.find(choice);
        if (it != cmd.end()) it->second();
        else cout << "Invalid choice. Try again.\n";
    }
}
