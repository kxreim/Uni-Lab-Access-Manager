#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 100;


string stackArr[MAX_SIZE];
int top = -1;

bool isEmpty() {
    return (top == -1);
}

bool isFull() {
    return (top == MAX_SIZE - 1);
}

int size() {
    return top + 1;
}

void push(string val) {
    if (isFull())
        cout << "Stack Overflow" << endl;
    else {
        top++;
        stackArr[top] = val;
    }
}

void pop() {
    if (isEmpty())
        cout << "Stack Underflow" << endl;
    else {
        cout << "The removed record is: " << stackArr[top] << endl;
        top--;
    }
}

string getTop() {
    if (isEmpty()) {
        cout << "Stack is empty!" << endl;
        return "";
    }
    return stackArr[top];
}

void displayStack() {
    if (isEmpty()) {
        cout << "No recent changes\n";
        return;
    }
    cout << "Recent changes (latest first):\n";
    for (int i = top; i >= 0; i--)
        cout << "- " << stackArr[i] << endl;
}


int queueArr[MAX_SIZE];        
string queueNames[MAX_SIZE];     
int front = -1, rear = -1;

bool isQueueEmpty() {
    return (front == -1);
}

bool isQueueFull() {
    return ((rear + 1) % MAX_SIZE == front);
}

int queueSize() {
    if (isQueueEmpty())
        return 0;
    return (rear - front + MAX_SIZE) % MAX_SIZE + 1;
}

void enqueue(int id, string name) {
    if (isQueueFull()) {
        cout << "Queue is Full (Overflow)\n";
        return;
    }
    if (isQueueEmpty()) {
        front = rear = 0;
    }
    else {
        rear = (rear + 1) % MAX_SIZE;
    }
    queueArr[rear] = id;
    queueNames[rear] = name;
}

void dequeue(int& id, string& name) {
    id = queueArr[front];
    name = queueNames[front];
    if (front == rear) {
        front = rear = -1;
    }
    else {
        front = (front + 1) % MAX_SIZE;
    }
}

void peek() {
    if (isQueueEmpty()) {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Next request -> ID: " << queueArr[front] << " | Name: " << queueNames[front] << endl;
}

void displayQueue() {
    if (isQueueEmpty()) {
        cout << "No pending requests\n";
        return;
    }
    cout << "Pending requests:\n";
    int i = front;
    while (true) {
        cout << "[ID: " << queueArr[i] << " | Name: " << queueNames[i] << "]\n";
        if (i == rear) break;
        i = (i + 1) % MAX_SIZE;
    }
}


struct node {
    int id;
    string name;
    struct node* next;
};
struct node* head = NULL;

void insertatend(int id, string name) {
    struct node* lk = new node;
    lk->id = id;
    lk->name = name;
    lk->next = NULL;

    if (head == NULL) {
        head = lk;
        return;
    }
    else {
        struct node* linkedlist = head;
        while (linkedlist->next != NULL)
            linkedlist = linkedlist->next;
        linkedlist->next = lk;
    }
}

bool deletenode(int key, string& removedName) {
    struct node* temp = head, * prev = NULL;

    if (temp != NULL && temp->id == key) {
        removedName = temp->name;
        head = temp->next;
        delete temp;
        return true;
    }

    while (temp != NULL && temp->id != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) return false;

    else {
        removedName = temp->name;
        prev->next = temp->next;
        delete temp;
        return true;
    }
}

struct node* searchlist(int key) {
    struct node* temp = head;
    while (temp != NULL) {
        if (temp->id == key)
            return temp;
        temp = temp->next;
    }
    return NULL;
}

void sortAuthorizedUsers() {
    if (head == NULL) {
        cout << "No authorized users to sort\n";
        return;
    }
    struct node* current = head;
    struct node* index = NULL;
    int tempId;
    string tempName;

    while (current != NULL) {
        index = current->next;
        while (index != NULL) {
            if (current->name > index->name) {
                tempId = current->id;
                current->id = index->id;
                index->id = tempId;

                tempName = current->name;
                current->name = index->name;
                index->name = tempName;
            }
            index = index->next;
        }
        current = current->next;
    }
    cout << "Authorized users sorted alphabetically by Name!\n";
}

void printList() {
    if (head == NULL) {
        cout << "No authorized users\n";
        return;
    }
    cout << "Authorized users:\n";
    struct node* p = head;
    while (p != NULL) {
        cout << "- ID: " << p->id << " | Name: " << p->name << endl;
        p = p->next;
    }
}


struct Node {
    int data;        
    string name;     
    struct Node* left, * right;
    Node(int data, string name) {
        this->data = data;
        this->name = name;
        left = right = NULL;
    }
};

Node* insert(Node* root, int key, string name) {
    if (root == nullptr)
        return new Node(key, name);

    if (key < root->data)
        root->left = insert(root->left, key, name);
    else if (key > root->data)
        root->right = insert(root->right, key, name);

    return root;
}

Node* search(Node* root, int key) {
    if (root == nullptr) return nullptr;
    if (root->data == key) return root;

    if (key > root->data)
        return search(root->right, key);
    else
        return search(root->left, key);
}

Node* getSuccessor(Node* curr) {
    curr = curr->right;
    while (curr != nullptr && curr->left != nullptr)
        curr = curr->left;
    return curr;
}

Node* delNode(Node* root, int x) {
    if (root == nullptr)
        return root;

    if (root->data > x)
        root->left = delNode(root->left, x);
    else if (root->data < x)
        root->right = delNode(root->right, x);
    else {
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        Node* succ = getSuccessor(root);
        root->data = succ->data;
        root->name = succ->name;
        root->right = delNode(root->right, succ->data);
    }
    return root;
}

void inorderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    inorderTraversal(node->left);
    cout << "- ID: " << node->data << " | Name: " << node->name << endl;
    inorderTraversal(node->right);
}

