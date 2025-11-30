#include <iostream>
using namespace std;
// node structure
struct node {
    int data;
    node* next;
};
//stack class
class stack {
    node* top;
    node* tail;
public:
    stack() { // constrctor in which the stack class empty first
        top = tail = NULL;
    }
    // check that the stack is empty
    bool is_empty() {
        return top == NULL;// if top is null stack is empty
    }
    void push(int value) { // insert at front 
        node* newnode = new node;
        newnode->data = value;
        if (is_empty()) {
            newnode->next = NULL;
            top = tail = newnode;
        }
        else {
            newnode->next = top;
            top = newnode;
        }
    }
    int pop() { // delete the first node 
        if (is_empty()) {
            cout << "empty" << endl;
            return -1;
        }
        node* temp = top;
        int poppedavalue = temp->data;
        top = top->next;
        delete temp;
        if (top == NULL) {
            tail = NULL;
        }
        return poppedavalue;
    }
    // Function to see the top element
    int peek() {
        if (is_empty()) {
            cout << "stack is empty!" << endl;
            return -1;
        }
        return top->data;
    }
    void print_list() { // printing of stack
        node* temp = top;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};
// main function
int main() {
    stack s;
    int choice, value;
    while (true) {
        cin.ignore();
        cin.get();
        system("cls");
        // displaying the menu
        cout << "\n=== MENU ===\n";
        cout << "1. Check if Stack is Empty\n";
        cout << "2. Push value\n";
        cout << "3. Pop value\n";
        cout << "4. Peek top value\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1: // check the stack is empty
            if (s.is_empty())
                cout << "Stack is empty.\n";
            else
                cout << "Stack is not empty.\n";
            s.print_list();
            break;
        case 2: // push
            cout << "enter value to push: "; //asking user to value push
            cin >> value;
            s.push(value);
            cout << "value pushed: " << endl;
            s.print_list();
            break;
        case 3: // pop
            //removing top value
            cout << "popped value: " << s.pop() << endl; ;
            s.print_list();
            break;
        case 4: // peek
            cout << "top value: " << s.peek() << endl; ;
            s.print_list();
            break;
        case 5: // exit
            cout << "Exiting program...\n";
            return 0;
        default://if user enter the wrong choice 
            cout << "Invalid choice! Please enter a valid option.\n";
        }
    }
    return 0;
}