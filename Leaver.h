#ifndef Leaver_H
#define Leaver_H

#include <string>

#ifdef LEAVER_LIB_EXPORTS
#define LEAVER_API __declspec(dllexport)
#else
#define LEAVER_API __declspec(dllimport)
#endif

class LEAVER_API Leaver
{
public:
    static std::string leave(const std::string & strName);
};

#endif