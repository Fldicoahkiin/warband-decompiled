// FUN_00585a30  Windows 0x585a30

undefined4 __thiscall FUN_00585a30(int param_1,HWND param_2,int param_3,short param_4)

{
  char cVar1;
  HANDLE h;
  HFONT wParam;
  LPCSTR pCVar2;
  undefined1 auStack_1ea [50];
  LOGFONTA aLStack_1b8 [2];
  undefined1 auStack_128 [144];
  undefined1 auStack_98 [152];
  
  if (param_3 == 0x110) {
    *(HWND *)(param_1 + 0x3a0) = param_2;
    Ordinal_9(param_2,"Dialog");
    h = (HANDLE)SendMessageA(param_2,0x31,0,0);
    GetObjectA(h,0x3c,auStack_1ea + -10);
    FUN_0040ca30();
    wParam = CreateFontIndirectA((LOGFONTA *)(auStack_1ea + -10));
    SendDlgItemMessageA(param_2,0xb1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,1,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,2,0x30,(WPARAM)wParam,1);
    SendDlgItemMessageA(param_2,0x417,0x30,(WPARAM)wParam,1);
    SendMessageA(*(HWND *)(param_1 + 0x3a0),0xc,0,0x7c0dd8);
    FUN_00452e60("ui_switch_to_turkish_explanation");
    FUN_0045b0b0(aLStack_1b8);
    pCVar2 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x3a0),0x417,pCVar2);
    FUN_00452ed0();
    FUN_00452e60("ui_switch_to_turkish_yes");
    FUN_0045b0b0(auStack_128);
    pCVar2 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x3a0),1,pCVar2);
    FUN_00452ed0();
    FUN_00452e60("ui_switch_to_turkish_no");
    FUN_0045b0b0(auStack_98);
    pCVar2 = (LPCSTR)FUN_00452f30();
    SetDlgItemTextA(*(HWND *)(param_1 + 0x3a0),2,pCVar2);
    FUN_00452ed0();
    FUN_005859e0();
  }
  else {
    if (param_3 != 0x111) {
      return 0;
    }
    if (param_4 == 1) {
      FUN_00452e60(&DAT_007c0b18);
      cVar1 = FUN_00578950();
      if (cVar1 != '\0') {
        FUN_0056d430();
      }
      EndDialog(param_2,1);
      return 1;
    }
    if (param_4 == 2) {
      EndDialog(param_2,2);
      return 1;
    }
  }
  return 1;
}

