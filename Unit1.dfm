object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 549
  ClientWidth = 1061
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  Visible = True
  OnDestroy = FormDestroy
  TextHeight = 15
  object Label1: TLabel
    Left = 191
    Top = 520
    Width = 660
    Height = 32
    Alignment = taCenter
    Caption = 
      '----------------------------------------------------------------' +
      '--'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI'
    Font.Style = []
    ParentFont = False
  end
  object Label2: TLabel
    Left = 191
    Top = 8
    Width = 660
    Height = 32
    Alignment = taCenter
    Caption = 
      '----------------------------------------------------------------' +
      '--'
    Font.Charset = DEFAULT_CHARSET
    Font.Color = clWindowText
    Font.Height = -24
    Font.Name = 'Segoe UI'
    Font.Style = []
    ParentFont = False
    OnClick = Label2Click
  end
  object Button1: TButton
    Left = 448
    Top = 88
    Width = 153
    Height = 73
    Caption = 'Graj'
    Font.Charset = EASTEUROPE_CHARSET
    Font.Color = clWindowText
    Font.Height = -27
    Font.Name = 'Comic Sans MS'
    Font.Style = []
    ParentFont = False
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button3: TButton
    Left = 448
    Top = 216
    Width = 153
    Height = 73
    Caption = 'Motywy'
    Font.Charset = EASTEUROPE_CHARSET
    Font.Color = clWindowText
    Font.Height = -27
    Font.Name = 'Comic Sans MS'
    Font.Style = []
    ParentFont = False
    TabOrder = 1
    OnClick = WlaczMotywy
  end
  object Button4: TButton
    Left = 400
    Top = 424
    Width = 233
    Height = 73
    Caption = 'O AUTORZE'
    Font.Charset = EASTEUROPE_CHARSET
    Font.Color = clWindowText
    Font.Height = -27
    Font.Name = 'Comic Sans MS'
    Font.Style = []
    ParentFont = False
    TabOrder = 2
    OnClick = Button4Click
  end
end
