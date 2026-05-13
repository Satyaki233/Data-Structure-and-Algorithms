#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>

class Graph{
    private:
        int V; // Number of vertices
        std::unordered_map<std::string, std::vector<std::pair<std::string, int>>> graph; // Adjacency list representation of the graph

        void _update_vertices(){
            V = graph.size();
        }
    public:
    

        void add_directed_edge(const std::string& u, const std::string& v, int weight){
            graph[u].push_back({v, weight});
            _update_vertices();
        }

        void print_graph() const {
            for(const auto& pair : graph){
                const std::string& vertex = pair.first;
                const std::vector<std::pair<std::string, int>>& neighbors = pair.second;

                std::cout << vertex << " -> ";
                for(const auto& neighbor : neighbors){
                    std::cout << "(" << neighbor.first << ", " << neighbor.second << ") ";
                }
                std::cout << std::endl;
            }
        }

};

int main(){
    Graph g;
    g.add_directed_edge("A", "B", 1);
    g.add_directed_edge("A", "C", 4);
    g.add_directed_edge("B", "C", 2);
    g.add_directed_edge("B", "D", 5);
    g.add_directed_edge("C", "D", 1);

    std::cout << "Graph representation:" << std::endl;
    g.print_graph();

    return 0;
}
