//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit6.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm6 *Form6;
//---------------------------------------------------------------------------
__fastcall TForm6::TForm6(TComponent* Owner)
	: TForm(Owner)
{
static_cast<TGIFImage*>(senz->Picture->Graphic)->Animate = true;
}
//---------------------------------------------------------------------------
void __fastcall TForm6::senzDblClick(TObject *Sender)
{
	 Form1->Show();
     Form6->Hide();
}
//---------------------------------------------------------------------------

