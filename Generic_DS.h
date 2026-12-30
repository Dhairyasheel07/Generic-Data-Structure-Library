#include<iostream>
#include<stdlib.h>


template<class T>
struct dnode
{
    T data;
    struct dnode<T> *next;
   struct dnode<T> *prev;      //$
};

///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
/////////////QUEUE
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

template<class T>
class Queue
{
    public:
        struct dnode<T> *first;
        int iCount;

        Queue();
        void enqueue(T iNo);
        int dequeue();
        void display();
        int count();

};

template<class T>
Queue<T> :: Queue()
{
    std::cout<<"Queue obj get created successfully\n";
    first = NULL;
    iCount = 0;
}
//insertlast
template<class T>
void Queue<T> :: enqueue(T iNo)
{
    struct dnode<T> *temp = NULL;
    struct dnode<T> *newn = NULL;
    newn = new  dnode<T>;

    newn ->data=iNo;
    newn->next = NULL;

    if(first==NULL)
    {
        first= newn;
    }
    else{
        temp = first;
        while(temp->next != NULL )
        {
            temp = temp -> next;

        }
        temp ->next = newn;
        
    }
    iCount++;

}
// delete first
template<class T>
int Queue<T> ::  dequeue()
{
    struct dnode<T> *temp = NULL;
    T iret = 0;
    if(first == NULL)
    {
        std::cout<<"Queue is empty"<<"\n";
        return -1;
    }
    else
    {
        iret = first ->data;
        temp = first;
        first = first ->next;

        delete(temp);

        iCount--;
        return iret;
    }
    
}

template<class T>
void Queue<T> ::  display()
{
    struct dnode<T> *temp = NULL;
    int i = 0;

    temp = first;

    while(temp != NULL )
    {
        std::cout<<temp->data<<"\n";
        temp = temp->next;
    }
    std::cout<<"\n";
}
template<class T>

int Queue<T> ::  count()
{
    return iCount;
}





///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
/////////////DOUBLYLL 
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

template<class T>
class DoublyLL
{
    public:
        struct dnode<T> *first;
        struct dnode<T> *last;
        int iCount;
        DoublyLL();
        void Insertfirst(T iNo);
        void Insertlast(T iNo);
        void InsertAtpose(int ipos,T iNo);
        void deletefirst();
        void deletelast();
        void deleteAtpose(int ipos);
        void Display();
        int count();

};

template<class T>
DoublyLL<T> :: DoublyLL()
{
    std::cout<<"object of DoublyLL created successfully\n";

    first = NULL;
    last = NULL;
    iCount = 0;

}
template<class T>
void DoublyLL<T> :: Insertfirst(T iNo)
{
    struct dnode<T> *newn = NULL;

            newn = new dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;      //$

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;     //$
                first = newn;
            }

            iCount++;

}

template<class T>
void DoublyLL<T> :: Insertlast(T iNo)
{
     struct dnode<T> *newn = NULL;
           struct dnode<T> *temp = NULL;

            newn = new dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;      //$

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
                newn->prev = temp;      //$
            }

            iCount++;

}

template<class T>
void DoublyLL<T> :: InsertAtpose(int ipos,T iNo)
{
struct dnode<T> *newn = NULL;
struct dnode<T> *temp = NULL;
int iCnt = 0;

if(ipos < 1 || ipos > iCount + 1)
{
    std::cout<<"Invalid position\n";
    return;
}

if(ipos == 1)
{
    Insertfirst(iNo);
}
else if(ipos == iCount + 1)
{
    Insertlast(iNo);
}
else
{
    newn = new dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;      //$

    temp = first;

    for(iCnt = 1; iCnt < ipos - 1; iCnt++)
    {
        temp = temp->next;
    }

    newn->next = temp->next;
    newn->prev = temp;          //$

    temp->next->prev = newn;    //$
    temp->next = newn;

    iCount++;
}

}

template<class T>
void DoublyLL<T> :: deletefirst()
{
     struct dnode<T> *temp = NULL;

            if(first == NULL)       // if LL is empty
            {
                return;
            }
            else if(first->next == NULL)    //if LL contain single node
            {
                delete first;
                first = NULL;
            }
            else                        // if LL contain more than single node 
            {
                temp = first;

                first = first->next;
                first->prev = NULL;     //$

                delete temp;
            }

            iCount--;

}

