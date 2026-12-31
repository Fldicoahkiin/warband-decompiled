// FUN_005859e0  Windows 0x5859e0

void __fastcall FUN_005859e0(int param_1)

{
  LPCSTR lpString;
  undefined1 local_90 [144];
  
  FUN_00452e60("ui_ok2");
  FUN_0045b0b0(local_90);
  lpString = (LPCSTR)FUN_00452f30();
  SetDlgItemTextA(*(HWND *)(param_1 + 0x38c),1,lpString);
  FUN_00452ed0();
  return;
}

