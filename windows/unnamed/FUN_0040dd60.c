// FUN_0040dd60  Windows 0x40dd60

void __fastcall FUN_0040dd60(undefined4 *param_1)

{
  int lParam;
  HWND pHVar1;
  WPARAM WVar2;
  int iVar3;
  int *piVar4;
  LPARAM LVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  code *pcVar10;
  int local_c;
  uint local_4;
  
  pcVar8 = GetDlgItem_exref;
  pHVar1 = GetDlgItem((HWND)*param_1,0x3f0);
  pcVar10 = SendMessageA_exref;
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((int)WVar2 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SendMessageA(pHVar1,0x150,WVar2,0);
  }
  if (*(char *)(param_1[1] + 0x24) != '\0') {
    if (*(char *)(param_1 + 2) == '\0') {
      param_1[0x18] = iVar3;
    }
    else {
      param_1[10] = iVar3;
    }
  }
  if (*(char *)(param_1 + 2) == '\0') {
    local_c = param_1[0x13];
  }
  else {
    local_c = param_1[5];
  }
  pHVar1 = GetDlgItem((HWND)*param_1,0x3ed);
  SendMessageA(pHVar1,0x14b,0,0);
  local_4 = 0;
  if (*(int *)(*(int *)(local_c + 0x18) + 0xc) != 0) {
    do {
      piVar4 = (int *)FUN_0040ed20(local_4);
      lParam = *piVar4;
      uVar9 = 0;
      if (*(int *)(*(int *)(local_c + 0x20) + 0xc) != 0) {
        do {
          piVar4 = (int *)FUN_0040ed20(uVar9);
          if ((*piVar4 == iVar3) && (piVar4[1] == lParam)) goto LAB_0040de8b;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(*(int *)(local_c + 0x20) + 0xc));
      }
      LVar5 = FUN_0040e790(lParam);
      pHVar1 = GetDlgItem((HWND)*param_1,0x3ed);
      WVar2 = SendMessageA(pHVar1,0x143,0,LVar5);
      SendMessageA(pHVar1,0x151,WVar2,lParam);
      if (*(char *)(param_1 + 2) == '\0') {
        iVar6 = param_1[0x19];
      }
      else {
        iVar6 = param_1[0xb];
      }
      if (lParam == iVar6) {
        FUN_0040cd50(0x3ed,lParam);
      }
LAB_0040de8b:
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(*(int *)(local_c + 0x18) + 0xc));
    pcVar8 = GetDlgItem_exref;
    pcVar10 = SendMessageA_exref;
  }
  uVar7 = (*pcVar8)(*param_1,0x3ed);
  iVar3 = (*pcVar10)(uVar7,0x147,0,0);
  if (iVar3 < 0) {
    uVar7 = (*pcVar8)(*param_1,0x3ed);
    iVar3 = (*pcVar10)(uVar7,0x146,0,0);
    if (iVar3 != 0) {
      LVar5 = (*pcVar8)(*param_1,0x3ed);
      (*pcVar10)(LVar5,0x14e,0,0);
      PostMessageA((HWND)*param_1,0x111,0x103ed,LVar5);
    }
  }
  return;
}

