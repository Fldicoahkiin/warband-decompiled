// FUN_0040cf80  Windows 0x40cf80

void __fastcall FUN_0040cf80(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  HWND pHVar4;
  WPARAM WVar5;
  UINT UVar6;
  undefined4 uVar7;
  int iVar8;
  LRESULT LVar9;
  BOOL BVar10;
  uint local_70;
  int local_6c;
  CHAR local_68 [49];
  undefined1 local_37;
  char local_34 [49];
  undefined1 local_3;
  
  pHVar4 = GetDlgItem((HWND)*param_1,0x3ea);
  WVar5 = SendMessageA(pHVar4,0x147,0,0);
  if ((int)WVar5 < 0) {
    local_70 = 0;
  }
  else {
    local_70 = SendMessageA(pHVar4,0x150,WVar5,0);
  }
  pHVar4 = GetDlgItem((HWND)*param_1,1000);
  WVar5 = SendMessageA(pHVar4,0x147,0,0);
  if ((int)WVar5 < 0) {
    local_6c = 0;
  }
  else {
    local_6c = SendMessageA(pHVar4,0x150,WVar5,0);
  }
  if ((local_70 != 0) && (local_6c != 0)) {
    UVar6 = IsDlgButtonChecked((HWND)*param_1,0x3f8);
    if (UVar6 != 0) {
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[3] = local_70;
      param_1[4] = local_6c;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
      SendMessageA(pHVar4,0x14b,0,0);
      uVar7 = FUN_0040edc0(param_1[9],1);
      FUN_0040c870(0x3eb,param_1[9],uVar7);
      FUN_0040c8b0(0x3eb,0);
      BVar10 = 0;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
      EnableWindow(pHVar4,BVar10);
      uVar1 = *(undefined2 *)(param_1 + 7);
      uVar2 = *(undefined2 *)(param_1 + 6);
      __snprintf(local_34,0x32,"%d by %d",param_1[6],param_1[7]);
      local_3 = 0;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3ec);
      SendMessageA(pHVar4,0x14b,0,0);
      FUN_0040c870(0x3ec,CONCAT22(uVar1,uVar2),local_34);
      FUN_0040c8b0(0x3ec,0);
      BVar10 = 0;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3ec);
      EnableWindow(pHVar4,BVar10);
      if (param_1[8] == 0) {
        lstrcpyA(local_68,"Default Rate");
      }
      else {
        __snprintf(local_68,0x32,"%d Hz",param_1[8]);
      }
      local_37 = 0;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3ee);
      SendMessageA(pHVar4,0x14b,0,0);
      FUN_0040c870(0x3ee,param_1[8],local_68);
      FUN_0040c8b0(0x3ee,0);
      BVar10 = 0;
      pHVar4 = GetDlgItem((HWND)*param_1,0x3ee);
      EnableWindow(pHVar4,BVar10);
      return;
    }
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[0x11] = local_70;
    param_1[0x12] = local_6c;
    pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
    SendMessageA(pHVar4,0x14b,0,0);
    local_70 = 0;
    if (*(int *)(*(int *)(local_6c + 0x138) + 0xc) != 0) {
      do {
        iVar8 = FUN_0040ed20(local_70);
        if (*(char *)(iVar8 + 0x10) == '\0') {
          iVar8 = *(int *)(iVar8 + 8);
          uVar7 = FUN_0040edc0(iVar8,1);
          cVar3 = FUN_0040c940(0x3eb,uVar7);
          if (cVar3 == '\0') {
            uVar7 = FUN_0040edc0(iVar8,1);
            FUN_0040c870(0x3eb,iVar8,uVar7);
            if (iVar8 == param_1[0x17]) {
              FUN_0040cd50(0x3eb,iVar8);
            }
          }
        }
        local_70 = local_70 + 1;
      } while (local_70 < *(uint *)(*(int *)(local_6c + 0x138) + 0xc));
    }
    pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
    LVar9 = SendMessageA(pHVar4,0x147,0,0);
    if (LVar9 < 0) {
      pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
      LVar9 = SendMessageA(pHVar4,0x146,0,0);
      if (LVar9 != 0) {
        FUN_0040c8b0(0x3eb,0);
      }
    }
    BVar10 = 1;
    pHVar4 = GetDlgItem((HWND)*param_1,0x3eb);
    EnableWindow(pHVar4,BVar10);
    BVar10 = 1;
    pHVar4 = GetDlgItem((HWND)*param_1,0x3ec);
    EnableWindow(pHVar4,BVar10);
    BVar10 = 1;
    pHVar4 = GetDlgItem((HWND)*param_1,0x3ee);
    EnableWindow(pHVar4,BVar10);
  }
  return;
}

