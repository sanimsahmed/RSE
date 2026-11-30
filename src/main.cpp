#include <iostream>
#include <cmath>
#include <string>
#include <numbers>
using namespace std;

// function declarations
double sind(double degrees);
double cosd(double degrees);

// model basic 2D robot movement assuming top view
/*we want to calculate the position of the robot given a specified velocity and time so we know
where the robot is at all times. we will eventually use this simplified model to scale to more 
complicated systems*/ 
int main() {
    using namespace std::numbers;
    string cont{};

    double x{};                      // initial x position (origin)
    double y{};                      // initial y position (origin)  
    double v{};                      // magnitude of velocity vector
    double t{};                      // elapsed time
    double theta{};                  // angle rel. to pos. x axis
    
    cout << "Input starting x position: ";
    cin >> x;

    cout << "Input starting y position: ";
    cin >> y;

    do {
        // initialize variables

        // take
        cout << "Input velocity (in m/s): ";
        cin >> v;

        cout << "Input angle (measured in degrees from positive x axis): ";
        cin >> theta;

        cout << "Input duration of timestep for which robot moves (in seconds): ";
        cin >> t;

        // update the position relative to last 
        x += v*cosd(theta)*t;
        y += v*sind(theta)*t;

        cout << "Position (x,y) = " << "(" << x<< ", " << y << ")" << endl;
        cout << "Do you wish to keep moving the robot? Enter yes or no:";
        cin >> cont;

    } while (cont == "yes" || cont == "Yes" || cont == "Y" || cont == "y");
}


double sind(double degrees) {
    return std::sin(degrees * std::numbers::pi / 180.0);
}

double cosd(double degrees) {
    return std::cos(degrees * std::numbers::pi / 180.0);
}
