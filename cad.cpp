#include<bits/stdc++.h>
using namespace std;

class CAD{
    public:

    virtual void display() = 0;

    virtual void getvalue() = 0;
};

class Circle : public CAD{
    public:
    int radius;
    int x1;
    int y1;

    void getvalue()
    {
        cout<<"  CIRCLE  "<<endl;
        cout<<"enter the radius of the circle : "<<endl;
        cin>>radius;
        cout<<"enter the x co-ordinate of the circle : "<<endl;
        cin>>x1;
        cout<<"enter the y co-ordinate of the circle : "<<endl;
        cin>>y1;
    }

    void display()
    {
        cout<<"Circle : "<<endl;
        cout<<"radius : "<<radius<<endl;
        cout<<"x co-ordinate : "<<x1<<endl;
        cout<<"y co-ordinate : "<<y1<<endl;
    }

};
class Line : public CAD{
    public:
    int x1;
    int x2;
    int y1;
    int y2;
    
    void getvalue()
    {
        cout<<"   LINE  "<<endl;
        cout<<"enter the first point x co-ordinate : "<<endl;
        cin>>x1;
        cout<<"enter the first point y co-ordinate : "<<endl;
        cin>>y1;
        cout<<"enter the second point x co-ordinate : "<<endl;
        cin>>x2;
        cout<<"enter the second point y co-ordinate : "<<endl;
        cin>>y2;
    }

    void display()
    {
        cout<<"Line : "<<endl;
        cout<<"Point 1 - x co-ordinate : "<<x1<<endl;
        cout<<"Point 1 - y co-ordinate : "<<y1<<endl;
        cout<<"Point 2 - x co-ordinate : "<<x2<<endl;
        cout<<"Point 2 - y co-ordinate : "<<y2<<endl;
    }
};

class Text : public CAD{
     public:
     string s1;
     string s2;
     string s3;

     void getvalue()
     {
        cout<<"  TEXT  "<<endl;
        cout<<"enter the text 1 : "<<endl;
        cin>>s1;
        cout<<"enter the text 2 : "<<endl;
        cin>>s2;
        cout<<"enter the text 3 : "<<endl;
        cin>>s3;
     }

     void display()
     {
        cout<<"Text : "<<endl;
        cout<< s1 <<" "<< s2 <<" "<< s3 <<endl;
     }
};

int main()
{
    vector<CAD*> allobjects;

    int choice;

    while(true)
    {
        cout<<endl;
        cout<<"----CAD MENU---- "<<endl;
        cout<<"1-Add Circle"<<endl;;
        cout<<"2-Add Line"<<endl;
        cout<<"3-Add Text"<<endl;
        cout<<"4-List Objects"<<endl;
        cout<<"5-Delete Objects"<<endl;
        cout<<"6-Exit"<<endl;

        cout<<"Enter the choice : "<<endl;
        cin>>choice;

        switch(choice)
        {
            case 1:
            {
                CAD *c1 = new Circle();
                c1->getvalue();
                allobjects.push_back(c1);
                break;
            }

            case 2:
            {
                Line *l = new Line();
                l->getvalue();
                allobjects.push_back(l);
                break;
            }

            case 3:
            {
                Text *t = new Text();
                t->getvalue();
                allobjects.push_back(t);
                break;
            }

            case 4:
            {
                cout<<"--- Object List ---"<<endl;

                for(int i=0;i<allobjects.size();i++)
                {
                    cout<<i<<" ";
                    allobjects[i]->display();
                }
                break;
            }

            case 5 :
            {
               int index;
               cout<<"enter the index to delete : ";
               cin>>index;
               delete allobjects[index];
               allobjects.erase(allobjects.begin()+index);
               break;
            }

            case 6:
            {
                cout<<"Exit!!!"<<endl;;
                return 0;
            }

            default:
            {
                cout<<"Invalid choice!!!"<<endl;
            }
        }
    }
}