template<class T>
void DoublyLL<T> :: deletelast()
{
    struct dnode<T> *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->prev->next = NULL;        //$

                delete temp;
            }

            iCount--;

}

template<class T>
void DoublyLL<T> :: deleteAtpose(int ipos)
{
    struct dnode<T> *temp = NULL;
            int iCnt = 0;

            if(ipos < 1 || ipos > iCount)
            {
                std::cout<<"Invalid position\n";
                return;
            }

            if(ipos == 1)
            {
                deletefirst();
            }
            else if(ipos == iCount)
            {
                deletelast();
            }
            else
            {
                temp = first;

                for(iCnt = 1; iCnt < ipos; iCnt++)
                {
                    temp = temp->next;
                }

                temp->prev->next = temp->next;      //$
                temp->next->prev = temp->prev;      //$

                delete temp;

                iCount--;
            }
}

template<class T>
void DoublyLL<T> :: Display()
{
    struct dnode<T> *temp = NULL;

            temp = first;

            std::cout<<"NULL<=>";

            while(temp != NULL)
            {
                std::cout<<"| "<<temp->data<<" |<=>";

                temp = temp->next;
            }

            std::cout<<"NULL\n";

}


template<class T>
int DoublyLL<T> :: count()
{

    return iCount;
}
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
/////////////DOUBLYCL
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
template<class T>
class DoublyCL
{
    public:
        struct dnode<T> *first;
        struct dnode<T> *last;
        int iCount;
        DoublyCL();
        void Insertfirst(T iNo);
        void Insertlast(T iNo);
        void InsertAtpose(int ipos,T iNo);
        void deletefirst();
        void deletelast();
        void deleteAtpose(int ipos);
        void Display();
        int count();

};

template<class T>
DoublyCL<T>::DoublyCL()
{
    std::cout<<"DoublyCL object created successfully";

    first = NULL;
    last = NULL;
    iCount = 0;
}
template<class T>
void DoublyCL<T> :: Insertfirst(T iNo)
{
     struct dnode<T> *newn = NULL;
    newn = new dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    first->prev = last;
    last->next = first;

    iCount++;

}

