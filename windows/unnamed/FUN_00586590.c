// FUN_00586590  Windows 0x586590

void __fastcall FUN_00586590(int param_1)

{
  float fVar1;
  uint uVar2;
  HWND pHVar3;
  int iVar4;
  int iVar5;
  UINT uValue;
  undefined4 *puVar6;
  undefined4 *puVar7;
  UINT UVar8;
  char *pcVar9;
  LPCSTR lpString;
  UINT local_194;
  float local_190;
  float local_18c;
  float local_188;
  CHAR local_180 [128];
  undefined4 local_100 [12];
  float local_d0;
  float local_cc;
  float local_c8;
  CHAR local_c0 [188];
  
  local_190 = 1.0;
  local_18c = 1.0;
  local_188 = 1.0;
  if (*(int *)(DAT_008b82a0 + 0x19394) == 0) {
    uVar2 = *(uint *)(DAT_008b82a0 + 0x194e4);
    if ((int)uVar2 < 0) {
      uValue = local_194;
      UVar8 = local_194;
    }
    else {
      iVar4 = (uVar2 & 0xf) * 0x298 + *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar2 >> 4) * 4);
      local_190 = *(float *)(iVar4 + 0x158);
      uValue = *(UINT *)(iVar4 + 0x244);
      puVar6 = (undefined4 *)(iVar4 + 0x18);
      puVar7 = local_100;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      local_18c = *(float *)(iVar4 + 0x15c);
      UVar8 = *(UINT *)(iVar4 + 0x1ac);
      local_188 = *(float *)(iVar4 + 0x160);
      local_194 = *(UINT *)(iVar4 + 0x248);
      FUN_0057a110();
    }
  }
  else {
    fVar1 = *(float *)(DAT_008b82a0 + 0x193a8);
    local_18c = *(float *)(DAT_008b82a0 + 0x1939c);
    puVar6 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc678) + 0x58);
    puVar7 = local_100;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    local_c8 = fVar1 + local_c8;
    local_190 = *(float *)(DAT_008b82a0 + 0x19398);
    UVar8 = *(UINT *)(DAT_008b82a0 + 0x193b4);
    local_188 = *(float *)(DAT_008b82a0 + 0x193a0);
    local_194 = 0;
    FUN_00404380(local_c0,0x80);
    uValue = 0;
  }
  if ((*(int *)(DAT_008b82a0 + 0x194e4) < 0) && (*(int *)(DAT_008b82a0 + 0x19394) == 0)) {
    FUN_00404380(local_180,0x80);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x439,local_180);
    FUN_00404380(local_180,0x80);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x435,local_180);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x436,local_180);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x437,local_180);
    FUN_00404380(local_180,0x80);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48b,local_180);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48c,local_180);
    SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48d,local_180);
    return;
  }
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x439,local_c0);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_d0);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x435,local_180);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_cc);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x436,local_180);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_c8);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x437,local_180);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_190);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48b,local_180);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_18c);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48c,local_180);
  __snprintf(local_180,0x80,(char *)&PTR_LAB_00818c08,(double)local_188);
  SetDlgItemTextA(*(HWND *)(param_1 + 0x390),0x48d,local_180);
  SetDlgItemInt(*(HWND *)(param_1 + 0x390),0x43a,uValue,0);
  SetDlgItemInt(*(HWND *)(param_1 + 0x390),0x43b,local_194,0);
  if (UVar8 == 1) {
    pcVar9 = "Entry No:";
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44e);
    SetWindowTextA(pHVar3,pcVar9);
    lpString = "";
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44f);
    SetWindowTextA(pHVar3,lpString);
    return;
  }
  if (UVar8 == 5) {
    pcVar9 = "Entry No:";
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44e);
    SetWindowTextA(pHVar3,pcVar9);
    pcVar9 = "Menu Item No:";
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44f);
    SetWindowTextA(pHVar3,pcVar9);
    return;
  }
  pcVar9 = "Var No:";
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44e);
  SetWindowTextA(pHVar3,pcVar9);
  pcVar9 = "Var2 No:";
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x390),0x44f);
  SetWindowTextA(pHVar3,pcVar9);
  return;
}

