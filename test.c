#include<windows.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define B0 16
#define B1 1
#define B2 2
#define B3 3
#define B4 4
#define B5 5
#define B6 6
#define B7 7
#define B8 8
#define B9 9
#define add 10
#define minus 11
#define mult 12
#define div 13
#define equal 14
#define clear 15

HWND calinput;
HWND sign ;
HBRUSH hbrush;

char buffer[20];
char text[20];
char check[5];
int num1,num2,c;
char result[30];

void addition(int num1,int num2);
void subtraction(int num1,int num2);
void multiplication(int num1,int num2);
void division(int num1,int num2);


LRESULT CALLBACK WindowProc(HWND hw,UINT uMsg,WPARAM wParam,LPARAM lParam);

int WINAPI WinMain(HINSTANCE hinstance,HINSTANCE hh,LPSTR Ucmd,int ShowCmd){

WNDCLASS wc ={};
wc.lpfnWndProc = WindowProc;
wc.hInstance = hinstance;
wc.lpszClassName ="windclass";
wc.hbrBackground = CreateSolidBrush(RGB(150, 150, 150));


RegisterClass(&wc);

HWND hw = CreateWindowEx(WS_EX_STATICEDGE,"windclass","calculator",WS_OVERLAPPEDWINDOW,CW_USEDEFAULT,CW_USEDEFAULT,400,500,NULL,NULL,hinstance,NULL);


  HWND hb1 = CreateWindow("BUTTON","1",WS_CHILD|WS_BORDER|WS_VISIBLE,0,300,100,50,hw,(HMENU)B1,wc.hInstance,NULL);
  HWND hb2 = CreateWindow("BUTTON","2",WS_CHILD|WS_BORDER|WS_VISIBLE,100,300,100,50,hw,(HMENU)B2,wc.hInstance,NULL);
  HWND hb3 = CreateWindow("BUTTON","3",WS_CHILD|WS_BORDER|WS_VISIBLE,200,300,100,50,hw,(HMENU)B3,wc.hInstance,NULL);

  HWND hb4 = CreateWindow("BUTTON","4",WS_CHILD|WS_BORDER|WS_VISIBLE,0,350,100,50,hw,(HMENU)B4,wc.hInstance,NULL);
  HWND hb5 = CreateWindow("BUTTON","5",WS_CHILD|WS_BORDER|WS_VISIBLE,100,350,100,50,hw,(HMENU)B5,wc.hInstance,NULL);
  HWND hb6 = CreateWindow("BUTTON","6",WS_CHILD|WS_BORDER|WS_VISIBLE,200,350,100,50,hw,(HMENU)B6,wc.hInstance,NULL);

  HWND hb7 = CreateWindow("BUTTON","7",WS_CHILD|WS_BORDER|WS_VISIBLE,0,400,100,50,hw,(HMENU)B7,wc.hInstance,NULL);
  HWND hb8 = CreateWindow("BUTTON","8",WS_CHILD|WS_BORDER|WS_VISIBLE,100,400,100,50,hw,(HMENU)B8,wc.hInstance,NULL);
  HWND hb9 = CreateWindow("BUTTON","9",WS_CHILD|WS_BORDER|WS_VISIBLE,200,400,100,50,hw,(HMENU)B9,wc.hInstance,NULL);

  HWND hb0 = CreateWindow("BUTTON","0",WS_CHILD|WS_BORDER|WS_VISIBLE,0,250,100,50,hw,(HMENU)B0,wc.hInstance,NULL);

  HWND addbutton = CreateWindow("BUTTON","+",WS_CHILD|WS_BORDER|WS_VISIBLE,300,350,100,50,hw,(HMENU)add,wc.hInstance,NULL);
  HWND minosbutton = CreateWindow("BUTTON","-",WS_CHILD|WS_BORDER|WS_VISIBLE,300,300,100,50,hw,(HMENU)minus,wc.hInstance,NULL);
  HWND multbutton = CreateWindow("BUTTON","x",WS_CHILD|WS_BORDER|WS_VISIBLE,300,250,100,50,hw,(HMENU)mult,wc.hInstance,NULL);
  HWND divbutton = CreateWindow("BUTTON","/",WS_CHILD|WS_BORDER|WS_VISIBLE,300,200,100,50,hw,(HMENU)div,wc.hInstance,NULL);
  HWND equalbutton = CreateWindow("BUTTON","=",WS_CHILD|WS_BORDER|WS_VISIBLE,300,400,100,50,hw,(HMENU)equal,wc.hInstance,NULL);
  HWND clearbutton = CreateWindow("BUTTON","C",WS_CHILD|WS_BORDER|WS_VISIBLE,0,200,100,50,hw,(HMENU)clear,wc.hInstance,NULL);

  sign = CreateWindow("STATIC","",WS_CHILD|WS_BORDER|WS_VISIBLE|SS_CENTER,330,65,50,50,hw,NULL,wc.hInstance,NULL);


   calinput = CreateWindowEx(WS_EX_WINDOWEDGE,"STATIC","",WS_CHILD|WS_BORDER|WS_VISIBLE,5,5,375,50,hw,NULL,wc.hInstance,NULL);
   HFONT hFont = CreateFont(40,0, 0, 0,FW_NORMAL,FALSE, FALSE, FALSE,ANSI_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,DEFAULT_QUALITY,DEFAULT_PITCH | FF_DONTCARE,"Segoe UI");
   SendMessage(calinput,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(sign,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(addbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(minosbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(multbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(divbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(equalbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(clearbutton,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb0,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb1,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb2,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb3,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb4,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb5,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb6,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb7,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb8,WM_SETFONT,(WPARAM)hFont,TRUE);
   SendMessage(hb9,WM_SETFONT,(WPARAM)hFont,TRUE);





ShowWindow(hw,SW_SHOW);
UpdateWindow(hw);

MSG msg ={};
while (GetMessage(&msg,NULL,0,0))
{
  TranslateMessage(&msg);
  DispatchMessage(&msg);
}

return 0;




}
LRESULT CALLBACK WindowProc(HWND hw,UINT uMsg,WPARAM wParam,LPARAM lParam){

switch (uMsg)
{
case WM_CLOSE:
  PostQuitMessage(0);
  return 0;

  case WM_CREATE:
            hbrush = CreateSolidBrush(RGB(255, 0, 0)); // Create a red brush
            break;

        case WM_CTLCOLORBTN:
            {
                HDC hdc = (HDC)wParam;
                SetBkMode(hdc, TRANSPARENT);
                SetTextColor(hdc, RGB(255, 255, 255)); // Optional: set text color to white
                return (INT_PTR)hbrush; // Return the brush for button background
            }     
    
case WM_COMMAND:
  switch (LOWORD(wParam))
  {
  case B0:
  GetWindowText(calinput,buffer,sizeof(buffer));
  sprintf(text,"%s0",buffer);
  SetWindowText(calinput,text);
  break;


  case B1:
  GetWindowText(calinput,buffer,sizeof(buffer));
  sprintf(text,"%s1",buffer);
  SetWindowText(calinput,text);
    break;


    case B2:
    GetWindowText(calinput,buffer,sizeof(buffer));
    sprintf(text,"%s2",buffer);
    SetWindowText(calinput,text);
    break;


    case B3:
    GetWindowText(calinput,buffer,sizeof(buffer));
  sprintf(text,"%s3",buffer);
  SetWindowText(calinput,text);
    break;


    case B4:
    GetWindowText(calinput,buffer,sizeof(buffer));
    sprintf(text,"%s4",buffer);
    SetWindowText(calinput,text);
    break;


    case B5:
    GetWindowText(calinput,buffer,sizeof(buffer));
  sprintf(text,"%s5",buffer);
  SetWindowText(calinput,text);
    break;


    case B6:
    GetWindowText(calinput,buffer,sizeof(buffer));
    sprintf(text,"%s6",buffer);
    SetWindowText(calinput,text);
    break;


    case B7:
    GetWindowText(calinput,buffer,sizeof(buffer));
    sprintf(text,"%s7",buffer);
    SetWindowText(calinput,text);
    break;


    case B8:
    GetWindowText(calinput,buffer,sizeof(buffer));
  sprintf(text,"%s8",buffer);
  SetWindowText(calinput,text);
    break;


    case B9:
    GetWindowText(calinput,buffer,sizeof(buffer));
    sprintf(text,"%s9",buffer);
    SetWindowText(calinput,text);
    break;


    case add:
    GetWindowText(calinput,buffer,sizeof(buffer));
    num1 = atoi(buffer);
    SetWindowText(sign,"+");
    GetWindowText(sign,check,sizeof(check));
    SetWindowText(calinput,"");
    break;


    case minus:
    GetWindowText(calinput,buffer,sizeof(buffer));
    num1 = atoi(buffer);
    SetWindowText(sign,"-");
    GetWindowText(sign,check,sizeof(check));
    SetWindowText(calinput,"");
    break;

    case mult:
    GetWindowText(calinput,buffer,sizeof(buffer));
    num1 = atoi(buffer);
    SetWindowText(sign,"*");
    GetWindowText(sign,check,sizeof(check));
    SetWindowText(calinput,"");
    break;

    case div:
    GetWindowText(calinput,buffer,sizeof(buffer));
    num1 = atoi(buffer);
    SetWindowText(sign,"/");
    GetWindowText(sign,check,sizeof(check));
    SetWindowText(calinput,"");
    break;


    case equal:
    GetWindowText(calinput,buffer,sizeof(buffer));
    num2 = atoi(buffer);
    SetWindowText(calinput,"");
    GetWindowText(sign,check,sizeof(check));
        if( strcmp(check,"+")==0){
          addition(num1,num2);
        } else if(strcmp(check,"-")==0){
          subtraction(num1,num2);
        }else if(strcmp(check,"*")==0){
          multiplication(num1,num2);
        }else if(strcmp(check,"/")==0){
          division(num1,num2);
        }
        break;
        case clear:
        SetWindowText(calinput,"");
        break;
        
  default:
    break;
  }
  
default:

  return DefWindowProc(hw,uMsg,wParam,lParam);

}





}
  void addition(int num1,int num2){
sprintf(result,"%d", num1 + num2);
    SetWindowText(calinput,result);
  }
  void subtraction(int num1,int num2){
    sprintf(result,"%d",num1-num2);
    SetWindowText(calinput,result);
  }
void multiplication(int num1,int num2){
  sprintf(result,"%d",num1*num2);
  SetWindowText(calinput,result);
}
void division(int num1,int num2){
if(num2 == 0){
  SetWindowText(calinput,"impossible");
}else{

  sprintf(result,"%d",num1/num2);
  SetWindowText(calinput,result);
}
}