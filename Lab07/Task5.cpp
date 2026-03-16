#include <iostream>
#include <string>
using namespace std;

class Media{
protected:
    string Title;
    string PublicationDate;
    int UniqueID;
    string Publisher;
    bool IsCheckedOut;

    void DisplayBasicInfo() {
        cout << "Title: " << Title << endl;
        cout << "Publication Date: " << PublicationDate << endl;
        cout << "Unique ID: " << UniqueID << endl;
        cout << "Publisher: " << Publisher << endl;
        if(IsCheckedOut){
        	cout << "Checked Out"<< endl;
		}
		else{
			cout << "Haven''t Checked Out" << endl;
		}
    }

public:
    Media(string title = "", string publicationDate = "", int uniqueID = 0, string publisher = ""): Title(title), PublicationDate(publicationDate), UniqueID(uniqueID), Publisher(publisher), IsCheckedOut(false){}

    virtual void DisplayInfo() { DisplayBasicInfo(); }

    virtual void CheckOut(){
        if (!IsCheckedOut){
            IsCheckedOut = true;
            cout << Title << " has been checked out." << endl;
        } else {
            cout << Title << " is already checked out." << endl;
        }
    }

    virtual void ReturnItem() {
        if (IsCheckedOut) {
            IsCheckedOut = false;
            cout << Title << " has been returned." << endl;
        } else {
            cout << Title << " was not checked out." << endl;
        }
    }

    string GetTitle(){
		return Title;
		}
		
    string GetPublicationDate(){
		return PublicationDate;
		}

};

class Book : public Media{
private:
    string Author;
    string ISBN;
    int NumberOfPages;

public:
    Book(string title, string publicationDate, int uniqueID, string publisher, string author, string isbn, int numberOfPages): Media(title, publicationDate, uniqueID, publisher), Author(author), ISBN(isbn), NumberOfPages(numberOfPages){}

    void DisplayInfo() override{
        cout << "Book Details:" << endl;
        cout << "Title: " << Title << endl;
        cout << "Publication Date: " << PublicationDate << endl;
        cout << "Unique ID: " << UniqueID << endl;
        cout << "Publisher: " << Publisher << endl;
        if(IsCheckedOut){
        	cout << "Checked Out"<< endl;
		}
		else{
			cout << "Haven''t Checked Out" << endl;
		}
        cout << "Author: " << Author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Number of Pages: " << NumberOfPages << endl;
    }
};

class DVD : public Media{
private:
    string Director;
    double Duration;
    string Rating;

public:
    DVD(string title, string publicationDate, int uniqueID, string publisher, string director, double duration, string rating): Media(title, publicationDate, uniqueID, publisher), Director(director), Duration(duration), Rating(rating){}

    void DisplayInfo() override{
        cout << "DVD Details:" << endl;
        cout << "Title: " << Title << endl;
        cout << "Publication Date: " << PublicationDate << endl;
        cout << "Unique ID: " << UniqueID << endl;
        cout << "Publisher: " << Publisher << endl;
        if(IsCheckedOut){
        	cout << "Checked Out"<< endl;
		}
		else{
			cout << "Haven''t Checked Out" << endl;
		}
		cout << "Director: " << Director << endl;
        cout << "Duration: " << Duration << " hours" << endl;
        cout << "Rating: " << Rating << endl;
    }
};

class CD : public Media {
private:
    string Artist;
    int NumberOfTracks;
    string Genre;

public:
    CD(string title, string publicationDate, int uniqueID, string publisher,
       string artist, int numberOfTracks, string genre)
        : Media(title, publicationDate, uniqueID, publisher), Artist(artist), NumberOfTracks(numberOfTracks), Genre(genre) {}

    void DisplayInfo() override {
        cout << "CD Details:" << endl;
        cout << "Title: " << Title << endl;
        cout << "Publication Date: " << PublicationDate << endl;
        cout << "Unique ID: " << UniqueID << endl;
        cout << "Publisher: " << Publisher << endl;
        if(IsCheckedOut){
        	cout << "Checked Out"<< endl;
		}
		else{
			cout << "Haven''t Checked Out" << endl;
		}
		cout << "Artist: " << Artist << endl;
        cout << "Number of Tracks: " << NumberOfTracks << endl;
        cout << "Genre: " << Genre << endl;
    }
};

class Magazine : public Media {
private:
    int IssueNumber;

public:
    Magazine(string title, string publicationDate, int uniqueID, string publisher, int issueNumber)
        : Media(title, publicationDate, uniqueID, publisher), IssueNumber(issueNumber) {}

    void DisplayInfo() override {
        cout << "Magazine Details:" << endl;
		cout << "Title: " << Title << endl;
        cout << "Publication Date: " << PublicationDate << endl;
        cout << "Unique ID: " << UniqueID << endl;
        cout << "Publisher: " << Publisher << endl;
        if(IsCheckedOut){
        	cout << "Checked Out"<< endl;
		}
		else{
			cout << "Haven''t Checked Out" << endl;
		}
        cout << "Issue Number: " << IssueNumber << endl;
    }
};

void SearchMediaByTitle(Media* media[], int size, string title) {
    for (int i = 0; i < size; i++) {
        if (media[i]->GetTitle() == title) {
            media[i]->DisplayInfo();
        }
    }
}

void SearchMediaByPublicationYear(Media* media[], int size, string year) {
    for (int i = 0; i < size; i++) {
        if (media[i]->GetPublicationDate().substr(0, 4) == year) {
            media[i]->DisplayInfo();
        }
    }
}

int main() {
    Media* library[4];

    library[0] = new Book("C++ Programming", "2023-05-01", 101, "TechPress", "John Doe", "1234567890", 500);
    library[1] = new DVD("Inception", "2010-07-16", 102, "Warner Bros", "Christopher Nolan", 2.5, "PG-13");
    library[2] = new CD("Greatest Hits", "2021-11-01", 103, "MusicWorld", "The Band", 15, "Rock");
    library[3] = new Magazine("Tech Monthly", "2024-01-01", 104, "TechMedia", 12);

    for (int i = 0; i < 4; i++) {
        library[i]->DisplayInfo();
    }

    SearchMediaByPublicationYear(library, 4, "2023");

    for (int i = 0; i < 4; i++) delete library[i];

    return 0;
}
