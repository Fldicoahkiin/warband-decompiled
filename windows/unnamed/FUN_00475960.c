// FUN_00475960  Windows 0x475960

void __thiscall FUN_00475960(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  uVar4 = *param_2;
  if (*param_2 < *(uint *)(param_1 + 0xf1fc)) {
    uVar4 = *(uint *)(param_1 + 0xf1fc);
  }
  *(uint *)(param_1 + 0xf1fc) = uVar4;
  uVar4 = (*(int *)(param_1 + 0xf294) - *(int *)(param_1 + 0xf290)) / 0x228;
  iVar8 = *(int *)(param_1 + 0xf294) - *(int *)(param_1 + 0xf290);
  iVar7 = iVar8 >> 0x1f;
  uVar11 = 0;
  if (iVar8 / 0x228 + iVar7 != iVar7) {
    puVar5 = (uint *)(*(int *)(param_1 + 0xf290) + 0x210);
    do {
      if ((*puVar5 == 0) || (*param_2 < *puVar5)) {
        uVar4 = uVar11;
        break;
      }
      uVar11 = uVar11 + 1;
      puVar5 = puVar5 + 0x8a;
    } while (uVar11 < (uint)((*(int *)(param_1 + 0xf294) - *(int *)(param_1 + 0xf290)) / 0x228));
  }
  if (uVar4 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0xf290);
    if (puVar1 != puVar1 + uVar4 * 0x8a) {
      puVar2 = *(undefined4 **)(param_1 + 0xf294);
      puVar3 = puVar1 + uVar4 * 0x8a;
      while (puVar3 != puVar2) {
        puVar6 = puVar3 + 0x8a;
        puVar9 = puVar1 + 0x8a;
        puVar10 = puVar3;
        puVar12 = puVar1;
        for (iVar7 = 0x8a; puVar1 = puVar9, puVar3 = puVar6, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      *(undefined4 **)(param_1 + 0xf294) = puVar1;
    }
  }
  return;
}

