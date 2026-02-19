#include <iostream>
#include <string>
using namespace std;

class car{
	private:
		int speed;
	public:
		void setspeed(int speed){
			this->speed=speed;
		}
	void showSpeed() const {
        cout << "Speed: " << speed << endl;
    } 

};
int main() {
    car c;
    c.setspeed(120);
    c.showSpeed();
    return 0;
}