template<class T>
void DoublyCL<T> :: Insertlast(T iNo)
{
     dnode<T> *newn = NULL;
            newn = new dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if(first == NULL && last == NULL)
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }

            last->next = first;
            first->prev = last;

            iCount++;
    

}
template<class T>
void DoublyCL<T> :: InsertAtpose(int ipos,T iNo)
{
     dnode<T> *newn = NULL;
            dnode<T> *temp = NULL;

            int i = 0;
            int isize = 0;

            isize = count();

            if(ipos < 1 || ipos > isize+1)
            {
                std::cout<<"Invalid position\n";
                return;
            }

            if(ipos == 1)
            {
                Insertfirst(iNo);
            }
            else if(ipos == isize+1)
            {
                Insertlast(iNo);
            }
            else
            {
                newn = new dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;

                for(i = 1; i < ipos-1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;

                temp->next->prev = newn;
                temp->next = newn;

                iCount++;
            }

}
template<class T>
void DoublyCL<T> :: deletefirst()
{
    if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first->next;

                delete last->next;

                first->prev = last;
                last->next = first;
            }

            iCount--;

}
template<class T>
void DoublyCL<T> :: deletelast()
{
    if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete last;
                first = NULL;
                last = NULL;
            }
            else
            {
                last = last->prev;

                delete last->next;

                last->next = first;
                first->prev = last;
            }

            iCount--;
    

}
template<class T>
void DoublyCL<T> :: deleteAtpose(int ipos)
{
     dnode<T> *temp = NULL;
            dnode<T> *target = NULL;

            int i = 0;
            int isize = 0;

            isize = count();

            if(ipos < 1 || ipos > isize)
            {
                std::cout<<"Invalid position\n";
                return;
            }

            if(ipos == 1)
            {
                deletefirst();
            }
            else if(ipos == isize)
            {
                deletelast();
            }
            else
            {
                temp = first;

                for(i = 1; i < ipos-1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = target->next;
                target->next->prev = temp;

                delete target;

                iCount--;
            }
    

}
template<class T>
void DoublyCL<T> :: Display()
{
     if(first == NULL && last == NULL)
            {
                return;
            }

            dnode<T> *temp = first;

            do
            {
                std::cout<<"| "<<temp->data<<" | <=> ";
                temp = temp->next;

            }while(temp != first);

            std::cout<<"\n";

}
template<class T>
int DoublyCL<T> :: count()
{
    return iCount;

}



#pragma pack(1)
template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
/////////////Stack
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

template<class T>
class Stack
{
    public:
        struct Snode<T> *first;     
        int iCount;

        Stack();
        void push(T ino);
        T pop();
        void display();
        int count();

};
template<class T>

Stack<T> :: Stack()
{
    std::cout<<"stack obj get created successfully\n";
    first = NULL;
    iCount = 0;
}
template<class T>

//insertfirst
void Stack<T> :: push(T ino)
{
    struct Snode<T> *newn = NULL;
    newn = new  Snode<T>;

    newn ->data=ino;
    newn->next = NULL;

    newn ->next = first;
    first = newn;

    iCount++;

}
template<class T>

// delete first
T Stack<T> ::  pop()
{
    struct Snode<T> *temp = NULL;
    T iret ;
    if(first == NULL)
    {
        std::cout<<"Stack is empty"<<"\n";
        return -1;
    }
    else
    {
        iret = first ->data;
        temp = first;
        first = first ->next;

        delete(temp);

        iCount--;
        return iret;
    }
    
}
template<class T>

void Stack<T> ::  display()
{
    struct Snode<T> *temp = NULL;
   

    temp = first;

    while(temp != NULL )
    {
        std::cout<<temp->data<<"\n";
        temp = temp->next;
    }
    std::cout<<"\n";
}
template<class T>

int Stack<T> ::  count()
{
    return iCount;
}

///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////
/////////////SINGLY CIRCULAR FUNCTIONS
///////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////

#pragma pack(1)
template <class T>
class SinglyCL
{
    public :
       struct Snode<T> *first;
       struct Snode<T> *last;
        int iCount;
        SinglyCL();
        void Insertfirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPose(T iNo, int ipos);
        void deletefirst();
        void deletelast();
        void deleteAtpose(int ipos);
        void display();
        int count();

};
template<class T>
SinglyCL<T> :: SinglyCL()
{
    std::cout<<"object of SinglyCL created successfully\n";

    iCount = 0;
    first = NULL;
    last = NULL;
} 
template<class T>
void SinglyCL<T> :: Insertfirst(T iNo)
{
    Snode<T> *newn = NULL;
        newn = new Snode<T>;
        newn->data = iNo;
        newn->next = NULL;

         if((first == NULL) && (last == NULL))     // LL is empty
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn ->next=first;
            first = newn;
        }
        last->next = first;
        iCount++;

}

template<class T>
void SinglyCL<T> :: InsertLast(T iNo)
{
    Snode<T> *newn = NULL;
        newn = new Snode<T>;
        newn->data = iNo;
        newn->next = NULL;

         if((first == NULL) && (last == NULL))     // LL is empty
        {
            first = newn;
            last = newn;
        }
        else
        {
            last -> next= newn;
            last = newn;
        }
        last->next = first;
        iCount++;
        printf("\n");
}
template<class T>
void SinglyCL<T> :: InsertAtPose(T iNo , int ipos)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;
    
    int i = 0;
    int isize = 0;

    isize = count();
    if((ipos<1) || (ipos>isize+1))
    {
        std::cout<<"Invalid position\n";
        return;
    }

    if(ipos==1)
    {
        Insertfirst(iNo);
    }
    else if(ipos==isize+1)
    {
        InsertLast( iNo);

    }
    else
    {
        newn = new Snode<T>;

        newn-> data= iNo;
        newn-> next = NULL;
        
        temp = first;

        for(i=1;i<ipos-1;i++)
        {
            temp = temp ->next;

        }
        newn->next = temp->next;
        temp ->next = newn;
        iCount++;
    }

}
template<class T>
void SinglyCL<T> :: deletefirst()
{
     if((first == NULL) && (last == NULL))
    {
        return;
    }
    else if(first == last)
    {
        delete first;
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first -> next;
        delete last->next;            // IMP 
        
    }
     last->next = first;
     iCount--;

}
template<class T>
void SinglyCL<T> :: deletelast()
{
     Snode<T> *temp = NULL;
        if(first == NULL && last == NULL)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            temp = first;
            while (temp->next != last)
            {
                temp = temp->next;
            }
            delete last;
            last = temp;

        }
        
            last -> next = first;
            iCount--;

}
template<class T>
void SinglyCL<T> :: deleteAtpose(int ipos)
{
    Snode<T> *temp = NULL;
    Snode<T> *target = NULL;
    
    
    int i = 0;
    int isize = 0;

    isize = count();

    if((ipos<1) || (ipos>isize))
    {
        std::cout<<"Invalid position\n";
        return;
    }

    if(ipos==1)
    {
        deletefirst();
    }
    else if(ipos==isize)
    {
        deletelast();

    }
    else
    {
       
        
        temp = first;

        for(i=1;i<ipos-1;i++)
        {
            temp = temp ->next;

        }
        target = temp ->next;

        temp ->next = temp->next->next;

        delete target;
        iCount--;
    }


}

