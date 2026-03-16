#include <iostream>
#include <cmath>
using namespace std;

class Shape {
protected:
    string Color;
    double BorderThickness;
    double PositionX;
    double PositionY;

public:
    Shape(string color = " ", double borderthickness = 0, double X = 0, double Y = 0): Color(color), BorderThickness(borderthickness), PositionX(X), PositionY(Y) {}

    virtual void Draw(){
        cout << "Drawing Shape at: " << PositionX << "," << PositionY << endl;
		cout << "Color " << Color << endl;
    	cout << "Thickness:  " << BorderThickness << endl;
}

    virtual double CalculateArea(){
		return 0;
		}

    virtual double CalculatePerimeter(){
		return 0; 
	}

};

class Circle : public Shape{
	private:
	    double Radius;
	
	public:
	    Circle(double radius, string color = " ", double borderthickness = 0, double X = 0, double Y = 0): Shape(color, borderthickness, X, Y), Radius(radius){}
	
	    void Draw() override{
	        cout << "Drawing Circle at: " << PositionX << "," <<  PositionY << endl;
			cout << "radius: " << Radius << endl;
			cout << "color: " << Color << endl;
	   	   	cout << "Thickness:  " << BorderThickness << endl;
		}
	
	    double CalculateArea() override{
	        return M_PI * Radius * Radius;
	    }
	
	    double CalculatePerimeter() override{
	        return 2 * M_PI * Radius;
	    }
};

class Rectangle : public Shape{
	private:
	    double Width;
	    double Height;
	
	public:
	    Rectangle(double width, double height, string color = " ", double borderthickness = 0, double X = 0, double Y = 0): Shape(color, borderthickness, X,Y), Width(width), Height(height) {}
	
	    void Draw() override{
	        cout << "Drawing Rectangle at: " << PositionX << "," << PositionY << endl;
			cout << "width:  " << Width << endl;
			cout << "height:  " << Height << endl;
			cout << "color " << Color << endl;
	    }
	
	    double CalculateArea() override{
	        return Width * Height;
	    }
	
	    double CalculatePerimeter() override{
	        return 2 * (Width + Height);
	    }
};

class Triangle : public Shape{
	private:
	    double SideA;
	    double SideB;
	    double SideC;
	
	public:
	    Triangle(double a, double b, double c, string color = " ", double borderthickness = 0, double X = 0, double Y = 0): Shape(color, borderthickness, X, Y), SideA(a), SideB(b), SideC(c){}
	
	    void Draw() override{
	        cout << "Drawing Triangle at: " << PositionX << "," << PositionY << endl; 
			cout << "sides " << SideA << ", " << SideB << ", " << SideC << endl;
			cout << "color " << Color << endl;
	    }
	
	    double CalculateArea() override{
	        double s = (SideA + SideB + SideC) / 2;
	        return sqrt(s * (s - SideA) * (s - SideB) * (s - SideC));
	    }
	
	    double CalculatePerimeter() override{
	        return SideA + SideB + SideC;
	    }
};

class Polygon : public Shape {
private:
    int VNumberVertices;
    double Vertice1X1, Vertice1Y1;
    double Vertice2X2, Vertice2Y2;
    double Vertice3X3, Vertice3Y3;
    double Vertice4X4, Vertice4Y4;

public:
    Polygon(double vertice1X1, double vertice1Y1,
            double vertice2X2, double vertice2Y2,
            double vertice3X3, double vertice3Y3,
            double vertice4X4, double vertice4Y4,
            string color = " ", double borderThickness = 0): Shape(color, borderThickness),VNumberVertices(4),Vertice1X1(vertice1X1), Vertice1Y1(vertice1Y1), Vertice2X2(vertice2X2), Vertice2Y2(vertice2Y2), Vertice3X3(vertice3X3), Vertice3Y3(vertice3Y3), Vertice4X4(vertice4X4), Vertice4Y4(vertice4Y4) {}

    void Draw() override {
        cout << "Drawing Polygon with " << VNumberVertices << " vertices:" << endl;
        cout << Vertice1X1 << "," << Vertice1Y1 << endl;
        cout << Vertice2X2 << "," << Vertice2Y2 <<endl;
        cout << Vertice3X3 << "," << Vertice3Y3 << endl;
        cout << Vertice4X4 << "," << Vertice4Y4 << endl;
        cout << "Color: " << Color << endl;
        cout << "Border Thickness: " << BorderThickness << endl;
    }

    double CalculateArea() override {
        double area = 0.5 * abs(
            Vertice1X1*Vertice2Y2 + Vertice2X2*Vertice3Y3 + Vertice3X3*Vertice4Y4 + Vertice4X4*Vertice1Y1 - Vertice1Y1*Vertice2X2 - Vertice2Y2*Vertice3X3 - Vertice3Y3*Vertice4X4 - Vertice4Y4*Vertice1X1
        );
        return area;
    }

    double CalculatePerimeter() override {
        double D1 = sqrt(pow(Vertice2X2 - Vertice1X1, 2) + pow(Vertice2Y2 - Vertice1Y1, 2));
        double D2 = sqrt(pow(Vertice3X3 - Vertice2X2, 2) + pow(Vertice3Y3 - Vertice2Y2, 2));
        double D3 = sqrt(pow(Vertice4X4 - Vertice3X3, 2) + pow(Vertice4Y4 - Vertice3Y3, 2));
        double D4 = sqrt(pow(Vertice1X1 - Vertice4X4, 2) + pow(Vertice1Y1 - Vertice4Y4, 2));
        return D1 + D2 + D3 + D4;
    }
};

int main(){
    Shape* shapes[4];

    shapes[0] = new Circle(5, "Red", 2.0, 10, 10);
    shapes[1] = new Rectangle(4, 6, "Blue", 1.5, 0, 0);
    shapes[2] = new Triangle(3, 4, 5, "Green", 1.0, 5, 5);
    shapes[3] = new Polygon(0,0,4,0,4,3,0,3,"Yellow", 2.0);

    for(int i = 0; i < 4; i++){
        shapes[i]->Draw();
        cout << "Area: " << shapes[i]->CalculateArea() << endl;
		cout << "Perimeter: " << shapes[i]->CalculatePerimeter() << endl;
    }

    for(int i = 0; i < 4; i++) delete shapes[i];

    return 0;
}
