#include"Inventory.h"
//Constructor 

int itemUSE = 0;

void useItemReport() { cout << "\t\t\t\t\t UseItem : " << itemUSE << endl; }

inventory::inventory() {
	for (int i = 0; i < maxItem; i++) {

		items[i] = nullptr;

	}

	itemCount = 0;
	
}

bool inventory::addItem(item* Item) {
	if (itemCount > maxItem) {
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		cout << "\t\t\t\t\t|-------[Inventory is full]-------|" << endl;
		cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
		return false;
	}
	items[itemCount++] = Item;// First assign value to the current index then increase the value of index

	cout << "\t\t\t\t\t Item Added :" << Item->getItemName()  << endl;


	return true;
}


bool inventory::removeItem(string name) {
	
	for (int i = 0; i < itemCount; i++) {


		if (items[i]->getItemName() == name) {
			delete items[i];
			for (int j = i; j < itemCount - 1; j++) {
				items[j] = items[j + 1];
			}
			items[itemCount - 1] = nullptr;
			itemCount--;
			cout << "\t\t\t\t\t Item Removed : " << name << endl;

			return true;
		}


	}

	cout << "\t\t\t\t\t Not Found " << endl;
	return false;

}

void inventory::restore_health(int& hp) {
	cout << "\t\t\t\t\t Your health is " << hp << " HP " << endl;
	cout << "\t\t\t\t\t Do you want to use health potion to restore 50% health ?(y/n) " << endl;
	char ch;
	cin >> ch;



	if (ch == 'y' || ch == 'Y') {
		bool find = false;

		string reStorePowerItem;
		for (int j = 0; j < itemCount; j++) {
			reStorePowerItem = items[j]->getItemName(); // is function se to item name ay ga is b test kerna he 
			if (reStorePowerItem == "Health Potion") {

				hp += 50;   // Ager Health Potion mil jay to use ker k health ko 50% restore kerna he 
				removeItem(reStorePowerItem);//use kerne k baad is ko dell ker dena he 
					                          //Remove item ka function uper bna b huwa he
				cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
				cout << "\t\t\t\t\t Your 50% health restore" << endl;
				cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
				
				itemUSE ++;

				find = true;
				break;
			}
			
		}
		if (find == false)
		{
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			cout << "\t\t\t\t\t Health Potion Not Available" << endl;
			cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
			
		}




		
	}

	

}



void inventory::showInventory() const {
	cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
	cout << "\t\t\t\t\t|--------[Inventory Items]--------|" << endl;
	cout << "\t\t\t\t\t|---------------------------------|" << endl;
	for (int i = 0; i < itemCount; i++) {
		items[i]->showDetails();
	
		cout << endl;
	}




	/*
	
	string reStorePowerItem;
	for (int j = 0; j < itemCount; j++) {
	     reStorePowerItem = items[j]->getItemName(); // is function se to item name ay ga is b test kerna he 
		if (reStorePowerItem == "Health Potion") {
		
		// Ager Health Potion mil jay to use ker k health ko 50% restore kerna he 
			//use kerne k baad is ko dell ker dena he 
			//Remove item ka function uper bna b huwa he
		}
		else {
			cout<<"\t\t\t\t\tHealth Potion Not Available" << endl;
		}

	}

	*/



}

inventory:: ~inventory() {

	for (int i = 0; i < maxItem; i++) {

		if (items[i] != nullptr) {
			delete items[i];
		}

	}

}
