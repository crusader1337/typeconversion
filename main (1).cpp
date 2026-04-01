#include <iostream>

namespace MathLib {

    namespace Algebra {
        class Fraction {
        private:
            int numerator;
            int denominator;

        public:
            Fraction(int num, int den) : numerator(num), denominator(den) {
                if (denominator == 0) {
                    throw std::invalid_argument("Denominator cannot be zero");
                }
            }

            void print() const {
                std::cout << "Дріб: " << numerator << "/" << denominator << std::endl;
            }
        };
    }

    namespace Geometry {
        
        namespace Dim2 {
            class Point {
            private:
                double x;
                double y;

            public:
                Point(double x_val, double y_val) : x(x_val), y(y_val) {}

                void print() const {
                    std::cout << "Точка 2D: (" << x << ", " << y << ")" << std::endl;
                }
            };
        }

        namespace Dim3 {
            class Point {
            private:
                double x;
                double y;
                double z;

            public:
                Point(double x_val, double y_val, double z_val) : x(x_val), y(y_val), z(z_val) {}

                void print() const {
                    std::cout << "Точка 3D: (" << x << ", " << y << ", " << z << ")" << std::endl;
                }
            };
        }
    }
}

int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");

    MathLib::Algebra::Fraction myFraction(3, 4);
    myFraction.print();

    using namespace MathLib::Geometry::Dim2;
    Point myPoint2D(5.5, 10.2);
    myPoint2D.print();

    using MathLib::Geometry::Dim3::Point;
    Point myPoint3D(1.0, 2.0, 3.0);
    myPoint3D.print();

    MathLib::Geometry::Dim2::Point anotherPoint2D(0.0, 0.0);
    anotherPoint2D.print();

    return 0;
}