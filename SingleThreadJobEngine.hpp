#include "Job.hpp"

class SingleThreadJobEngine {
public:
    void executeNow(Job& job) {
        JobResult res = job.run();
        if (res.success){
            std:: cout << res.message <<" "<< res.value <<" "<< std::endl;
        }
        else{
            std::cout<<res.message<<std::endl;
        }
    }
};

