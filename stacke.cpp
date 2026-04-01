#include <iostream>
using namespace std;

class StackBase
{
public:
        void message()
        {
                cout <<endl << "Stack Operations" << endl;
        }
};

class Stack : public StackBase
{

private:
        int arr[10];
        int toi = -1;

public:
        Stack()
        {
                toi = -1;
        }

        void push(int val)
        {
                if (toi == 9)
                {
                        cout << "Stack is Full" << endl;
                }
                else
                {
                        toi++;
                        arr[toi] = val;
                        cout << "Inserted: " << val << endl;
                }
        }

        void pop()
        {
                if (toi == -1)
                {
                        cout << "Stack is Empty" << endl;
                }
                else
                {
                        cout << "Deleted: " << arr[toi] << endl;
                        toi--;
                }
        }

        void top()
        {
                if (toi == -1)
                {
                        cout << "Stack is Empty" << endl;
                }
                else
                {
                        cout << "Top Element: " << arr[toi] << endl;
                }
        }

        void isEmpty()
        {
                if (toi == -1)
                {
                        cout <<endl<< "Stack is Empty" << endl;
                }
                else
                {
                        cout << endl<< "Stack is Not Empty" << endl;
                }
        }

        void isFull()
        {
                if (toi == 9)
                {
                        cout << endl<< "Stack is Full" << endl;
                }
                else
                {
                        cout << endl<< "Stack is Not Full" << endl;
                }
        }
};

int main()
{

        Stack s;
        int choice, value;

        s.message();

        while (choice != 6)
        {
                cout << endl
                     << "1.Add an element on the top of the stack." << endl;
                cout << "2.Removes the top element from the stack." << endl;
                cout << "3.Returns the top element without removing it." << endl;
                cout << "4.Checks if the stack is Empty." << endl;
                cout << "5.Checks if the stack is Full." << endl;
                cout << "6.Exits." << endl;
                cout << "Enter your Choice: ";
                cin >> choice;

                switch (choice)
                {

                case 1:
                        cout << "Enter value: ";
                        cin >> value;
                        s.push(value);
                        break;

                case 2:
                        s.pop();
                        break;

                case 3:
                        s.top();
                        break;

                case 4:
                        s.isEmpty();
                        break;

                case 5:
                        s.isFull();
                        break;

                case 6:
                        cout << "-------Exited from the program-----";
                        break;
                }
        }
}