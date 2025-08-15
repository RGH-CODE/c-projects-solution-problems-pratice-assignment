class Shape{
    public:
    virtual void area()=0; //pure virtual function makes class abstract 

};
class Circle:public Shape{
private:
double radius;
public:
Circle(double r):radius(r){};
void area(){
cout<<"Area of circle is: "<<M_PI*radius*radius<<endl;
}
};
class Rectangle : public Shape{
private:
double length;
double breadth;
public:
Rectangle(double l,double b):length(l),breadth(b){};
void area(){
cout<<"Area of Rectangle is: "<<length*breadth<<endl;
}
};