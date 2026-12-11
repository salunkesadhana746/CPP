#include<iostream>
using namespace std;


class LibraryItem{

    int itemID;
    string title, author, dueDate;

    public : 
        LibraryItem(){
            itemID = 0;
        }

        void setDetails(int itemID, string title, string author, string dueDate)
    {
        this->itemID = itemID;
        this->title = title;
        this->author = author;
        this->dueDate = dueDate;
    }

    int getItemID()
    {
        return itemID;
    }

    void displayItem()
    {
        cout << "Item ID :- " << this->itemID <<endl;
        cout << "Title :- " << this->title << endl;
        cout << "Author :- " << this->author << endl;
        cout << "Due Date :- " << this->dueDate << endl;
    }

    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() = 0;

    virtual ~LibraryItem(){}
};

class Book : public LibraryItem{
    string ISBN;
    int totalCopies, availableCopies, issuedCopies;

    public :

        Book(string isbn, int copies){
            ISBN = isbn;
            totalCopies = copies;
            availableCopies = copies;
            issuedCopies = 0;
        }

        void checkOut(){
            if(availableCopies > 0){
                availableCopies--;
                issuedCopies++;

                cout << "Book checked out...!" << endl;
                cout << endl;
            }
            else{
                cout << "Book is not available...!" << endl;
                cout << endl;
            }
        }

        void returnItem(){
            if(issuedCopies > 0){
                issuedCopies--;
                availableCopies++;

                cout << "Book returned...!" << endl;
                cout << endl;
            }
            else{
                cout << "Book not returned...!" << endl;
                cout << endl;
            }
        }

        void displayDetails(){
            displayItem();

            cout << "ISBN -: " << ISBN << endl;
            cout << "Total Copies -: " << totalCopies << endl;
            cout << "Available Copies -: "<< availableCopies << endl;
            cout << "Issued Copies -: " << issuedCopies << endl;
            cout << endl;
        }
};

class DVD : public LibraryItem{
    int duration;
    bool issued;

    public :
        DVD(int duration){
            this->duration = duration;
            issued = false;
        }

        void checkOut(){
            if(!issued){
                issued = true;
                cout << "The DVD checked out!" <<endl;
                cout << endl;  
            }
            else{
                cout << "The DVD is already Issued!" <<endl;
                cout << endl;
            }
        }

        void returnItem(){
            if(issued){
                issued = false;
                cout << "The DVD returned...!" << endl;
                cout << endl;
            }
            else{
                cout << "The DVD not returned...!" << endl;
                cout << endl;
            }
        }

        void displayDetails(){
            displayItem();

            cout << "The Duration is:- " << duration << endl;
            cout << endl;

            cout << "The issued is:- " << (issued ? "Yes" : "No") << endl;
            cout <<endl;
        }

};


class Magazine : public LibraryItem{
    int issueNumber;
    bool issued;

    public :
        Magazine(int issueNumber){
            this->issueNumber = issueNumber;
            issued = false;
        }

        void checkOut(){
            if (!issued)
            {
                issued = true;
                cout << "The Magazine checked out...!" << endl;
                cout << endl;
            }
            else
            {
                cout << "The Magazine already issued...!" << endl;
                cout << endl;
            }
        }

        void returnItem(){
            if (issued)
            {
                issued = false;
                cout << "The Magazine returned...!" << endl;
                cout << endl;
            }
            else
            {
                cout << "The Magazine not issued...!" << endl;
                cout << endl;
            }
        }

        void displayDetails(){
            displayItem();

            cout << "Issue Number :- " << issueNumber << endl;
            
            cout << "Issued :- " << (issued ? "Yes" : "No") << endl;
        }
};

class LibrarySystem{

    LibraryItem *item[50];
    int count;

    public :
        LibrarySystem(){
            count = 0;
            for(int i = 0; i < 50; i++){
                item[i] = NULL;
            }
        }

        void addItems(){
            if(count == 50){
                cout << "Library is full...!" << endl;
                cout << endl;
                return;
            }

            int type, value;
            string title, author,date, isbn;

             LibraryItem *newItem = NULL;

            cout << "1.Book" << endl;
            cout << "2.DVD" << endl;
            cout << "3.Magazine" << endl;
            cout <<endl;
            cout << "Enter Your type -: ";
            cin >> type;
            cout << endl;
            
            cout << "The Title -: ";
            getline(cin >> ws, title);

            cout << "The Author -: ";
            getline(cin >> ws, author);

            cout << "The Due Date -: ";
            getline(cin >> ws, date);


            if(type == 1){
                cout << "The ISBN -: ";
                cin >> isbn;
                cout << endl;

                cout << "The Copies -: ";
                cin >> value;
                cout << endl;

                newItem = new Book(isbn, value);
            }

            else if (type == 2){
                cout << "The Duration -: ";
                cin >> value;
                cout << endl;

                newItem = new DVD(value);
            }

            else if (type == 3){
                cout << "The Issue Number -: ";
                cin >> value;
                cout << endl;

                newItem = new Magazine(value);
            }

            else
            {
                cout << "The Invalid type...!" << endl;
                cout << endl;
                return;
            }

            newItem->setDetails(count + 1, title, author, date);
            item[count] = newItem;
            count++;

            cout << "The Item added!" << endl;
            cout << endl;
        }

        void displayItems(){
            for(int i = 0; i < count; i++){
                item[i]->displayDetails();
            }
        }

        LibraryItem* searchItem(){
            int id;

            cout << "Enter Item ID:- ";
            cin >> id;
            cout << endl;

            for(int i = 0; i < count; i++){
                if(item[i]->getItemID() == id){
                    return item[i];
                }
            }
            return 0;
        }

        void checkOutItem(){
            LibraryItem *item = searchItem();

            if(item != NULL){
                item->checkOut();
            }
            else{
                cout << "Item not found...!" << endl;
                cout << endl;
            }
        }

        void returnItem(){
            LibraryItem *item = searchItem();

            if(item != 0){
                item->returnItem();
            }
            else{
                cout << "Item not found...!" << endl;
                cout << endl;
            }
        }

        ~LibrarySystem()
        {

            for (int i = 0; i < count; i++)
            {
                delete item[i];
            }
        }
};


int main(){

    LibrarySystem library;

    int choice;
    bool isOn = true;

    cout << "WelCome Library System...!"<< endl;
    cout << endl;

    do{

        cout << "1. Add Items" << endl;
        cout << "2. Display Add Items" << endl;
        cout << "3. Search Items" << endl;
        cout << "4. Check OUT" << endl;
        cout << "5. return Item" << endl;
        cout << "6. exit" << endl;
        cout << endl;

        cout << "Enter Your choice:- ";
       	cin >> choice;
        cout << endl;

        switch(choice){
            case 1:
                library.addItems();
                break;

            case 2:
                library.displayItems();
                break;

            case 3: {
                LibraryItem *item = library.searchItem();

                if (item != NULL){
                    item->displayDetails();
                }
                    
                else{
                    cout << "The Item not found!" << endl;
                    cout << endl;
                }    
                break;
            }

            case 4:
                library.checkOutItem();
                break;

            case 5:
                library.returnItem();
                break;

            case 6:
                isOn = false;
                cout << "Library System exit...!" << endl;
                break;

            default :
                cout << "The Invalid choice!" << endl;
        }
    
    }while (isOn);
    return 0;
}
