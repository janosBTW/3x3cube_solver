#include <iostream>
#include <string>

#define EDGES_BIT_LENGTH 5
#define CORNERS_BIT_LENGTH 5
#define SolvedEdges 1077339761847979601
#define SolvedCorners 814622558768

typedef uint8_t SingleEdgeState;
typedef uint8_t SingleCornerState;

typedef enum Moves{
    R, R_PRIME, R2,
    L, L_PRIME, L2,
    U, U_PRIME, U2,
    D, D_PRIME, D2,
    F, F_PRIME, F2,
    B, B_PRIME, B2
}Moves;

class CubeState{
    private:
        uint64_t edge_state;
        uint64_t corner_state;
        
        void cycle_edges(int e1, int e2, int e3, int e4){
            uint64_t buffer = 0;
            uint64_t mask = 0;
        }
        void swap_edges(int e1, int e2){

        }
        void cycle_corners(int c1, int c2, int c3, int c4){

        }
        void swap_corners(int c1, int c2){

        }
    public:
        

        CubeState(uint64_t edge_state, uint64_t corner_state){
            this->edge_state = edge_state;
            this->corner_state = corner_state;
        }
        bool isSolved(){
            if(this->corner_state != SolvedCorners) return false;
            if(this->edge_state != SolvedEdges) return false;
            return true;
        }
        void R(){
            //cycle edges 1, 7, 9, 6
            //cycle corners 1, 6, 5, 2
        }
        void L(){
            //cycle edges 3, 4, 11, 5
            //cycle corners 0, 3, 4, 11
        }
        void U(){
            //cycle edges and corners 0, 1, 2, 3
        }
        void D(){
            //cycle edges 8, 9, 10, 11
            //cycle corners 4, 5, 6, 7
        }
        //changes EO
        void F(){
            //cycle edges 2, 7, 8, 4
            //flip eo
            //cycle corners 3, 2, 5, 4
        }   
        void B(){
            //cycle edges 0, 5, 10, 6
            //cycle corners 1, 0, 7, 6
        }

        void R_PRIME(){
            
        }
        void L_PRIME(){

        }
        void U_PRIME(){

        }
        void D_PRIME(){

        }
        //changes EO
        void F_PRIME(){

        }   
        void B_PRIME(){
            
        }

        //Preserve CO
        void R2(){
            //swap edges 1/9 and 6/7
            //swap corners 1/5 and 2/6
        }
        void L2(){
            //swap edges 3/11 and 4/5
            //swap corners
        }
        void U2(){
            //swap edges 0/2 and 1/3
            //swap corners 0/2 and 1/3
        }
        void D2(){
            //swap edges 8/10 and 9/11
            //swap corners 5/7 and 4/6
        }
        void F2(){
            //swap edges 2/8 and 4/7
            //swap corners 2/4 and 3/5
        }   
        void B2(){
            //swap edges 5/6 0/10
        }  
};
std::string moves[] = {"R", "R'", "R2", "L", "L'", "L2", "U", "U'", "U2", "D", "D'", "D2", "F", "F'", "F2", "B", "B'", "B2"};
SingleEdgeState edges[] = {0b10001, 0b10010, 0b10011, 0b10100, 0b10101, 0b10111, 0b11000, 0b11001, 0b11010, 0b11011, 0b11100, 0b11101};
SingleCornerState corners[] = {0b10000, 0b10001, 0b10010, 0b10011, 0b10100, 0b10101, 0b10110, 0b10111};

int main(){
    
}