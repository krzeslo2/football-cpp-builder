//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit3.h"
#include "Unit1.h"
#include "Unit7.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
Sezon sezony[5];

__fastcall TForm3::TForm3(TComponent* Owner)
	: TForm(Owner)
{
 PageControl1->ActivePage = GlowneMenu;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::FormDestroy(TObject *Sender)
{
Application->Terminate();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button1Click(TObject *Sender)
{
PageControl1->ActivePage = RozpocznijGre;
	for (int i = 0; i < 5; ++i) {
		sezony[i].przygotuj();
		sezony[i].symuluj();
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button2Click(TObject *Sender)
{
PageControl1->ActivePage = ZasadyGry;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button3Click(TObject *Sender)
{
 PageControl1->ActivePage = GlowneMenu;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button4Click(TObject *Sender)
{
	Form1->Show();
	Form3->Hide();
}
//---------------------------------------------------------------------------



void __fastcall TForm3::Shape1MouseEnter(TObject *Sender)
{
Shape1->Brush->Color = clYellow;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape2MouseEnter(TObject *Sender)
{
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape3MouseEnter(TObject *Sender)
{
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
Shape3->Brush->Color = clYellow;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape4MouseEnter(TObject *Sender)
{
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
Shape3->Brush->Color = clYellow;
Shape4->Brush->Color = clYellow;
}
//---------------------------------------------------------------------------
 void __fastcall TForm3::Shape1MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
		  int X, int Y)
{
Label7->Visible=true;
Label8->Visible=false;
Label9->Visible=false;
Label10->Visible=false;
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clWhite;
Shape3->Brush->Color = clWhite;
Shape4->Brush->Color = clWhite;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape2MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
		  int X, int Y)
{
Label7->Visible=false;
Label8->Visible=true;
Label9->Visible=false;
Label10->Visible=false;
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
Shape3->Brush->Color = clWhite;
Shape4->Brush->Color = clWhite;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape3MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
		  int X, int Y)
{
Label7->Visible=false;
Label8->Visible=false;
Label9->Visible=true;
Label10->Visible=false;
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
Shape3->Brush->Color = clYellow;
Shape4->Brush->Color = clWhite;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape4MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
		  int X, int Y)
{
Shape1->Brush->Color = clYellow;
Shape2->Brush->Color = clYellow;
Shape3->Brush->Color = clYellow;
Shape4->Brush->Color = clYellow;

Label7->Visible=false;
Label8->Visible=false;
Label9->Visible=false;
Label10->Visible=true;

}
//---------------------------------------------------------------------------
void __fastcall TForm3::Shape1MouseLeave(TObject *Sender)
{

Shape1->Brush->Color = clWhite;

}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape2MouseLeave(TObject *Sender)
{

Shape1->Brush->Color = clWhite;
Shape2->Brush->Color = clWhite;

}
//---------------------------------------------------------------------------



void __fastcall TForm3::Shape4MouseLeave(TObject *Sender)
{

Shape1->Brush->Color = clWhite;
Shape2->Brush->Color = clWhite;
Shape3->Brush->Color = clWhite;
Shape4->Brush->Color = clWhite;

}
//---------------------------------------------------------------------------

void __fastcall TForm3::Shape3MouseLeave(TObject *Sender)
{

Shape1->Brush->Color = clWhite;
Shape2->Brush->Color = clWhite;
Shape3->Brush->Color = clWhite;
}
//---------------------------------------------------------------------------







void __fastcall TForm3::Button11Click(TObject *Sender)
{
	Memo1->Lines->Clear();
    vector<string> tabela = sezony[0].getTabela();

    for (string& linia : tabela) {
        Memo1->Lines->Add(String(linia.c_str()));
    }

}
//---------------------------------------------------------------------------


void __fastcall TForm3::Button5Click(TObject *Sender)
{
 PageControl1->ActivePage =Sezon1;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button12Click(TObject *Sender)
{
	Memo1->Lines->Clear();
	vector<string> tabela = sezony[0].getTopZawodnicy();

	for (string& linia : tabela) {
		Memo1->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button10Click(TObject *Sender)
{
	Memo2->Lines->Clear();
	vector<string> tabela = sezony[1].getTabela();

	for (string& linia : tabela) {
		Memo2->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button13Click(TObject *Sender)
{
	Memo2->Lines->Clear();
	vector<string> tabela = sezony[1].getTopZawodnicy();

	for (string& linia : tabela) {
		Memo2->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------


void __fastcall TForm3::Button6Click(TObject *Sender)
{
 PageControl1->ActivePage=Sezon2;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button14Click(TObject *Sender)
{
PageControl1->ActivePage=RozpocznijGre;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button17Click(TObject *Sender)
{
	Memo3->Lines->Clear();
	vector<string> tabela = sezony[2].getTabela();

	for (string& linia : tabela) {
		Memo3->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button18Click(TObject *Sender)
{
	Memo3->Lines->Clear();
	vector<string> tabela = sezony[2].getTopZawodnicy();

	for (string& linia : tabela) {
		Memo3->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button7Click(TObject *Sender)
{
PageControl1->ActivePage=Sezon3;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button20Click(TObject *Sender)
{
	Memo4->Lines->Clear();
	vector<string> tabela = sezony[3].getTabela();

	for (string& linia : tabela) {
		Memo4->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button19Click(TObject *Sender)
{
	Memo4->Lines->Clear();
	vector<string> tabela = sezony[3].getTopZawodnicy();

	for (string& linia : tabela) {
		Memo4->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button8Click(TObject *Sender)
{
PageControl1->ActivePage=Sezon4;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button23Click(TObject *Sender)
{
	Memo5->Lines->Clear();
	vector<string> tabela = sezony[4].getTabela();

	for (string& linia : tabela) {
		Memo5->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button24Click(TObject *Sender)
{
	Memo5->Lines->Clear();
	vector<string> tabela = sezony[4].getTopZawodnicy();

	for (string& linia : tabela) {
		Memo5->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button9Click(TObject *Sender)
{
PageControl1->ActivePage=Sezon5;
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button25Click(TObject *Sender)
{
PageControl1->ActivePage=Podsumowanie;
}
//---------------------------------------------------------------------------




void __fastcall TForm3::Button27Click(TObject *Sender)
{
	Memo6->Lines->Clear();

    vector<Sezon> wszystkieSezony(sezony, sezony + 5);

    vector<string> tabela = getTopZawodnicyZ5Sezonow(wszystkieSezony);

    for (const string& linia : tabela) {
        Memo6->Lines->Add(String(linia.c_str()));
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Button26Click(TObject *Sender)
{
	Memo6->Lines->Clear();

	vector<Sezon> wszystkieSezony(sezony, sezony + 5);

	vector<string> tabelaDruzyn = getTopDruzynyZ5Sezonow(wszystkieSezony);

	for (int i = 0; i < (int)tabelaDruzyn.size(); i++)
	{
		Memo6->Lines->Add(String(tabelaDruzyn[i].c_str()));
	}
}
//---------------------------------------------------------------------------

