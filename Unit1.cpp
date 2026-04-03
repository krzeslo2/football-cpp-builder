//---------------------------------------------------------------------------
#include <mmsystem.h>
#include <vcl.h>
#pragma hdrstop
#include <cstdlib>
#include <time.h>

#include "Unit1.h"
#include "Unit3.h"
#include "Unit4.h"
#include "Unit5.h"
#include "Unit6.h"
#include "Unit7.cpp"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
//sndPlaySoundW(L"snd/sans.wav", SND_LOOP | SND_ASYNC);
}
//---------------------------------------------------------------------------


void __fastcall TForm1::Button1Click(TObject *Sender)
{
	Form3->Show();
	Form1->Hide();
}
//---------------------------------------------------------------------------



void __fastcall TForm1::Label3Click(TObject *Sender)
{
Form4->Show();
Form1->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm1::WlaczMotywy(TObject *Sender)
{
	Form1->Hide();
	Form5->Show();
}
//---------------------------------------------------------------------------


void __fastcall TForm1::Label2Click(TObject *Sender)
{
	Form1->Hide();
	Form4->Show();
}

//---------------------------------------------------------------------------

void __fastcall TForm1::FormDestroy(TObject *Sender)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button4Click(TObject *Sender)
{
Form1->Hide();
Form6->Show();
}
//---------------------------------------------------------------------------

