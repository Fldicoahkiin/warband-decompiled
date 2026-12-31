// FUN_0040d820  Windows 0x40d820

void __fastcall FUN_0040d820(undefined4 *param_1)

{
  uint lParam;
  HWND pHVar1;
  WPARAM WVar2;
  int iVar3;
  int *piVar4;
  LPARAM LVar5;
  int iVar6;
  LRESULT LVar7;
  LPARAM *pLVar8;
  uint *puVar9;
  uint uVar10;
  int unaff_EBX;
  code *pcVar11;
  int unaff_ESI;
  BOOL bEnable;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint local_14;
  uint local_c;
  int local_8;
  int local_4;
  
  pcVar11 = GetDlgItem_exref;
  pHVar1 = GetDlgItem((HWND)*param_1,1000);
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((int)WVar2 < 0) {
    local_c = 0;
  }
  else {
    local_c = SendMessageA(pHVar1,0x150,WVar2,0);
  }
  pHVar1 = GetDlgItem((HWND)*param_1,0x3eb);
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((int)WVar2 < 0) {
    local_8 = 0;
  }
  else {
    local_8 = SendMessageA(pHVar1,0x150,WVar2,0);
  }
  pHVar1 = GetDlgItem((HWND)*param_1,0x3ef);
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((int)WVar2 < 0) {
    local_4 = 0;
  }
  else {
    local_4 = SendMessageA(pHVar1,0x150,WVar2,0);
  }
  if (local_c == 0) {
    return;
  }
  local_14 = 0;
  if (*(int *)(*(int *)(local_c + 0x138) + 0xc) == 0) {
    return;
  }
  while (((iVar3 = FUN_0040ed20(local_14), *(char *)(iVar3 + 0x10) != *(char *)(param_1 + 2) ||
          (*(int *)(iVar3 + 8) != local_8)) || (*(int *)(iVar3 + 0xc) != local_4))) {
    local_14 = local_14 + 1;
    if (*(uint *)(*(int *)(local_c + 0x138) + 0xc) <= local_14) {
      return;
    }
  }
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[0x13] = iVar3;
  }
  else {
    param_1[5] = iVar3;
  }
  pHVar1 = GetDlgItem((HWND)*param_1,0x3f0);
  SendMessageA(pHVar1,0x14b,0,0);
  if (*(char *)(param_1[1] + 0x24) == '\0') {
    bEnable = 0;
    pHVar1 = GetDlgItem((HWND)*param_1,0x3f0);
    EnableWindow(pHVar1,bEnable);
    pHVar1 = GetDlgItem((HWND)*param_1,0x3f0);
    WVar2 = SendMessageA(pHVar1,0x143,0,0x7c0bd8);
    SendMessageA(pHVar1,0x151,WVar2,0);
  }
  else {
    local_c = 0;
    if (*(int *)(*(int *)(iVar3 + 0x14) + 0xc) != 0) {
      do {
        piVar4 = (int *)FUN_0040ed20(local_c);
        iVar12 = *piVar4;
        LVar5 = FUN_0040edc0(iVar12,1);
        pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f0);
        WVar2 = SendMessageA(pHVar1,0x143,0,LVar5);
        SendMessageA(pHVar1,0x151,WVar2,iVar12);
        if (*(char *)(param_1 + 2) == '\0') {
          iVar6 = param_1[0x18];
        }
        else {
          iVar6 = param_1[10];
        }
        if (iVar12 == iVar6) {
          FUN_0040cd50(0x3f0,iVar12);
        }
        local_c = local_c + 1;
        pcVar11 = GetDlgItem_exref;
      } while (local_c < *(uint *)(*(int *)(iVar3 + 0x14) + 0xc));
    }
    pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f0);
    LVar7 = SendMessageA(pHVar1,0x147,0,0);
    if (-1 < LVar7) goto LAB_0040da8f;
    pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f0);
    LVar7 = SendMessageA(pHVar1,0x146,0,0);
    if (LVar7 == 0) goto LAB_0040da8f;
  }
  FUN_0040c8b0(0x3f0,0);
