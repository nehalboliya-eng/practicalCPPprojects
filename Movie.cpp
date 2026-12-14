
#include<iostream>


using namespace std;

class Movie
{
public:
    char title[30];
    char genre[30];
    int releasedYear;
};

int main()
{
    Movie m[3];

    for(int i=0; i<3; i++)
    {
        cout<<"Enter Movie Title: ";
        cin>>m[i].title;

        cout<<"Enter Genre: ";
        cin>>m[i].genre;

        cout<<"Enter Released Year: ";
        cin>>m[i].releasedYear;
    }

    cout<<"\nMovie Details\n";

    for(int i=0; i<3; i++)
    {
        cout<<"Title: "<<m[i].title<<"\n";
        cout<<"Genre: "<<m[i].genre<<"\n";
        cout<<"Released Year: "<<m[i].releasedYear<<"\n";
    }

    return 0;
}
