// FUN_0040d2b0  Windows 0x40d2b0

void __fastcall FUN_0040d2b0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  LPARAM lParam;
  char cVar3;
  UINT UVar4;
  HWND pHVar5;
  WPARAM WVar6;
  uint *puVar7;
  LRESULT LVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  LPARAM lParam_00;
  int iVar12;
  code *pcVar13;
  uint lParam_01;
  uint local_54;
  int local_50;
  uint local_4c;
  char local_34 [49];
  undefined1 local_3;
  
  UVar4 = IsDlgButtonChecked((HWND)*param_1,0x3f8);
  pcVar13 = GetDlgItem_exref;
  if (UVar4 == 0) {
    pHVar5 = GetDlgItem((HWND)*param_1,0x3ea);
    WVar6 = SendMessageA(pHVar5,0x147,0,0);
    if ((int)WVar6 < 0) {
      local_50 = 0;
    }
    else {
      local_50 = SendMessageA(pHVar5,0x150,WVar6,0);
    }
    pHVar5 = GetDlgItem((HWND)*param_1,0x3eb);
    WVar6 = SendMessageA(pHVar5,0x147,0,0);
    if ((int)WVar6 < 0) {
      local_54 = 0;
    }
    else {
      local_54 = SendMessageA(pHVar5,0x150,WVar6,0);
    }
    param_1[0x17] = local_54;
    pHVar5 = GetDlgItem((HWND)*param_1,0x3ec);
    SendMessageA(pHVar5,0x14b,0,0);
    local_4c = 0;
    if (*(int *)(*(int *)(local_50 + 0x450) + 0xc) != 0) {
      do {
        puVar7 = (uint *)FUN_0040ed20(local_4c);
        uVar1 = *puVar7;
        uVar2 = puVar7[1];
        if (puVar7[3] == local_54) {
          lParam_01 = uVar2 << 0x10 | uVar1 & 0xffff;
          __snprintf(local_34,0x32,"%d by %d",uVar1,uVar2);
          local_3 = 0;
          cVar3 = FUN_0040c940(0x3ec,local_34);
          if (cVar3 == '\0') {
            pHVar5 = GetDlgItem((HWND)*param_1,0x3ec);
            WVar6 = SendMessageA(pHVar5,0x143,0,(LPARAM)local_34);
            SendMessageA(pHVar5,0x151,WVar6,lParam_01);
            if ((param_1[0x14] == uVar1) && (param_1[0x15] == uVar2)) {
              FUN_0040cd50(0x3ec,lParam_01);
            }
          }
        }
        local_4c = local_4c + 1;
      } while (local_4c < *(uint *)(*(int *)(local_50 + 0x450) + 0xc));
    }
    pHVar5 = GetDlgItem((HWND)*param_1,0x3ec);
    LVar8 = SendMessageA(pHVar5,0x147,0,0);
    if (LVar8 < 0) {
      pHVar5 = GetDlgItem((HWND)*param_1,0x3ec);
      LVar8 = SendMessageA(pHVar5,0x146,0,0);
      if (LVar8 != 0) {
        pHVar5 = GetDlgItem((HWND)*param_1,0x3ec);
        SendMessageA(pHVar5,0x14e,0,0);
        PostMessageA((HWND)*param_1,0x111,0x103ec,(LPARAM)pHVar5);
      }
    }
  }
  pHVar5 = GetDlgItem((HWND)*param_1,1000);
  WVar6 = SendMessageA(pHVar5,0x147,0,0);
  if ((-1 < (int)WVar6) && (LVar8 = SendMessageA(pHVar5,0x150,WVar6,0), LVar8 != 0)) {
    pHVar5 = GetDlgItem((HWND)*param_1,0x3ef);
    SendMessageA(pHVar5,0x14b,0,0);
    local_4c = 0;
    if (*(int *)(*(int *)(LVar8 + 0x138) + 0xc) != 0) {
      do {
        iVar9 = FUN_0040ed20(local_4c);
        if (*(char *)(iVar9 + 0x10) == *(char *)(param_1 + 2)) {
          puVar10 = param_1 + 6;
          if (*(char *)(param_1 + 2) == '\0') {
            puVar10 = param_1 + 0x14;
          }
          if (*(int *)(iVar9 + 8) == puVar10[3]) {
            uVar11 = FUN_0040edc0(*(undefined4 *)(iVar9 + 0xc),1);
            cVar3 = FUN_0040c940(0x3ef,uVar11);
            if (cVar3 == '\0') {
              lParam_00 = FUN_0040edc0(*(undefined4 *)(iVar9 + 0xc),1);
              lParam = *(LPARAM *)(iVar9 + 0xc);
              pHVar5 = GetDlgItem((HWND)*param_1,0x3ef);
              WVar6 = SendMessageA(pHVar5,0x143,0,lParam_00);
              SendMessageA(pHVar5,0x151,WVar6,lParam);
              if (*(char *)(param_1 + 2) == '\0') {
                iVar12 = param_1[0x13];
              }
              else {
                iVar12 = param_1[5];
              }
              if (*(int *)(iVar9 + 0xc) == *(int *)(iVar12 + 0xc)) {
                FUN_0040cd50(0x3ef,*(int *)(iVar9 + 0xc));
              }
            }
          }
        }
        local_4c = local_4c + 1;
      } while (local_4c < *(uint *)(*(int *)(LVar8 + 0x138) + 0xc));
      pcVar13 = GetDlgItem_exref;
    }
    pHVar5 = (HWND)(*pcVar13)(*param_1,0x3ef);
    LVar8 = SendMessageA(pHVar5,0x147,0,0);
    if (LVar8 < 0) {
      pHVar5 = (HWND)(*pcVar13)(*param_1,0x3ef);
      LVar8 = SendMessageA(pHVar5,0x146,0,0);
      if (LVar8 != 0) {
        pHVar5 = (HWND)(*pcVar13)(*param_1,0x3ef);
        SendMessageA(pHVar5,0x14e,0,0);
        PostMessageA((HWND)*param_1,0x111,0x103ef,(LPARAM)pHVar5);
      }
    }
  }
  return;
}

