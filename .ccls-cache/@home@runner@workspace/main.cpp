#include <iostream>
#inlcude <string>

struct JobResult {
    bool success;
    std::string message;  // e.g. "OK" or "Failed: <reason>"
    int value;            // example numeric output
};

class Job {
public:
    virtual ~Job() = default;
    virtual JobResult run() = 0;
};

class SumRangeJob: public Job {
    int l;
    int r;
public:
    SumRangeJob(int l, int r){
         this->l = l; 
         this->r = r;
    }
    JobResult run() override{
        int ans = 0;
        for(int i=l;i<=r;i++){
            ans += i;
        }
        return JobResult{true , "OK", ans};
    }
};

class PrimeCountJob: public Job{
    int l;
    int r;
public:
    PrimeCountJob(int l, int r){
        this->l = l;
        this->r = r;
    }
    JobResult run() override{
        int ans = 0;



        return JobResult{true , }
    };
};

int main() { std::cout << "Hello World!\n"; }