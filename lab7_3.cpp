#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double deg){
    double rad;
    rad = deg*M_PI/180;
    return rad;
}

double rad2deg(double rad){
    double deg;
    deg = rad*180/M_PI;
    return deg;
}

double findXComponent(double l1 ,double l2 ,double a1 ,double a2){
    double xcom;
    xcom = (l1*cos(a1)) + (l2*cos(a2));
    return xcom;
}

double findYComponent(double l1 ,double l2 ,double a1 ,double a2){
    double ycom;
    ycom = (l1*sin(a1)) + (l2*sin(a2));
    return ycom;
}

double pythagoras(double xcom ,double ycom){
    double result_vec_direction;
    result_vec_direction = sqrt(pow(xcom ,2) + pow(ycom ,2));
    return result_vec_direction;
}

void showResult(double length ,double deg){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << "\n";
    cout << "Length of the resultant vector = " << length << "\n";
    cout << "Direction of the resultant vector (deg) = " << deg << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}
