#include <iostream>
#include <string>
using namespace std;

// Function to calculate health score
int calculateHealth(int sleep, int water, int steps, string mood) {
    int score = 0;

    if (sleep >= 7) score += 25;
    else score += 10;

    if (water >= 8) score += 25;
    else score += 10;

    if (steps >= 5000) score += 25;
    else score += 10;

    if (mood == "good") score += 25;
    else score += 10;

    return score;
}

// AI Suggestion Engine
void giveSuggestions(int sleep, int water, int steps, string mood) {
    cout << "\n AI Suggestions:\n";

    if (sleep < 7)
        cout << "- You need more sleep. Try at least 7-8 hours.\n";

    if (water < 8)
        cout << "- Drink more water. Aim for 8 glasses daily.\n";

    if (steps < 5000)
        cout << "- Increase physical activity. Walk more.\n";

    if (mood != "good")
        cout << "- Take breaks, listen to music, relax your mind.\n";

    if (sleep >= 7 && water >= 8 && steps >= 5000 && mood == "good")
        cout << "- You're doing great! Keep it up \n";
}

// Routine Generator
void generateRoutine() {
    cout << "\n Suggested Daily Routine:\n";
    cout << "Morning: Wake up early, drink water, light exercise\n";
    cout << "Afternoon: Focus on work/study, eat healthy\n";
    cout << "Evening: Walk or workout, relax\n";
    cout << "Night: Avoid screens, sleep on time\n";
}

int main() {
    int sleep, water, steps;
    string mood;

    cout << "===== AI Daily Routine & Health Checker =====\n";

    cout << "How many hours did you sleep? ";
    cin >> sleep;

    cout << "How many glasses of water did you drink? ";
    cin >> water;

    cout << "How many steps did you walk? ";
    cin >> steps;

    cout << "How is your mood? (good/bad): ";
    cin >> mood;

    int healthScore = calculateHealth(sleep, water, steps, mood);

    cout << "\n Your Health Score: " << healthScore << "/100\n";

    giveSuggestions(sleep, water, steps, mood);
    generateRoutine();

    return 0;
}