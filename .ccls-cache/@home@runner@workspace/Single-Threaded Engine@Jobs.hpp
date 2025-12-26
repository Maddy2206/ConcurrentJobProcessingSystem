#ifndef JOBS_HPP
#define JOBS_HPP

#include "Job.hpp"

class SumRangeJob : public Job {
  int l;
  int r;

public:
  SumRangeJob(int l, int r) {
    this->l = l;
    this->r = r;
  }
  JobResult run() override {
    int ans = 0;
    for (int i = l; i <= r; i++) {
      ans += i;
    }
    return JobResult{true, "OK", ans};
  }
};

class PrimeCountJob : public Job {
  int l;
  int r;

public:
  PrimeCountJob(int l, int r) {
    this->l = l;
    this->r = r;
  }
  bool check_prime(int n) {
      if (n < 2) return false;
      for (int i = 2; i * i <= n; i++) {
          if (n % i == 0) {
              return false;
          }
      }
      return true;
  }
    
  JobResult run() override {
    int ans = 0;
    for (int i = l; i <= r; i++) {
        if(check_prime(i)){
            ans++;
        }
    }
    return JobResult{true, "OK", ans};
  }
};

class FailingJob : public Job {
  JobResult run() override {
    return JobResult{false, "Failed: runtime error", 0};
  };
};

#endif