#include "ODU330.h"

ODU330::ODU330(float threshold,float tsprow,int frequency,int bandwidth):ODU(tsprow,frequency,bandwidth)
{
    this->threshold = threshold;
}

float ODU330::getThreshold()
{
    return threshold;
}

float ODU330::geterror_rate()
{
    return 0.0005f;
}

bool ODU330::setThreshold(float threshold)
{
    this->threshold = threshold;
    return true;
}

std::string ODU330::description()
{
    std::stringstream ret;

    ret << "发射功率:" << tsprow << "\t" << "发射频率:" << frequency << "\t"
        << "带宽:" << bandwidth<<"\t"<<"警告阀门:"<< threshold<<"\t"
        <<"误码率:"<<geterror_rate();

    return ret.str();
}
