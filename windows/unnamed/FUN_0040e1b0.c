// FUN_0040e1b0  Windows 0x40e1b0

void __fastcall FUN_0040e1b0(undefined4 *param_1)

{
  HWND pHVar1;
  WPARAM wParam;
  LRESULT LVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  BOOL bEnable;
  uint uStack_4;
  
  pHVar1 = GetDlgItem((HWND)*param_1,1000);
  wParam = SendMessageA(pHVar1,0x147,0,0);
  if (-1 < (int)wParam) {
    LVar2 = SendMessageA(pHVar1,0x150,wParam,0);
    if (LVar2 != 0) {
      if (*(char *)(param_1 + 2) == '\0') {
        param_1[0x12] = LVar2;
      }
      else {
        param_1[4] = LVar2;
      }
      BVar4 = 0;
      uVar5 = 0;
      uStack_4 = 0;
      if (*(int *)(*(int *)(LVar2 + 0x138) + 0xc) != 0) {
        do {
          iVar3 = FUN_0040ed20(uVar5);
          if (*(char *)(iVar3 + 0x10) == '\0') {
            uStack_4 = 0x1000000;
          }
          else {
            BVar4 = 1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(*(int *)(LVar2 + 0x138) + 0xc));
      }
      bEnable = BVar4;
      pHVar1 = GetDlgItem((HWND)*param_1,0x3f8);
      EnableWindow(pHVar1,bEnable);
      uStack_4 = uStack_4 >> 0x18;
      pHVar1 = GetDlgItem((HWND)*param_1,0x3fa);
      EnableWindow(pHVar1,uStack_4);
      if ((*(char *)(param_1 + 2) == '\0') || ((char)BVar4 == '\0')) {
        CheckRadioButton((HWND)*param_1,0x3f8,0x3fa,0x3fa);
        FUN_0040cf80();
        return;
      }
      CheckRadioButton((HWND)*param_1,0x3f8,0x3fa,0x3f8);
      FUN_0040cf80();
      return;
    }
  }
  return;
}

