// Inventory_window::check_reclaim_violation(Item&, int, int)  Windows 0x57c590

char __thiscall FUN_0057c590(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  char local_96;
  undefined1 local_95;
  int local_94;
  undefined1 local_90 [144];
  
  iVar7 = DAT_008b82a0;
  iVar8 = *param_2;
  local_96 = '\0';
  if (iVar8 == -1) {
    return '\0';
  }
  if (param_3 < 2) {
    bVar1 = *(byte *)(param_1 + 0x474 + (param_3 * 0x60 + param_4) * 4);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xa80 + (param_4 + param_3 * 10) * 4);
  }
  if (((bVar1 & 1) != 0) || (*(char *)(iVar8 * 0xc38 + 0xbd0 + DAT_008b8554) != '\v')) {
    return '\0';
  }
  local_94 = iVar8;
  if (param_3 == 1) {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_0057bd20(iVar7);
    if (iVar2 < 1) {
      return '\0';
    }
    pbVar6 = (byte *)(param_1 + 0x5f4);
    piVar4 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2d0 + iVar7 * 0xfc8);
    do {
      if ((*piVar4 == iVar8) && ((*pbVar6 & 1) != 0)) {
        local_96 = '\x01';
      }
      piVar4 = piVar4 + 2;
      pbVar6 = pbVar6 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    iVar2 = *(int *)(DAT_008b82a0 + 0x6e0);
    iVar3 = FUN_0057bd20(iVar2);
    if (0 < iVar3) {
      piVar4 = (int *)(iVar2 * 0xfc8 + 0x2d0 + *(int *)(iVar7 + 0x140f0));
      pbVar6 = (byte *)(param_1 + 0x474);
      do {
        if ((*piVar4 == local_94) && ((*pbVar6 & 1) != 0)) {
          local_96 = '\x01';
        }
        piVar4 = piVar4 + 2;
        pbVar6 = pbVar6 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar8 = local_94;
    }
    piVar4 = (int *)(*(int *)(iVar7 + 0x140f0) + 0xf70 + iVar2 * 0xfc8);
    pbVar6 = (byte *)(param_1 + 0xad4);
    iVar7 = 2;
    do {
      if ((piVar4[-2] == iVar8) && ((pbVar6[-4] & 1) != 0)) {
        local_96 = '\x01';
      }
      if ((*piVar4 == iVar8) && ((*pbVar6 & 1) != 0)) {
        local_96 = '\x01';
      }
      if ((piVar4[2] == iVar8) && ((pbVar6[4] & 1) != 0)) {
        local_96 = '\x01';
      }
      if ((piVar4[4] == iVar8) && ((pbVar6[8] & 1) != 0)) {
        local_96 = '\x01';
      }
      if ((piVar4[6] == iVar8) && ((pbVar6[0xc] & 1) != 0)) {
        local_96 = '\x01';
      }
      piVar4 = piVar4 + 10;
      pbVar6 = pbVar6 + 0x14;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (local_96 == '\0') {
    return '\0';
  }
  local_95 = 0;
  local_94 = -1;
  if (param_3 == 1) {
    pcVar9 = "ui_reclaim_your_sold_goods";
  }
  else {
    pcVar9 = "ui_return_your_bought_goods";
  }
  FUN_00452e60(pcVar9);
  puVar10 = &local_95;
  piVar4 = &local_94;
  uVar5 = FUN_0045b0b0(local_90);
  FUN_00462a70(uVar5,piVar4,puVar10);
  FUN_00452ed0();
  return local_96;
}

