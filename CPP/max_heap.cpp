#include <iostream>
#include <vector>
#include <stdexcept>


class MaxHheap{
    private:
        std::vector<int> heap;

    public:
        void insert(int value){
            heap.push_back(value);
            heapify_up(heap.size() - 1);
        }

        void remove_max(){
            if(heap.empty()){
                throw std::runtime_error("Heap is empty");
            }
            heap[0] = heap.back();
            heap.pop_back();
            heapify_down(0);
        }

        void heapify_up(int index){
            int parent = (index -1) / 2;

            // If the current node is greater than its parent, swap them and continue heapifying up
            // This loop ensures that the max-heap property is maintained after insertion
            while(index > 0 && heap[index] > heap[parent]){
                std::swap(heap[index], heap[parent]);
                index = parent;
                parent = (index -1) / 2;
            }
        }

        void heapify_down(int index){
            while(true){
                int left_child = 2 * index + 1;
                int right_child = 2 * index + 2;
                int largest = index;

                if(left_child < heap.size() && heap[left_child] > heap[largest]){
                    largest = left_child;
                }
                if(right_child < heap.size() && heap[right_child] > heap[largest]){
                    largest = right_child;
                }
                if(largest != index){
                    std::swap(heap[index], heap[largest]);
                    index = largest;
                }else{
                    break;
                }
            }
        }

    int get_max() const {
        if(heap.empty()){
            throw std::runtime_error("Heap is empty");
        }
        return heap[0];
    }
};

int main(){
    MaxHheap max_heap;
    max_heap.insert(10);
    max_heap.insert(20);
    max_heap.insert(5);
    max_heap.insert(15);

    std::cout << "Max element: " << max_heap.get_max() << std::endl; // Should print 20

    max_heap.remove_max();
    std::cout << "Max element after removal: " << max_heap.get_max() << std::endl; // Should print 15

    return 0;
}