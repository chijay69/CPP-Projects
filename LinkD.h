class LinkD
{
public:
    int dData;
    LinkD* pNext;
    LinkD* pPrev;
    LinkD(int d);
    ~LinkD() = default;

    void display();
};
