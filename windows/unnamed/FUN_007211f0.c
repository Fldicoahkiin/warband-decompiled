// FUN_007211f0  Windows 0x7211f0

int __thiscall FUN_007211f0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  
  iVar6 = param_1[1];
  iVar1 = iVar6 + param_5;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar7 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar1) {
      iVar7 = iVar1;
    }
    FUN_00645390(param_1,iVar7,4);
  }
  iVar7 = *param_1;
  param_1[1] = iVar1;
  uVar4 = *(ushort *)(param_4 + -4 + param_5 * 4);
  puVar2 = (undefined4 *)(iVar7 + -4 + iVar1 * 4);
  puVar3 = (ushort *)(iVar7 + -4 + iVar6 * 4);
  *puVar2 = *(undefined4 *)(iVar7 + -4 + iVar6 * 4);
  puVar8 = puVar3 + -2;
  *(short *)((uint)puVar3[1] * 0x10 + *(int *)(&DAT_0086a244 + ((*puVar3 & 1) + param_3 * 2) * 4) +
            param_2) = (short)((int)puVar2 - *param_1 >> 2);
  uVar5 = *puVar8;
  while (puVar2 = puVar2 + -1, uVar4 < uVar5) {
    *puVar2 = *(undefined4 *)puVar8;
    uVar5 = *puVar8;
    puVar3 = puVar8 + 1;
    puVar8 = puVar8 + -2;
    *(short *)(param_2 +
              (uint)*puVar3 * 0x10 + *(int *)(&DAT_0086a244 + ((uVar5 & 1) + param_3 * 2) * 4)) =
         (short)((int)puVar2 - *param_1 >> 2);
    uVar5 = *puVar8;
  }
  return ((int)puVar2 - *param_1 >> 2) + 1;
}

