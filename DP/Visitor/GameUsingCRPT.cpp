/*
 * GameUsingCRPT.cpp
 *
 *  Created on: Sep 4, 2020
 *      Author: chandra.shekhar
 */
#include<iostream>
#include<typeindex>
#include<map>
#include<functional>

using namespace std;
struct GameObject;
void collide(GameObject &first, GameObject &second);

void collide(GameObject &first, GameObject &second);
struct GameObject{
	virtual void collide(GameObject &object){
		::collide(*this, object);
	}
	virtual type_index type()const = 0;
};

template<typename T>
struct GameObjectImpl : GameObject{
	virtual type_index type() const override{
		return typeid(T);
	}
};

struct Planet : GameObjectImpl<Planet>{};
struct Astroid : GameObjectImpl<Astroid>{};
struct Spaceship : GameObjectImpl<Spaceship>{};

void spaceshipe_astroid(void ){
	cout << endl << "Spaceship collinding astroid\n";
}
void spaceshipe_planet(void ){
	cout << endl << "Spaceship collinding Planet\n";
}

void astroid_planet(void ){
	cout << endl << "astroid collinding Planet\n";
}
/*
std::map<std::pair<type_index, type_index>, void(*)(void)> collideMap =
{
		{{typeid(Spaceship), typeid(Astroid)}, spaceshipe_astroid },
		{{typeid(Spaceship), typeid(Planet)}, spaceshipe_planet },
		{{typeid(Astroid), typeid(Planet)}, astroid_planet }
};
*/

std::map<std::pair<type_index, type_index>, std::function<void(void)> >collideMap =
{
		{{typeid(Spaceship), typeid(Astroid)}, spaceshipe_astroid },
		{{typeid(Spaceship), typeid(Planet)}, spaceshipe_planet },
		{{typeid(Astroid), typeid(Planet)}, astroid_planet }
};


void collide(GameObject &first, GameObject &second){
	auto iter = collideMap.find({first.type(), second.type()});
	if(iter == collideMap.end()){
		iter = collideMap.find({second.type(), first.type()});
		if(iter == collideMap.end()){
			cout << "No collision\n";
			return;
		}

	}
	iter->second();
}
int main(){
	Astroid astroid;
	Planet planet;
	Spaceship spaceship;
	planet.collide(spaceship);
	spaceship.collide(astroid);
	planet.collide(spaceship);
	astroid.collide(planet);

	return 0;
}