LAB_0040da8f:
  iVar12 = 0x3f1;
  pHVar1 = (HWND)(*pcVar11)(*param_1);
  SendMessageA(pHVar1,0x14b,0,0);
  local_14 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x24) + 0xc) != 0) {
    do {
      pLVar8 = (LPARAM *)FUN_0040ed20(local_14);
      LVar5 = *pLVar8;
      switch(LVar5) {
      case 0:
        pcVar14 = "SOFTWARE_VP";
        break;
      case 1:
        pcVar14 = "MIXED_VP";
        break;
      case 2:
        pcVar14 = "HARDWARE_VP";
        break;
      case 3:
        pcVar14 = "PURE_HARDWARE_VP";
        break;
      default:
        pcVar14 = "Unknown VertexProcessingType";
      }
      pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f1);
      WVar2 = SendMessageA(pHVar1,0x143,0,(LPARAM)pcVar14);
      SendMessageA(pHVar1,0x151,WVar2,LVar5);
      if (*(char *)(param_1 + 2) == '\0') {
        iVar3 = param_1[0x1b];
      }
      else {
        iVar3 = param_1[0xd];
      }
      if (LVar5 == iVar3) {
        FUN_0040cd50(0x3f1,LVar5);
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(*(int *)(unaff_EBX + 0x24) + 0xc));
    iVar3 = unaff_EBX;
  }
  pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f1);
  LVar7 = SendMessageA(pHVar1,0x147,0,0);
  if (LVar7 < 0) {
    pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f1);
    LVar7 = SendMessageA(pHVar1,0x146,0,0);
    if (LVar7 != 0) {
      pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f1);
      SendMessageA(pHVar1,0x14e,0,0);
      PostMessageA((HWND)*param_1,0x111,0x103f1,(LPARAM)pHVar1);
      iVar3 = unaff_ESI;
    }
  }
  pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f2);
  SendMessageA(pHVar1,0x14b,0,0);
  uVar13 = 0;
  if (*(int *)(*(int *)(iVar3 + 0x28) + 0xc) != 0) {
    do {
      puVar9 = (uint *)FUN_0040ed20(uVar13);
      lParam = *puVar9;
      if (lParam < 5) {
        if (lParam == 4) {
          pcVar14 = "D3DPRESENT_INTERVAL_THREE";
        }
        else if (lParam == 0) {
          pcVar14 = "D3DPRESENT_INTERVAL_DEFAULT";
        }
        else if (lParam == 1) {
          pcVar14 = "D3DPRESENT_INTERVAL_ONE";
        }
        else {
          if (lParam != 2) goto LAB_0040dc5c;
          pcVar14 = "D3DPRESENT_INTERVAL_TWO";
        }
      }
      else if (lParam == 8) {
        pcVar14 = "D3DPRESENT_INTERVAL_FOUR";
      }
      else if (lParam == 0x80000000) {
        pcVar14 = "D3DPRESENT_INTERVAL_IMMEDIATE";
      }
      else {
LAB_0040dc5c:
        pcVar14 = "Unknown PresentInterval";
      }
      pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f2);
      WVar2 = SendMessageA(pHVar1,0x143,0,(LPARAM)pcVar14);
      SendMessageA(pHVar1,0x151,WVar2,lParam);
      if (*(char *)(param_1 + 2) == '\0') {
        uVar10 = param_1[0x1c];
      }
      else {
        uVar10 = param_1[0xe];
      }
      if (lParam == uVar10) {
        FUN_0040cd50(0x3f2,lParam);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(*(int *)(iVar12 + 0x28) + 0xc));
  }
  pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f2);
  LVar7 = SendMessageA(pHVar1,0x147,0,0);
  if (LVar7 < 0) {
    pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f2);
    LVar7 = SendMessageA(pHVar1,0x146,0,0);
    if (LVar7 != 0) {
      pHVar1 = (HWND)(*pcVar11)(*param_1,0x3f2);
      SendMessageA(pHVar1,0x14e,0,0);
      PostMessageA((HWND)*param_1,0x111,0x103f2,(LPARAM)pHVar1);
    }
  }
  return;
}

