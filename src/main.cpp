    #include <iostream>
    #include <cmath>
    #include <numbers>

    using namespace std;

    // model basic 2D robot movement assuming top view
    /*we want to calculate the position of the robot given a specified velocity and time so we know
    where the robot is at all times. we will eventually use this simplified model to scale to more 
    complicated systems*/ 
    int main() {
        
        // robot initial values
        double x{0.0};                      // initial x position (origin)
        double y{0.0};                      // initial y position (origin)  
        double v{2.0};                      // magnitude of velocity vector
        double t{5.0};                      // elapsed time
        double theta{std::numbers::pi/6};   // angle rel. to pos. x axis

        // update the position relative to last 
        x += v*cos(theta)*t;
        y += v*sin(theta)*t;

        cout << "Position (x,y) = " << "(" << x<< ", " << y << ")" << endl;
    }
