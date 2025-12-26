#include <iostream>
#include <string>
#include<vector>
#include "Single-Threaded Engine/Jobs.hpp"
#include "Single-Threaded Engine/SingleThreadJobEngine.hpp"


int main() { 
  SingleThreadJobEngine engine;
  PrimeCountJob job(1 , 100);
  engine.executeNow(job);
  return 0;
}