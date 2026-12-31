// hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld*, hkpSimulationIsland*)  Windows 0x6c6cc0

void FUN_006c6cc0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = FUN_006d7f20((undefined4 *)(param_1 + 0x1c0),*(undefined4 *)(param_2 + 0x48),
                       *(undefined4 *)(param_2 + 0x4c),0xe0);
  if (cVar3 == '\0') {
    *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xf7 | 4;
    return;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x34),4);
  }
  *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x28) + -4 + *(int *)(param_1 + 0x2c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  sVar1 = *(short *)(param_1 + 0x38);
  *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xfc;
  *(short *)(param_2 + 0x20) = sVar1 + -1;
  iVar4 = 0;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x1c0);
  if (0 < *(int *)(param_2 + 0x4c)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x48) + iVar4 * 4);
      FUN_00758000(*(undefined4 *)(param_2 + 0x44),iVar2 + 0xf0);
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x40))(&DAT_02dad250);
      (**(code **)(*(int *)(iVar2 + 0xe0) + 0x44))(&DAT_02dad250);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 0x4c));
  }
  FUN_006d0430(param_1,param_2);
  return;
}

