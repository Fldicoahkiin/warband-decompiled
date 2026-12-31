// Item_kind::get_meshes_for_modifier_(int)  Windows 0x4e1850

undefined4 __thiscall FUN_004e1850(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = -1;
  uVar8 = __allshl();
  param_3 = *(int *)(param_1 + 0x208);
  iVar6 = 0;
  if (0 < param_3) {
    puVar3 = (uint *)(param_1 + 0x2e0);
    do {
      if ((puVar3[1] & 0xf0000000) == 0) {
        if (iVar7 == -1) {
          iVar7 = iVar6;
        }
        if ((*puVar3 & (uint)uVar8) != 0 || (puVar3[1] & (uint)((ulonglong)uVar8 >> 0x20)) != 0) {
          iVar7 = iVar6;
        }
      }
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 0x26;
    } while (iVar6 < param_3);
    if (-1 < iVar7) {
      if (*(int *)(param_1 + 0x20c + iVar7 * 4) == 0) {
        uVar4 = FUN_00442d20(iVar7 * 0x98 + 0x250 + param_1,1);
        *(undefined4 *)(param_1 + 0x20c + iVar7 * 4) = uVar4;
      }
      goto LAB_004e1962;
    }
  }
  FUN_00455e60("(invalid item variation) give error here?");
  iVar6 = *(int *)(param_1 + 0x20c + iVar7 * 4);
  iVar1 = *(int *)(iVar6 + 0x4c);
  uVar5 = 0;
  param_3 = 0;
  if (iVar1 != 0) {
    uVar5 = *(int *)(iVar6 + 0x54) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(iVar6 + 0x50);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar5) {
    *puVar2 = 0;
    *(undefined4 **)(iVar6 + 0x50) = puVar2 + 1;
  }
  else {
    FUN_00438900(puVar2,1,&param_3);
  }
LAB_004e1962:
  FUN_0042a9a0(*(int *)(param_1 + 0x20c + iVar7 * 4) + 0x48);
  return param_2;
}

