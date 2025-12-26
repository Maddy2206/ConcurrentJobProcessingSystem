#ifndef JOB_HPP
#define JOB_HPP

#include <iostream>
#include <string>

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

#endif // JOB_HPP