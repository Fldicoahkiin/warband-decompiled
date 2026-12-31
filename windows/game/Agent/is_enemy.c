// Agent::is_enemy(Agent const&) const  Windows 0x4adcc0

uint __thiscall FUN_004adcc0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_2 + 8);
  if (*(int *)(param_1 + 0x28) == 1) {
    uVar6 = *(uint *)(param_1 + 0x118);
    if (((((int)uVar6 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar6)) ||
        (iVar4 = *(int *)(DAT_008b829c + 0x20),
        *(int *)(*(int *)(iVar4 + (uVar6 >> 4) * 4) + 4 + (uVar6 & 0xf) * 0x6200) == 0)) ||
       (*(int *)(*(int *)(iVar4 + (uVar6 >> 4) * 4) + 0x30 + (uVar6 & 0xf) * 0x6200) != 1)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(uint *)(*(int *)(iVar4 + (uVar6 >> 4) * 4) + 0x7b4 + (uVar6 & 0xf) * 0x6200);
      uVar3 = uVar6;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x7b4);
  }
  if (*(int *)(param_2 + 0x28) == 1) {
    uVar1 = *(uint *)(param_2 + 0x118);
    if ((((int)uVar1 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar1)) ||
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
                (uVar1 & 0xf) * 0x6200) == 0)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x7b4 +
                       (uVar1 & 0xf) * 0x6200);
      uVar5 = uVar1;
    }
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x7b4);
  }
  uVar1 = *(uint *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
  iVar4 = (uVar3 & 0xf) * 0x6200 + uVar1;
  if ((*(char *)(iVar4 + 0x164) != '\0') &&
     (uVar1 = 0, *(int *)(iVar4 + 0x170) - *(int *)(iVar4 + 0x16c) >> 2 != 0)) {
    puVar7 = *(uint **)(iVar4 + 0x16c);
    do {
      if (*puVar7 == uVar5) {
        return CONCAT31((int3)(uVar1 >> 8),*(int *)(*(int *)(iVar4 + 0x17c) + uVar1 * 4) == -1);
      }
      uVar1 = uVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar1 < (uint)(*(int *)(iVar4 + 0x170) - *(int *)(iVar4 + 0x16c) >> 2));
  }
  if ((uVar2 < 8) && (uVar6 < 8)) {
    return (uint)(*(int *)(DAT_008b829c + 0xb648 + (uVar2 * 0xd + uVar6) * 4) == -1);
  }
  return uVar1 & 0xffffff00;
}