template<class T>
void SinglyCL<T> :: display()
{
     if(first==NULL && last == NULL)
        {
            return;
        }
        do
        {
            std::cout<<"|" <<first->data <<"|";
            first = first->next; 
        }while(first != last->next);
        std::cout<<"\n";

}

template<class T>
int SinglyCL<T> :: count()
{
    return iCount;

}


#pragma pack(1)
template <class T>
class SinglyLL
{
    public :
       struct Snode<T> *first;
        int iCount;
        SinglyLL();
        void Insertfirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPose(T iNo, int ipos);
        void deletefirst();
        void deletelast();
        void deleteAtpose(int ipos);
        void display();
        int count();

};
template<class T>
SinglyLL<T>:: SinglyLL()
{
    std::cout<<"object of singlyLL gets created successfully\n";
    
    first = NULL;       //initilsing the characterstics
    iCount = 0;
}
template<class T>
void SinglyLL<T> :: Insertfirst(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }
    iCount++;

}
template<class T>


void SinglyLL<T>::InsertLast(T iNo)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;
        
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp ->next = newn;
    }
    iCount++;
}
template<class T>
void SinglyLL<T> :: InsertAtPose(T iNo, int ipos)
{
    Snode<T> *temp = NULL;
    Snode<T> *newn = NULL;
    int i = 0;

    if((ipos < 1) || (ipos > iCount+1))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(ipos == 1)
    {
        Insertfirst(iNo);
    }
    else if(ipos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new Snode<T>();
        newn -> data = iNo;
        newn -> next = NULL;

        for(i = 1; i < ipos-1; i++)
        {
            temp = temp ->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        iCount++;
    }
}
template<class T>
void SinglyLL<T> :: deletefirst()
{
    Snode<T> *temp = NULL;

    if(first == NULL)          // LL is Empty
    {
        return;
    }
    else if(first->next == NULL)   // LL contains 1 node
    {
        delete first;
        first = NULL;
    }
    else                          // LL contains more than 1 node
    {
        
        temp = first;
        first = first -> next;

        delete temp;
    }
    iCount --;
}
template<class T>
void SinglyLL<T> :: deletelast()
{
    Snode<T> *temp = NULL;

    if(first == NULL)          // LL is Empty
    {
        return;
    }
    else if(first->next == NULL)   // LL contains 1 node
    {
        delete first;
        first = NULL;
    }
    else                          // LL contains more than 1 node
    {
        
        temp = first;
        
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = NULL;              
    }

    iCount --;
}

template<class T>
void SinglyLL<T> :: deleteAtpose(int ipos)
{
    Snode<T> *temp = NULL;
    Snode<T> *target = NULL;

    int i = 0;

    if((ipos < 1) || (ipos > iCount))
    {
        std::cout<<"Invalid Position\n";
        return;
    }

    if(ipos == 1)
    {
        deletefirst();
    }
    else if(ipos == iCount)
    {
        deletelast();
    }
    else
    {
        temp = first;

        for(i = 1; i < ipos-1; i++)
        {
            temp = temp ->next;
        }

        target = temp->next;
        temp->next = temp->next->next;

        delete target;

        iCount--;
    }
}
template<class T>

void SinglyLL<T> :: display()
{
    Snode<T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        std::cout<<"| "<<temp->data<<" |->";
        temp = temp -> next;
    }
    
    std::cout<<"NULL\n";
}
template<class T>
int SinglyLL<T> :: count()
{
    return iCount;
}



// int main ()
// {
    
    
//     return EXIT_SUCCESS;
// }