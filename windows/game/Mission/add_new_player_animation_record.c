// Mission::add_new_player_animation_record(int, int const&, int const&)  Windows 0x4e7a40

void __thiscall FUN_004e7a40(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x5692c);
  while (0x80 < iVar2) {
    uVar6 = *(int *)(param_1 + 0x56928) + 1U & 0x800003ff;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffc00) + 1;
    }
    *(int *)(param_1 + 0x5692c) = *(int *)(param_1 + 0x5692c) + -1;
    *(uint *)(param_1 + 0x56928) = uVar6;
    iVar2 = *(int *)(param_1 + 0x5692c);
  }
  if (-1 < *(int *)(param_1 + 0x94)) {
    uVar3 = *param_3;
    uVar4 = *(undefined4 *)(param_1 + 0x56a4c);
    uVar5 = *param_4;
    uVar6 = *(int *)(param_1 + 0x56928) + *(int *)(param_1 + 0x5692c) & 0x800003ff;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffc00) + 1;
    }
    puVar1 = (undefined4 *)(param_1 + 0x50928 + uVar6 * 0x18);
    *puVar1 = *(undefined4 *)(param_1 + 0x56a48);
    puVar1[1] = uVar4;
    puVar1[2] = uVar3;
    puVar1[3] = param_2;
    puVar1[4] = uVar5;
    puVar1[5] = local_4;
    *(int *)(param_1 + 0x5692c) = *(int *)(param_1 + 0x5692c) + 1;
  }
  return;
}

