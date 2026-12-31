// Inventory_window::refresh_slot(rglInventory_slot_widget*, Item&, int, int*, int, bool)  Windows 0x5d5590

void __thiscall
FUN_005d5590(int param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,char param_7)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_138;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  if ((*(byte *)(param_5 + param_4 * 4) & 2) == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar4 = 0;
    if ((3 < iVar2) && (iVar4 = 2, 4 < iVar2)) {
      iVar4 = 3;
    }
    iVar4 = iVar4 + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)(iVar4 + 0x1e9 + (int)param_2) = 0;
  } while (iVar2 < 6);
  if ((param_7 != '\0') && (param_4 < 9)) {
    *(undefined1 *)(param_2 + 0x7a) = 0;
  }
  if (*param_3 == -1) goto LAB_005d5751;
  uVar3 = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
  if (param_6 == 1) {
    if ((*(byte *)(param_5 + param_4 * 4) & 1) == 0) {
LAB_005d563a:
      uVar3 = *(undefined4 *)(param_1 + 0x14);
    }
  }
  else if ((*(byte *)(param_5 + param_4 * 4) & 1) != 0) goto LAB_005d563a;
  local_138 = 0;
  if (-1 < *param_3) {
    local_138 = FUN_004e1990(0x3db43958,uVar3);
  }
  local_130 = 0;
  if (local_138 != 0) {
    iVar2 = 0;
    do {
      if ((uint)(*(int *)(local_138 + 0x50) - *(int *)(local_138 + 0x4c) >> 2) <= local_130) break;
      uVar3 = *(undefined4 *)(*(int *)(local_138 + 0x4c) + iVar2);
      local_12c = 0x3d343958;
      local_128 = 0x3d343958;
      local_124 = (float)(int)local_130 * -1.0;
      FUN_004444d0(&local_12c);
      iVar4 = 0;
      if ((3 < (int)local_130) && (iVar4 = 2, 4 < (int)local_130)) {
        iVar4 = 3;
      }
      (**(code **)(*param_2 + 0x94))(iVar4 + local_130 + 1,uVar3);
      *(undefined1 *)(iVar4 + local_130 + 0x1e9 + (int)param_2) = 1;
      local_130 = local_130 + 1;
      *(undefined4 *)(*(int *)(local_138 + 0x4c) + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)local_130 < 6);
    FUN_0043ea00();
    FUN_00624159(local_138);
  }
  if ((param_7 != '\0') && (param_4 < 9)) {
    *(undefined1 *)(param_2 + 0x7a) = 1;
  }
LAB_005d5751:
  puVar1 = (uint *)(param_5 + param_4 * 4);
  *puVar1 = *puVar1 & 0xfffffffd;
  if ((*(int *)(param_1 + 0xb94) != 0) && (param_7 != '\0')) {
    FUN_00452e60("inv_i_character_shadow");
    FUN_00452e60("inv_i_character");
    FUN_005d53e0(param_1 + 0xb94,param_1 + 0xb9c,local_120,local_90,
                 *(undefined4 *)(DAT_008b82a0 + 0x6e0),*(undefined4 *)(param_1 + 0xbd8));
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if ((*(int *)(param_1 + 0xb98) != 0) && (param_7 != '\0')) {
    FUN_00452e60("inv_i_character_shadow2");
    FUN_00452e60("inv_i_character2");
    FUN_005d53e0(param_1 + 0xb98,param_1 + 0xba0,local_90,local_120,*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0xbdc));
    FUN_00452ed0();
    FUN_00452ed0();
  }
  return;
}

