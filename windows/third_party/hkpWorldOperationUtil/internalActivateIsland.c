// hkpWorldOperationUtil::internalActivateIsland(hkpWorld*, hkpSimulationIsland*, hkBool)  Windows 0x6c6ac0

void FUN_006c6ac0(int param_1,int param_2,char param_3)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  
  *(undefined4 *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x34) + -4 + *(int *)(param_1 + 0x38) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  piVar1 = (int *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x2c) == (*(uint *)(param_1 + 0x30) & 0x3fffffff)) {
    FUN_00645410(piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(param_1 + 0x2c) * 4) = param_2;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  sVar2 = *(short *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  iVar6 = 0;
  *(short *)(param_2 + 0x20) = sVar2 + -1;
  *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xfd | 1;
  if (0 < *(int *)(param_2 + 0x4c)) {
    do {
      iVar4 = *(int *)(*(int *)(param_2 + 0x48) + iVar6 * 4);
      FUN_00757140(0,0,iVar4 + 0xf0);
      *(undefined2 *)(iVar4 + 0xec) = 0;
      *(undefined2 *)(iVar4 + 0xea) = 0;
      uVar3 = (ushort)*(byte *)(param_1 + 0x2f6);
      uVar5 = (ushort)*(byte *)(param_1 + 0x2f5);
      if ((*(byte *)(param_1 + 0x2f7) & 3) < (*(byte *)(iVar4 + 0xe9) & 3)) {
        uVar5 = ~uVar5;
      }
      if (*(byte *)(param_1 + 0x2f7) < *(byte *)(iVar4 + 0xe9)) {
        uVar3 = ~uVar3;
      }
      iVar6 = iVar6 + 1;
      *(ushort *)(iVar4 + 0xea) = uVar5 << 0xe;
      *(ushort *)(iVar4 + 0xec) = uVar3 << 0xe;
    } while (iVar6 < *(int *)(param_2 + 0x4c));
  }
  FUN_006d2c10(param_2,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_1 + 0x1c0),
               *(undefined4 *)(param_1 + 0x74));
  iVar6 = **(int **)(param_2 + 0x48);
  FUN_00644790();
  FUN_006d0270(param_1,param_2);
  if (*(int *)(iVar6 + 200) != param_2) {
    FUN_00644830();
    return;
  }
  FUN_00644830();
  if (param_3 != '\0') {
    iVar6 = *(int *)(param_2 + 0x1c) + 3;
    iVar4 = *(int *)(param_2 + 0x4c) + 1;
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    iVar6 = FUN_006c5f70(param_1,iVar6,param_2);
    if (iVar6 != 0) {
      FUN_006c6670(param_1,iVar6,param_2);
      return;
    }
  }
  uVar3 = *(ushort *)(param_2 + 0x20);
  if ((uVar3 == 0) || (iVar6 = *(int *)*piVar1, *(int *)(param_2 + 0x4c) <= *(int *)(iVar6 + 0x4c)))
  {
    return;
  }
  *(undefined2 *)(param_2 + 0x20) = 0;
  *(ushort *)(iVar6 + 0x20) = uVar3;
  *(int *)*piVar1 = param_2;
  *(int *)(*piVar1 + (uint)uVar3 * 4) = iVar6;
  return;
}

