// example of virtual function
#include <iostream>
#include <cstring>
using namespace std;

class CWH
{
protected:
    string title;
    float rating;

public:
    CWH(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display() {}
};

class CWHvideo : public CWH
{
    float videoLength;

public:
    CWHvideo(string s, float r, float vl) : CWH(s, r)
    {
        videoLength = vl;
    }

    void display()
    {
        cout << "this is an amazing video with title " << title << endl;
        cout << "ratings:" << rating << "out of 5 stars " << endl;
        cout << "length of this vedio is:" << videoLength << "minutes" << endl;
    }
};

class CWHtext : public CWH
{
    int words;

public:
    CWHtext(string s, float r, int wc) : CWH(s, r)
    {
        words = wc;
    }

    void display()
    {
        cout << "this is an amazing video with title " << title << endl;
        cout << "ratings of this text tutorial: " << rating << "out of 5 stars" << endl;
        cout << "no. of words in this text tutorial  is:" << words << "words" << endl;
    }
};

int main()
{
    string title;
    float rating, vlen;
    int words;
    // for vedio
    title = "Django tutorial";
    vlen = 4.56;
    rating = 4.89;
    CWHvideo djVideo(title, rating, vlen);

    // djvideo.display();

    // for text
    title = "Django tutorial Text";
    words = 433;
    rating = 4.19;
    CWHtext djtext(title, rating, words);

    djtext.display();

    CWH *tuts[2];
    tuts[0] = &djVideo;
    tuts[1] = &djtext;

    tuts[0]->display();
    tuts[1]->display();

    return 0;
}