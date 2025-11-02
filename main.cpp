#include <iostream>
#include <vector>

std::vector<std::string> Tasks = {"Take a shower", "Go out"};

void DisplayList() {
  for (int i = 0; i < Tasks.size(); i++) {
    std::cout << i << ". " << Tasks[i] << std::endl;
  }
  std::cin.ignore();
  std::cin.get();
}

void AddTask() {
  std::string Task;
  std::cout << "Type new Task: ";
  std::cin.ignore();
  getline(std::cin, Task);
  Tasks.push_back(Task);
}

void RemoveTask() {
  int NumTask;
  std::cout << "Type Task Number: ";
  std::cin >> NumTask;
  Tasks.erase(Tasks.begin() + NumTask - 1);
}

int main(){
  int choice;
  do {
    system("clear");
    std::cout << "TODO MENU" << std::endl;
    std::cout << "1. Display list" << std::endl;
    std::cout << "2. Add Task" << std::endl;
    std::cout << "3. Remove Task" << std::endl;
    std::cout << "4. Exit" << std::endl;
    std::cin >> choice;

    switch(choice) {
      case 1:
        DisplayList();
        break;
      case 2:
        AddTask();
        break;
      case 3:
        RemoveTask();
        break;
      case 4:
        break;
    }
  } while(choice != 4);
}
