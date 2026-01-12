#include <cmath>
#include <iostream>

MathOperations::MathOperations() {
    sumResults.reserve(5);
    productResults.reserve(4);
}

double MathOperations::calculateSumTerm(int i) {
    double numerator = i * i;
    double denominator = i * i + 3 * i + 5;
    return numerator / denominator;
}

double MathOperations::calculateProductTerm(int j) {
    double numerator = p(5, j);
    double denominator = p(3, j) + p(2, j + 2);
    return numerator / denominator;
}

double MathOperations::calculateSum() {
    sumResults.clear();
    double total = 0.0;
    
    for (int i = sumStart; i <= sumEnd; ++i) {
        double term = calculateSumTerm(i);
        sumResults.push_back(term);
        total += term;
    }
    return total;
}

double MathOperations::calculateProduct() {
    productResults.clear();
    double total = 1.0;
    
    for (int j = productStart; j <= productEnd; ++j) {
        double term = calculateProductTerm(j);
        productResults.push_back(term);
        total *= term;
    }
    
    return total;
}

const std::vector<double>& MathOperations::getSumResults() const {
    return sumResults;
}

const std::vector<double>& MathOperations::getProductResults() const {
    return productResults;
}

void MathOperations::setSumRange(int start, int end) {
    sumStart = start;
    sumEnd = end;
    sumResults.reserve(end - start + 1);
}

void MathOperations::setProductRange(int start, int end) {
    productStart = start;
    productEnd = end;
    productResults.reserve(end - start + 1);
}

double MathOperations::power(double base, int exponent) {
    double result = 1.0;
    for (int i = 0; i < exponent; ++i) {
        result *= base;
    }
    return result;
}
