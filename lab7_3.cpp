#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double x){
    double y=x*(M_PI/180.0);
    return y;
}
double rad2deg(double z){
    double q=z*(180.0/M_PI);
    return q;
}
double findXComponent(double L1, double L2, double A1, double A2){
    double Xcomponent=L1*cos(A1)+L2*cos(A2);
    return Xcomponent;
}
double findYComponent(double L3, double L4, double A3, double A4){
    double Ycomponent=L3*sin(A3)+L4*sin(A4);
    return Ycomponent;
}
double pythagoras(double xcomp1, double ycomp2){
    double Pythagores=sqrt(pow(xcomp1,2)+pow(ycomp2,2));
    return Pythagores;
}
void showResult(double ResultVecLength, double ResultVecDirection){
    cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl;
    cout<<"Length of the resultant vector = "<<ResultVecLength<<endl;
    cout<<"Direction of the resultant vector (deg) = "<<ResultVecDirection<<endl;
    cout<<"%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%"<<endl;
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
}//rename