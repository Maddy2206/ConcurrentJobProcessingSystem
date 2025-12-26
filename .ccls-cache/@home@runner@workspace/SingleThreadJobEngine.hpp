#ifndef SINGLE_THREAD_JOB_ENGINE_HPP
#define SINGLE_THREAD_JOB_ENGINE_HPP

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

#endif 
