#ifndef DYHOTOMIA_CLASS_H
#define DYHOTOMIA_CLASS_H

class Dyhotomia_class
{
private:
    double a;
    double b;
    double eps;
    int maxIter;
    double F(double x);
    double pohidna(double x);

public:
    Dyhotomia_class();
    ~Dyhotomia_class();
    
    void setVolumes(double vol_a, double vol_b);
    void setTolerance(double vol_eps);
    void setMaxIter(int m);
    
    double Dyhotomia(int &iterations);       
    double Newton(int &iterations); 
};

#endif