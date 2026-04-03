//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit5.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm5 *Form5;
//---------------------------------------------------------------------------
__fastcall TForm5::TForm5(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm5::Button3Click(TObject *Sender)
{
TStyleManager::SetStyle("Windows10 Dark");
Form1->Show();
Form5->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::Button1Click(TObject *Sender)
{
TStyleManager::SetStyle("Sky");
Form1->Show();
Form5->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::Button2Click(TObject *Sender)
{
TStyleManager::SetStyle("Windows10");
Form1->Show();
Form5->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::Button4Click(TObject *Sender)
{
TStyleManager::SetStyle("Windows10 Purple");
Form1->Show();
Form5->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm5::FormDestroy(TObject *Sender)
{
Application->Terminate();
}
//---------------------------------------------------------------------------
