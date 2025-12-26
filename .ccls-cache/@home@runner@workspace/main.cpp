#include <iostream>
#include <string>
#include<vector>
#include "Jobs.hpp"
#include "SingleThreadJobEngine.hpp"


int main() { 
  SingleThreadJobEngine engine;
  PrimeCountJob job(1 , 100);
  engine.executeNow(job);
  return 0;
}