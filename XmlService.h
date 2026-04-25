#pragma once

#include "Service.h"
#include "Weather.h"
#include <string>

class XmlService : public Service
{
public:
    virtual Weather getWeather(std::string s) override;
    virtual ~XmlService() {};
};