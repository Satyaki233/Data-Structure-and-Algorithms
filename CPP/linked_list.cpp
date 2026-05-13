#include <iostream>
#include <stdexcept>

class Node{
    private:
        int data;
        Node* next;
    public:

        Node(int data){
            this->data = data;
            this->next = nullptr;
        }

        int get_data() const {
            return data;
        }

        Node* get_next() const {
            return next;
        }

        void set_next(Node* next){
            this->next = next;
        }
};

class LinkedList{
    private:
        Node* head;
        int size;
    
    public:
        LinkedList(){
            head = nullptr;
            size = 0;
        }

        Node* get_head() const {
            return head;
        }

        void insert_at_end(int data){
            Node* ptr = new Node(data);

            if (this->head == nullptr){
                this->head = ptr;
            }else{
                Node *temp = this->head;
                
                while(temp->get_next() != nullptr){
                    temp = temp->get_next();
                }
                temp->set_next(ptr);
            }
            size++;
        }

        void inset_at_beginning(int data){
            Node* ptr = new Node(data);

            if(this->head == nullptr){
                this->head = ptr;
            }else{
                ptr->set_next(this->head);
                this->head = ptr;
            }
            size++;
        }

        Node* get_middle_node(){
            if (this->head == nullptr){
                throw std::runtime_error("List is empty");
            }

            Node* fast_ptr = this->head;
            Node* slow_ptr = this->head;

            while(fast_ptr != nullptr && fast_ptr-> get_next() != nullptr){
                fast_ptr = fast_ptr->get_next()->get_next();
                slow_ptr = slow_ptr->get_next();
            }
            return slow_ptr;
        }

        void display(){
            Node* temp = this->head;

            while(temp != nullptr){
                std::cout << temp->get_data() << " ";
                temp = temp->get_next();
            }
            std::cout << std::endl;
        }
    
};

int main(){
    LinkedList list;

    list.insert_at_end(10);
    list.insert_at_end(20);
    list.insert_at_end(30);
    list.insert_at_end(40);

    std::cout << "Linked List after inserting at the end: ";
    list.display();

    list.inset_at_beginning(5);
    std::cout << "Linked List after inserting at the beginning: ";
    list.display();

    std::cout << list.get_head()->get_data() << std::endl;

    std::cout << "Middle node data: " << list.get_middle_node()->get_data() << std::endl;

    return 0;
}