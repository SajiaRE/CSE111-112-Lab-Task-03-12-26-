#include<bits/stdc++.h>
using namespace std;
class Device
{
public:
    int deviceCode;

    Device(int code = 0)
    {
        deviceCode = code;
    }

    virtual void showDetails()
    {
        cout << "Device Code: " << deviceCode << endl;
    }
};


class SecurityDevice : virtual public Device
{
public:
    SecurityDevice(int code = 0) : Device(code) {}
};


class EnvironmentalDevice : virtual public Device
{
public:
    EnvironmentalDevice(int code = 0) : Device(code) {}
};


class SmartHomeController : public SecurityDevice, public EnvironmentalDevice
{
public:
    SmartHomeController(int code)
        : Device(code), SecurityDevice(code), EnvironmentalDevice(code) {}

    void showDetails() override
    {
        cout << "Smart Home Controller" << endl;
        cout << "Device Code: " << deviceCode << endl;
    }
};

int main()
{
    SmartHomeController shc(1001);
    Device *ptr = &shc;
    ptr->showDetails();

    return 0;
}