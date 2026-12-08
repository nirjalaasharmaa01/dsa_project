# 🚑 Emergency Vehicle Route Finder

 1. Project Overview
The "Emergency Vehicle Route Finder" is a C++ based project that helps find the shortest available route between two locations for emergency vehicles such as Ambulances, Fire Brigades and Police Vehicles.

It uses Graph, BFS, DFS and Queue concepts of Data Structures and Algorithms (DSA).

 2. Objectives
- Find the shortest route between two locations.
- Help emergency vehicles reach their destination.
- Understand graph traversal algorithms.
- Implement BFS, DFS and Queue in C++.

 3. Technologies Used
- Programming Language: C++
- Data Structures: Graph, Queue, Vector
- Algorithms: Breadth First Search (BFS), Depth First Search (DFS)

 4. Concepts Used

 Concept - Purpose 

 Graph - Represents locations and roads 
 BFS - Finds the shortest path 
 DFS - Visits connected locations 
 Queue - Stores locations during BFS 
 Vector - Stores graph connections and route 

 5. Features
- Three types of emergency vehicles:
  - Ambulance
  - Fire Brigade
  - Police
- User can select starting and destination locations.
- Finds the shortest route using BFS.
- Displays connected locations using DFS.
- Detects when no route is available.

 6. Graph Representation

The project contains 6 locations (0–5) connected through roads.

Road connections:
- 0 → 1, 2
- 1 → 3
- 2 → 3, 5
- 3 → 4
- 4 → 5

 7. How to Run the Project

Step 1: Install a C++ compiler (GCC).

Step 2: Clone or download this repository.

Step 3: Open the project folder in VS Code.

Step 4: Compile the program:

bash
g++ main.cpp -o emergency.exe


Step 5: Run the program:

bash
.\emergency.exe


 8. Sample Input

-text
0
0
5


- 0 = Ambulance
- 0 = Starting Location
- 5 = Destination

 9. Sample Output

-text
Emergency Vehicle: Ambulance

Shortest Route: 0 2 5
Roads: 2

DFS - Connected Locations: 0 1 3 2 4 5

 10. Advantages
- Simple and easy to understand.
- Finds shortest paths in an unweighted graph.
- Demonstrates practical applications of DSA.
- Helps understand graph traversal.

 11. Limitations
- Uses predefined locations and roads.
- Does not consider real-time traffic.
- Does not use GPS or live maps.
- Assumes all roads have equal weight.

 12. Future Scope
- Integration with Google Maps.
- Real-time traffic monitoring.
- GPS-based location tracking.
- Weighted graphs for distance-based routing.

 13. Conclusion
The Emergency Vehicle Route Finder demonstrates how Graph, BFS, DFS and Queue can be used to solve a real-world routing problem. It provides a basic understanding of how DSA concepts can support emergency transportation systems.

---

Project Name: Emergency Vehicle Route Finder  
Language: C++  
Domain: Data Structures and Algorithms (DSA)
