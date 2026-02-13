#include<iostream>

using namespace std;

template <typename T>
struct Node {
   T data = 0;
   Node* next = nullptr;

   Node(T val) : data(val), next(nullptr) {}
};

template <typename T>
class LinkedList {

   private:
      Node<T>* head;
      Node<T>* tail;
      int length = 0;

      Node<T>* iterate_to_end() {
         if (head == nullptr) return nullptr;

         Node<T>* curr = this->head;
         while (curr->next != nullptr) {
            curr = curr->next;
         }

         this->tail = curr;
         return curr;
      }

   public: 
      LinkedList(T value) {
         Node<T>* newNode = new Node<T>(value);
         this->head = newNode;
         this->tail = newNode;
         this->length = 1;
      }

      ~LinkedList() {
         Node<T>* curr = head;
         while (curr != nullptr) {
            Node<T>* nextNode = curr->next;
            delete curr;
            curr = nextNode;
         }
      }

      T& operator[](int index) {
         if (index < 0 || index >= length) {
            throw out_of_range("Index out of bounds");
         }

         Node<T>* curr = head;
         for (int i = 0; i < index; i++) {
            curr = curr->next;
         }
         
         return curr->data;
      }

      int get_length() {
         return this->length;
      }

      T get_head() {
         return head->data;
      }

      void set_head(T headValue) {
         if (head != nullptr) {
            head->data = headValue;
         }
      }

      T insert(int index, T newVal) {
         Node<T>* curr = head;
         for (int i = 0; i < index; i++) {
            if (curr->next == nullptr) {
               return 0;
            }
            curr = curr->next;
         }
         
         if (curr != nullptr) {
            Node<T>* newNode = new Node<T>(newVal);
            newNode->next = curr->next;
            curr->next = newNode;

            if (curr == tail) {
               tail = newNode;
            }
         }

         length++;
         return newVal;
      }

      void push(T val) {
         Node<T>* newNode = new Node<T>(val);
         if (head == nullptr) {
            head = tail = newNode;
         } else {
            tail->next = newNode;
            tail = newNode;
         }

         length++;
      }

      void pop() {
         if (head == nullptr) return;

         if (head == tail) {
            delete head;
            head = tail = nullptr;
            length = 0;
            return;
         }
         Node<T>* curr = this->head;

         while (curr->next != tail) {
            curr = curr->next;
         }

         delete tail;
         curr->next = nullptr;
         tail = curr;
         length--;
      }

      void remove(int index) {
         if (index < 0 || index >= length || head == nullptr) {
            return; 
         }

         Node<T>* node_to_delete = nullptr;

         if (index == 0) {
            node_to_delete = head;
            head = head->next;
            
            if (head == nullptr) {
                  tail = nullptr;
            }
         } 
         else {
            Node<T>* prev = head;
            for (int i = 0; i < index - 1; i++) {
                  prev = prev->next;
            }

            node_to_delete = prev->next;
            prev->next = node_to_delete->next;

            if (node_to_delete == tail) {
                  tail = prev;
            }
         }

         delete node_to_delete;
         length--;
      }

      void print_all() {
         Node<T>* curr = this->head;

         while (curr != nullptr) {
            cout << curr->data << endl;  
            curr = curr->next;
         }
      }
};

int main() {
   LinkedList<int> mLL(1);

   int foundNodeData = mLL[0];
   cout << "Found: " << foundNodeData << endl;

   mLL.set_head(1);
   // cout << mLL.get_head() << endl;
   mLL.insert(0, 2);
   mLL.push(3);
   
   mLL.print_all();
   int mLL_length = mLL.get_length();

   cout << "Length: " << mLL_length << endl;

   mLL.pop();
   mLL.print_all();
   mLL_length = mLL.get_length();

   cout << "Length: " << mLL_length << endl;


   // Strings
   LinkedList<string> smLL("zero");

   string sfoundNodeData = smLL[0];
   cout << "Found: " << sfoundNodeData << endl;

   smLL.set_head("one");
   // cout << mLL.get_head() << endl;
   smLL.insert(0, "two");
   smLL.push("three");
   
   smLL.print_all();
   int smLL_length = smLL.get_length();

   cout << "Length: " << smLL_length << endl;

   smLL.remove(1);
   smLL.print_all();
   smLL_length = smLL.get_length();


   cout << "Length: " << smLL_length << endl;
   return 0;
}