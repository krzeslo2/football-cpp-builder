//---------------------------------------------------------------------------

#ifndef Unit3H
#define Unit3H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.ExtCtrls.hpp>
//---------------------------------------------------------------------------
class TForm3 : public TForm
{
__published:	// IDE-managed Components
	TPageControl *PageControl1;
	TTabSheet *GlowneMenu;
	TButton *Button1;
	TButton *Button2;
	TTabSheet *RozpocznijGre;
	TTabSheet *ZasadyGry;
	TButton *Button3;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TButton *Button4;
	TLabel *Label4;
	TLabel *Label5;
	TTabSheet *Mecze;
	TButton *Button5;
	TButton *Button6;
	TButton *Button7;
	TButton *Button8;
	TButton *Button9;
	TLabel *Label6;
	TShape *Shape1;
	TShape *Shape2;
	TShape *Shape3;
	TShape *Shape4;
	TLabel *Label7;
	TLabel *Label8;
	TLabel *Label9;
	TLabel *Label10;
	TLabel *Label11;
	TTabSheet *Sezon1;
	TLabel *Label12;
	TMemo *Memo1;
	TButton *Button11;
	TButton *Button12;
	TTabSheet *Sezon2;
	TLabel *Label13;
	TButton *Button10;
	TButton *Button13;
	TButton *Button14;
	TButton *Button15;
	TMemo *Memo2;
	TTabSheet *Sezon3;
	TMemo *Memo3;
	TButton *Button16;
	TLabel *Label14;
	TButton *Button17;
	TButton *Button18;
	TTabSheet *Sezon4;
	TButton *Button19;
	TButton *Button20;
	TLabel *Label15;
	TButton *Button21;
	TMemo *Memo4;
	TTabSheet *Sezon5;
	TMemo *Memo5;
	TButton *Button22;
	TLabel *Label16;
	TButton *Button23;
	TButton *Button24;
	TButton *Button25;
	TTabSheet *Podsumowanie;
	TMemo *Memo6;
	TLabel *Label17;
	TButton *Button27;
	TButton *Button26;
	void __fastcall FormDestroy(TObject *Sender);
	void __fastcall Button1Click(TObject *Sender);
	void __fastcall Button2Click(TObject *Sender);
	void __fastcall Button3Click(TObject *Sender);
	void __fastcall Button4Click(TObject *Sender);
	void __fastcall Shape1MouseEnter(TObject *Sender);
	void __fastcall Shape2MouseEnter(TObject *Sender);
	void __fastcall Shape3MouseEnter(TObject *Sender);
	void __fastcall Shape4MouseEnter(TObject *Sender);
	void __fastcall Shape1MouseLeave(TObject *Sender);
	void __fastcall Shape2MouseLeave(TObject *Sender);
	void __fastcall Shape4MouseLeave(TObject *Sender);
	void __fastcall Shape3MouseLeave(TObject *Sender);
	void __fastcall Shape1MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
          int X, int Y);
	void __fastcall Shape2MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
          int X, int Y);
	void __fastcall Shape3MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
          int X, int Y);
	void __fastcall Shape4MouseDown(TObject *Sender, TMouseButton Button, TShiftState Shift,
          int X, int Y);
	void __fastcall Button11Click(TObject *Sender);
	void __fastcall Button5Click(TObject *Sender);
	void __fastcall Button12Click(TObject *Sender);
	void __fastcall Button10Click(TObject *Sender);
	void __fastcall Button13Click(TObject *Sender);
	void __fastcall Button6Click(TObject *Sender);
	void __fastcall Button14Click(TObject *Sender);
	void __fastcall Button17Click(TObject *Sender);
	void __fastcall Button18Click(TObject *Sender);
	void __fastcall Button7Click(TObject *Sender);
	void __fastcall Button20Click(TObject *Sender);
	void __fastcall Button19Click(TObject *Sender);
	void __fastcall Button8Click(TObject *Sender);
	void __fastcall Button23Click(TObject *Sender);
	void __fastcall Button24Click(TObject *Sender);
	void __fastcall Button9Click(TObject *Sender);
	void __fastcall Button25Click(TObject *Sender);
	void __fastcall Button27Click(TObject *Sender);
	void __fastcall Button26Click(TObject *Sender);




private:	// User declarations
public:		// User declarations
	__fastcall TForm3(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm3 *Form3;
//---------------------------------------------------------------------------
#endif
