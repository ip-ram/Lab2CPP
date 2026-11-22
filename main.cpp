#include "run/run.cpp"

// Tasks
#include "tasks/methods.hpp"

void run() {
    std::vector<Command*> commands_vec = {
        new Command(Task1_3, "Print the second half of a vector, then the first half", 1.3),
        new Command(Task2_3, "Add the first third of a list in reverse order to its end", 2.3),
        new Command(Task3_10, "Rearrange a list as AN, A1, AN-1, A2, ...", 3.10),
        new Command(Task4_5, "Replace digit chars with an underscore", 4.5),
        new Command(Task5_1, "Remove the second zero element of a vector", 5.1),
        new Command(Task6_1, "Fill the first 5 and the last 5 elements of two vectors", 6.1),
        new Command(Task7_11, "Sort words by length descending, then alphabetically", 7.11),
        new Command(Task8_2, "Build a deque of words from pairs of neighbor words of a list", 8.2),
        new Command(Task9_1, "Count vectors which contain all elements of the vector V0", 9.1),
        new Command(Task10_1, "Count repeats of each number in a vector", 10.1),
    };

    RunCommands lab = RunCommands(commands_vec);
    lab.run();
}

int main() {
    run();
}
