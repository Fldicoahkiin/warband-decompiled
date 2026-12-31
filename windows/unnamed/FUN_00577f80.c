// FUN_00577f80  Windows 0x577f80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00577f80(HWND param_1,int param_2,short param_3)

{
  char *pcVar1;
  HANDLE h;
  HFONT wParam;
  LPCSTR lpString;
  undefined4 local_10cc [3];
  int local_10c0;
  LOGFONTA local_103c;
  CHAR local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x577f8a;
  if (param_2 == 0x110) {
    h = (HANDLE)SendMessageA(param_1,0x31,0,0);
    GetObjectA(h,0x3c,&local_103c);
    local_103c.lfCharSet = FUN_0040ca30();
    wParam = CreateFontIndirectA(&local_103c);
    SendDlgItemMessageA(param_1,0xe0,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,2,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x4b9,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_1,0x4b8,0x30,(WPARAM)wParam,1);
    FUN_00452e40(local_10cc);
    FUN_00488350("module_system_folder",local_10cc);
    lpString = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(param_1,0x4b8,lpString);
    FUN_00452ed0();
    return 1;
  }
  if (param_2 == 0x111) {
    if (param_3 == 1) {
      GetDlgItemTextA(param_1,0x4b8,local_1000,0x1000);
      FUN_00452e60(local_1000);
      pcVar1 = (char *)FUN_00452f50(local_10c0 + -1);
      if (*pcVar1 != '\\') {
        FUN_00453220(0x5c);
      }
      FUN_004883c0("module_system_folder",local_10cc);
      EndDialog(param_1,2);
      FUN_00452ed0();
    }
    else if (param_3 == 2) {
      EndDialog(param_1,2);
      return 0;
    }
  }
  return 0;
}

