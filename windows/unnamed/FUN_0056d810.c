// FUN_0056d810  Windows 0x56d810

void __fastcall FUN_0056d810(int param_1)

{
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  undefined1 local_58 [24];
  tagPAINTSTRUCT local_40;
  
  hdc = BeginPaint(*(HWND *)(param_1 + 0x37c),&local_40);
  hdc_00 = CreateCompatibleDC(hdc);
  h = SelectObject(hdc_00,*(HGDIOBJ *)(param_1 + 0x368));
  GetObjectA(*(HANDLE *)(param_1 + 0x368),0x18,local_58);
  BitBlt(hdc,0x108,0x3f,0x154,0x113,hdc_00,0,0,0xcc0020);
  SelectObject(hdc_00,h);
  DeleteDC(hdc_00);
  EndPaint(*(HWND *)(param_1 + 0x37c),&local_40);
  return;
}

