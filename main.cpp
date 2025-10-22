#include <iostream>
#include <vector>

using namespace std;

int main() {

  vector<int> numbersList{1, 10, 7, 4};

  bool isOver{false};

  char userChoice{};

  do {

    cout << "P - Print numbers" << endl;
    cout << "A - Add a number" << endl;
    cout << "M - Display mean of the numbers" << endl;
    cout << "S - Display the smallest number" << endl;
    cout << "L - Display the largest number" << endl;
    cout << "Q - Quit" << endl;

    cout << endl;

    cout << "Enter your choice:" << endl;

    cin >> userChoice;

    switch (userChoice) {
    case 'P':
    case 'p': {
      if (numbersList.size() > 0) {
        cout << "[ ";
        for (auto v : numbersList) {
          cout << v << " ";
        }
        cout << "]";
      } else {
        cout << "[] - the list is empty";
      }
      cout << endl;
      break;
    }
    case 'A':
    case 'a': {
      int newNumber{};
      cout << "Enter an integer:" << endl;
      cin >> newNumber;
      numbersList.push_back(newNumber);
      cout << newNumber << "is added";
      break;
    }
    case 'M':
    case 'm': {

      if (numbersList.size() > 0) {
        double avgValue{0};
        for (auto v : numbersList) {
          avgValue += v;
        }
        avgValue /= numbersList.size();
        cout << "The mean is:" << avgValue;
      } else {
        cout << "Unable to determine the mean - no data";
      }
      break;
    }
    case 'S':
    case 's': {
      if (numbersList.size() > 0) {
        double minValue = numbersList[0];
        for (auto v : numbersList) {
          if (v < minValue) {
            minValue = v;
          }
        }
        cout << "The smallest number is:" << minValue;
      } else {
        cout << "Unable to determine the smallest number - no data";
      }
      break;
    }
    case 'L':
    case 'l':

    {
      if (numbersList.size() > 0) {
        double maxValue = numbersList[0];
        for (auto v : numbersList) {
          if (v > maxValue) {
            maxValue = v;
          }
        }
        cout << "The largest number is:" << maxValue;
      } else {
        cout << "Unable to determine the largest number - no data";
      }
      break;
    }
    case 'Q':
    case 'q': {
      cout << "Goodbye";
      isOver = true;
      break;
    }
    default:
      cout << "Unknown selection, please try again";
    }

    cout << endl << "----------------------------" << endl;
  } while (!isOver);

  cout << endl;
  return 0;
}