//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include <mmsystem.h>
#include "Unit4.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
	: TForm(Owner)
{
static_cast<TGIFImage*>(Image1->Picture->Graphic)->Animate = true;
}
//---------------------------------------------------------------------------
void __fastcall TForm4::Image1DblClick(TObject *Sender)
{
Form1->Show();
Form4->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm4::FormDestroy(TObject *Sender)
{
Application->Terminate();
}
//---------------------------------------------------------------------------
