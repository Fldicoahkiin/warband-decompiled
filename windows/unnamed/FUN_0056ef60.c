// FUN_0056ef60  Windows 0x56ef60

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056ef60(int param_1,char param_2)

{
  HWND pHVar1;
  LPARAM lParam;
  char *pcVar2;
  int iVar3;
  LRESULT LVar4;
  uint uVar5;
  UINT UVar6;
  WPARAM WVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 *lParam_00;
  tagRECT *lpRect;
  undefined1 local_11a1;
  int local_11a0;
  int local_119c;
  int local_1198;
  int local_1194;
  int local_1190;
  int local_118c;
  int local_1188;
  int local_1184;
  int local_1180;
  undefined4 local_117c;
  int local_1178;
  undefined4 local_1174 [2];
  undefined4 local_116c;
  undefined4 local_1168;
  uint local_1164;
  uint local_1158;
  tagRECT local_1130;
  undefined1 local_1120 [144];
  undefined4 local_1090 [3];
  int local_1084;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x56ef6a;
  piVar9 = &local_1198;
  WVar7 = 0;
  UVar6 = 0x434;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
  local_1180 = local_1194;
  local_1190 = local_1198;
  FUN_00453cc0(&local_1190,&local_1180);
  FUN_004545b0(local_1198,param_1);
  FUN_00452e40(local_1090);
  lParam_00 = local_1000;
  WVar7 = 0;
  UVar6 = 0x43e;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)lParam_00);
  FUN_00452e60(local_1000);
  FUN_00453740(local_1120);
  FUN_00452ed0();
  local_1174[0] = 2;
  lParam = FUN_00452f30();
  puVar8 = local_1174;
  UVar6 = 0x461;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,(WPARAM)puVar8,lParam);
  local_1194 = *(int *)(param_1 + 0xc) + local_1198;
  local_11a1 = 0x22;
  local_11a0 = FUN_004535f0(&local_11a1,0);
  local_119c = 0;
  local_116c = 0x3c;
  local_1168 = 0x40000000;
  local_1164 = 0;
  while( true ) {
    local_1188 = local_119c + local_1198;
    if (local_11a0 < 0) {
      local_1184 = local_1194;
    }
    else {
      local_1184 = local_11a0 + local_1198;
    }
    piVar9 = &local_1188;
    WVar7 = 0;
    UVar6 = 0x437;
    pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
    SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
    puVar8 = &local_116c;
    WVar7 = 1;
    UVar6 = 0x444;
    local_1158 = -(uint)(param_2 != '\0') & 0xc80000;
    pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
    SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)puVar8);
    if (local_11a0 < 0) break;
    local_11a1 = 0x22;
    local_119c = FUN_004535f0(&local_11a1,local_11a0 + 1);
    local_119c = local_119c + 1;
    if (local_119c < 1) {
      local_11a0 = -1;
    }
    else {
      local_1184 = local_119c + local_1198;
      local_1188 = local_11a0 + local_1198;
      piVar9 = &local_1188;
      WVar7 = 0;
      UVar6 = 0x437;
      pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
      SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
      puVar8 = &local_116c;
      WVar7 = 1;
      UVar6 = 0x444;
      local_1158 = (-(uint)(param_2 != '\0') & 0xc80000) + 0xc800;
      pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
      SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)puVar8);
      local_11a1 = 0x22;
      local_11a0 = FUN_004535f0(&local_11a1,local_119c);
    }
  }
  if (param_2 == '\0') {
    FUN_00452e60(&DAT_008130fc);
    local_11a0 = FUN_00453bc0(local_1120,0);
    local_11a0 = local_11a0 + 3;
    FUN_00452ed0();
    FUN_00452e60(&DAT_008130fc);
    local_1190 = FUN_00453bc0(local_1120,0);
    local_1190 = local_1190 + 3;
    FUN_00452ed0();
    while (2 < local_11a0) {
      local_11a1 = 0x2c;
      local_119c = FUN_004535f0(&local_11a1,local_11a0);
      if (local_119c < 0) {
        local_119c = *(int *)(param_1 + 0xc);
      }
      if (local_1190 < 3) {
LAB_0056f337:
        local_1184 = local_119c + local_1198;
        piVar9 = &local_1188;
        WVar7 = 0;
        UVar6 = 0x437;
        local_1188 = local_11a0 + local_1198;
        pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
        SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
        puVar8 = &local_116c;
        WVar7 = 1;
        UVar6 = 0x444;
        local_1158 = 0xff;
        pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
        SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)puVar8);
      }
      else {
        local_11a1 = 0x2c;
        local_1180 = FUN_004535f0(&local_11a1,local_1190);
        if (local_1180 < 0) {
          local_1180 = local_1084;
        }
        FUN_00453c40(local_1120,&local_11a0,&local_119c);
        pcVar2 = (char *)FUN_00452f30();
        iVar3 = FUN_00626c10(pcVar2);
        FUN_00452ed0();
        FUN_00453c40(local_1120,&local_1190,&local_1180);
        pcVar2 = (char *)FUN_00452f30();
        local_118c = FUN_00626c10(pcVar2);
        FUN_00452ed0();
        if (iVar3 != local_118c) goto LAB_0056f337;
      }
      FUN_00452e60(&DAT_008130fc);
      local_11a0 = FUN_00453bc0(local_1120,local_11a0);
      local_11a0 = local_11a0 + 3;
      FUN_00452ed0();
      FUN_00452e60(&DAT_008130fc);
      local_1190 = FUN_00453bc0(local_1120,local_1190);
      local_1190 = local_1190 + 3;
      FUN_00452ed0();
    }
  }
  WVar7 = 0;
  UVar6 = 0x436;
  iVar3 = local_1198;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  LVar4 = SendMessageA(pHVar1,UVar6,WVar7,iVar3);
  lpRect = &local_1130;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  GetWindowRect(pHVar1,lpRect);
  local_1178 = (LVar4 + -5) * 0x11;
  local_117c = 0;
  uVar5 = local_1178 - _DAT_008b8268 >> 0x1f;
  local_118c = local_1130.bottom - local_1130.top;
  if ((double)local_118c * 0.6000000238418579 <
      (double)(int)((local_1178 - _DAT_008b8268 ^ uVar5) - uVar5)) {
    puVar8 = &local_117c;
    WVar7 = 0;
    UVar6 = 0x4de;
    pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
    SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)puVar8);
    _DAT_008b8264 = local_117c;
    _DAT_008b8268 = local_1178;
  }
  piVar9 = &local_1198;
  WVar7 = 0;
  UVar6 = 0x437;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
  puVar8 = &local_116c;
  WVar7 = 1;
  local_1164 = (uint)(param_2 != '\0');
  UVar6 = 0x444;
  local_116c = 0x3c;
  local_1168 = 1;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)puVar8);
  piVar9 = &local_1198;
  WVar7 = 0;
  UVar6 = 0x437;
  local_1194 = local_1198;
  pHVar1 = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(pHVar1,UVar6,WVar7,(LPARAM)piVar9);
  FUN_00452ed0();
  return;
}