void preorderTraversal(struct Node* node) {
    if (node == NULL)
        return;
    cout << "- ID: " << node->data << " | Name: " << node->name << endl;
    preorderTraversal(node->left);
    preorderTraversal(node->right);
}


int main() {
    Node* root = NULL;
    int choice, id;
    string name;

    do {
        cout << "\n====== Lab Access Manager ======\n";
        cout << "1. Submit access request\n";
        cout << "2. Process next request\n";
        cout << "3. Display pending requests\n";
        cout << "4. Display authorized users\n";
        cout << "5. Revoke user access\n";
        cout << "6. Search request by ID (BST)\n";
        cout << "7. Display all requests (Inorder - Sorted by ID)\n";
        cout << "8. Display all requests (Preorder)\n";
        cout << "9. Update user name by ID\n";
        cout << "10. Sort authorized users by Name\n";
        cout << "11. Display recent changes (Stack)\n";
        cout << "12. Peek next pending request\n";
        cout << "13. Search authorized user by ID (Linked List)\n";
        cout << "14. Show queue and stack status\n";
        cout << "15. Remove latest change record\n";
        cout << "16. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a valid number.\n";
            continue;

        }
        switch (choice) {

        case 1: {
            if (isQueueFull()) {
                cout << "Queue is full, cannot accept new requests right now.\n";
                break;
            }
            cout << "Enter request ID: ";
            if (!(cin >> id)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID! Must be a number.\n";
                break;
            }
            if (search(root, id) != nullptr) {
                cout << "This ID already exists\n";
            }
            else {
                cout << "Enter requester name: ";
                cin.ignore();
                getline(cin, name);

                root = insert(root, id, name);
                enqueue(id, name);
                cout << "Request submitted successfully\n";
            }
            break;
        }

        case 2: {
            if (isQueueEmpty()) {
                cout << "No pending requests\n";
            }
            else {
                int reqId;
                string reqName;
                dequeue(reqId, reqName);
                char ans;
                cout << "Request [ID: " << reqId << " | Name: " << reqName << "] - Approve? (y/n): ";
                cin >> ans;
                if (ans == 'y' || ans == 'Y') {
                    insertatend(reqId, reqName);
                    push("Approved -> ID: " + to_string(reqId) + " (" + reqName + ")");
                    cout << "Approved\n";
                }
                else {
                    root = delNode(root, reqId);
                    push("Rejected & Deleted -> ID: " + to_string(reqId) + " (" + reqName + ")");
                    cout << "Rejected and removed from active records\n";
                }
            }
            break;
        }

        case 3:
            displayQueue();
            break;

        case 4:
            printList();
            break;

        case 5: {
            cout << "Enter ID to revoke access: ";
            if (!(cin >> id)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID!\n";
                break;
            }
            string removedName;
            if (deletenode(id, removedName)) {
                root = delNode(root, id);
                push("Revoked Access -> ID: " + to_string(id) + " (" + removedName + ")");
                cout << "Access revoked for " << removedName << endl;
            }
            else {
                cout << "User not found in authorized list\n";
            }
            break;
        }

        case 6: {
            cout << "Enter request ID: ";
            if (!(cin >> id)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID!\n";
                break;
            }
            Node* res = search(root, id);
            if (res != nullptr)
                cout << "Request found -> ID: " << res->data << " | Name: " << res->name << endl;
            else
                cout << "Request not found\n";
            break;
        }

        case 7:
            if (root == NULL)
                cout << "No requests\n";
            else {
                cout << "All requests (Inorder - sorted by ID):\n";
                inorderTraversal(root);
            }
            break;

        case 8:
            if (root == NULL)
                cout << "No requests\n";
            else {
                cout << "All requests (Preorder traversal):\n";
                preorderTraversal(root);
            }
            break;

        case 9: {
            cout << "Enter ID to update name: ";
            if (!(cin >> id)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID!\n";
                break;
            }
            Node* bstUser = search(root, id);
            if (bstUser == nullptr) {
                cout << "Record with this ID not found.\n";
            }
            else {
                cout << "Current Name: " << bstUser->name << "\nEnter new name: ";
                cin.ignore();
                getline(cin, name);

                bstUser->name = name;

                struct node* listUser = searchlist(id);
                if (listUser != NULL) {
                    listUser->name = name;
                }

                if (!isQueueEmpty()) {
                    int i = front;
                    while (true) {
                        if (queueArr[i] == id) {
                            queueNames[i] = name;
                            break;
                        }
                        if (i == rear) break;
                        i = (i + 1) % MAX_SIZE;
                    }
                }

                push("Updated Name -> ID: " + to_string(id) + " to (" + name + ")");
                cout << "Name updated across all records successfully!\n";
            }
            break;
        }

        case 10:
            sortAuthorizedUsers();
            printList();
            break;

        case 11:
            displayStack();
            break;

        case 12:
            peek();
            break;

        case 13: {
            cout << "Enter user ID: ";
            if (!(cin >> id)) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid ID!\n";
                break;
            }
            struct node* found = searchlist(id);
            if (found != NULL)
                cout << "User found -> ID: " << found->id << " | Name: " << found->name << endl;
            else
                cout << "User not found in authorized list\n";
            break;
        }

        case 14:
            cout << "Pending requests: " << queueSize();
            if (isQueueFull()) cout << " (queue is full)";
            cout << endl;
            cout << "Change records: " << size();
            if (isFull()) cout << " (stack is full)";
            cout << endl;
            if (!isEmpty())
                cout << "Latest change: " << getTop() << endl;
            break;

        case 15:
            pop();
            break;

        case 16:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while (choice != 16);

    return 0;
}