// FUN_006d4260  Windows 0x6d4260

void __thiscall FUN_006d4260(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 local_8;
  
  uVar1 = *(ushort *)(param_1 + 1);
  iVar8 = (uint)uVar1 + param_4;
  uVar2 = *(ushort *)((int)param_1 + 6) & 0x3fff;
  if ((int)uVar2 < iVar8) {
    iVar7 = uVar2 * 2;
    if (iVar7 <= iVar8) {
      iVar7 = iVar8;
    }
    FUN_00758a70(param_1,iVar7,0x30);
  }
  iVar7 = *param_1;
  iVar5 = (param_2 + param_4) * 0x30 + iVar7;
  iVar3 = ((uint)uVar1 - param_2) + -1;
  if (-1 < iVar3) {
    puVar4 = (undefined4 *)(iVar3 * 0x30 + iVar5);
    do {
      iVar3 = iVar3 + -1;
      puVar9 = (undefined4 *)(((iVar7 + param_2 * 0x30) - iVar5) + (int)puVar4);
      puVar10 = puVar4;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar4 = puVar4 + -0xc;
    } while (-1 < iVar3);
  }
  param_4 = param_4 + -1;
  iVar7 = *param_1 + param_2 * 0x30;
  local_8 = (undefined2)iVar8;
  if (param_4 < 0) {
    *(undefined2 *)(param_1 + 1) = local_8;
    return;
  }
  puVar4 = (undefined4 *)(param_4 * 0x30 + iVar7);
  do {
    param_4 = param_4 + -1;
    puVar9 = (undefined4 *)((param_3 - iVar7) + (int)puVar4);
    puVar10 = puVar4;
    for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar4 = puVar4 + -0xc;
  } while (-1 < param_4);
  *(undefined2 *)(param_1 + 1) = local_8;
  return;
}

