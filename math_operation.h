#ifndef Math_Operation_h
#define Math_Operation_h

#include<vector>

class MathOperation{
    private:
    std::vector<double>sumResults;
    std::vector<double>productResults;
    
    double calculateSumTerm(int i);
    double calculateProductTerm(int j)
    public:
    MathOperation()
    
    double calculateSum();
    double calculateProduct();
    //getter
    const std::vector<double>& getSumResults() const;
    const std::vector<double>& getProductResults() const;
    //setter
    void setSumrange(int start, int end);
    void setProductRange(int start, int end);

    private:
    int sumStart=1;
    int sumEnd=5;
    int productStart=1;
    int productEnd=4;
};

#endif