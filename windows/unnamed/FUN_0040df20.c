// FUN_0040df20  Windows 0x40df20

void __fastcall FUN_0040df20(undefined4 *param_1)

{
  HWND pHVar1;
  WPARAM WVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  LRESULT LVar7;
  code *pcVar8;
  uint uVar9;
  int local_70;
  uint local_68;
  CHAR local_64 [100];
  
  pcVar8 = GetDlgItem_exref;
  pHVar1 = GetDlgItem((HWND)*param_1,0x3ed);
  WVar2 = SendMessageA(pHVar1,0x147,0,0);
  if ((int)WVar2 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SendMessageA(pHVar1,0x150,WVar2,0);
  }
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[0x19] = iVar3;
  }
  else {
    param_1[0xb] = iVar3;
  }
  if (*(char *)(param_1 + 2) == '\0') {
    local_70 = param_1[0x13];
  }
  else {
    local_70 = param_1[5];
  }
  uVar9 = 0;
  local_68 = 0;
  if (*(int *)(*(int *)(local_70 + 0x18) + 0xc) != 0) {
    do {
      piVar4 = (int *)FUN_0040ed20(uVar9);
      if (*piVar4 == iVar3) {
        puVar5 = (uint *)FUN_0040ed20(uVar9);
        local_68 = *puVar5;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(*(int *)(local_70 + 0x18) + 0xc));
  }
  pHVar1 = GetDlgItem((HWND)*param_1,0x3f3);
  SendMessageA(pHVar1,0x14b,0,0);
  if (local_68 != 0) {
    uVar9 = 0;
    do {
      wsprintfA(local_64,"%d",uVar9);
      pHVar1 = (HWND)(*pcVar8)(*param_1,0x3f3);
      WVar2 = SendMessageA(pHVar1,0x143,0,(LPARAM)local_64);
      SendMessageA(pHVar1,0x151,WVar2,uVar9);
      if (*(char *)(param_1 + 2) == '\0') {
        uVar6 = param_1[0x1a];
      }
      else {
        uVar6 = param_1[0xc];
      }
      if (uVar9 == uVar6) {
        FUN_0040cd50(0x3f3,uVar9);
      }
      uVar9 = uVar9 + 1;
      pcVar8 = GetDlgItem_exref;
    } while (uVar9 < local_68);
  }
  pHVar1 = (HWND)(*pcVar8)(*param_1,0x3f3);
  LVar7 = SendMessageA(pHVar1,0x147,0,0);
  if (LVar7 < 0) {
    pHVar1 = (HWND)(*pcVar8)(*param_1,0x3f3);
    LVar7 = SendMessageA(pHVar1,0x146,0,0);
    if (LVar7 != 0) {
      pHVar1 = (HWND)(*pcVar8)(*param_1,0x3f3);
      SendMessageA(pHVar1,0x14e,0,0);
      PostMessageA((HWND)*param_1,0x111,0x103f3,(LPARAM)pHVar1);
    }
  }
  return;
}

