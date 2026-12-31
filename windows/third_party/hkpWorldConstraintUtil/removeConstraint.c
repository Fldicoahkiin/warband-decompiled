// hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance*)  Windows 0x6d3a90

void FUN_006d3a90(int param_1)

{
  void *_Src;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  void *_Dst;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  iVar5 = param_1;
  iVar4 = *(int *)(param_1 + 8);
  piVar6 = *(int **)(param_1 + 0x30);
  *(byte *)(iVar4 + 0x25) = *(byte *)(iVar4 + 0x25) & 0xfd | 1;
  uVar1 = *(ushort *)(piVar6 + 5);
  uVar2 = *(ushort *)(piVar6 + 6);
  uVar3 = *(ushort *)((int)piVar6 + 0x16);
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar7 = *(int *)(param_1 + 8);
    *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) - (uint)uVar1;
    *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) - (uint)uVar3;
    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) - (uint)uVar2;
    iVar7 = *(int *)(param_1 + 0x30);
    *(short *)(iVar7 + 0x16) = *(short *)(iVar7 + 0x16) - uVar3;
    *(short *)(iVar7 + 0x18) = *(short *)(iVar7 + 0x18) - uVar2;
    *(short *)(iVar7 + 0x14) = *(short *)(iVar7 + 0x14) - uVar1;
  }
  *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + -1;
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = *(ushort *)((int)piVar6 + 0x22);
  iVar4 = piVar6[2 - (uint)*(byte *)((int)piVar6 + 0x1a)];
  iVar7 = *(int *)(*(int *)(iVar4 + 0xb0) + -4 + *(int *)(iVar4 + 0xb4) * 4);
  *(int *)(*(int *)(iVar4 + 0xb0) + (uint)uVar1 * 4) = iVar7;
  *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + -1;
  *(ushort *)(*(int *)(iVar7 + 0x30) + 0x22) = uVar1;
  iVar4 = piVar6[*(byte *)((int)piVar6 + 0x1a) + 1];
  _Dst = (void *)piVar6[7];
  param_1 = 0;
  if (_Dst != (void *)0x0) {
    param_1 = -(uint)*(ushort *)(piVar6 + 8);
    _Src = (void *)((uint)*(ushort *)(piVar6 + 8) + (int)_Dst);
    _memmove(_Dst,_Src,(*(int *)(iVar4 + 0xc0) - (int)_Src) + *(int *)(iVar4 + 0xbc));
    *(int *)(iVar4 + 0xc0) = *(int *)(iVar4 + 0xc0) - (uint)*(ushort *)(piVar6 + 8);
    piVar6[7] = 0;
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  uVar1 = *(ushort *)(iVar4 + 0xac);
  iVar5 = *(int *)(iVar4 + 0xa8);
  for (; piVar6 < (int *)((uint)uVar1 * 0x30 + -0x30 + iVar5); piVar6 = piVar6 + 0xc) {
    piVar8 = piVar6 + 0xc;
    piVar9 = piVar6;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    *(int **)(*piVar6 + 0x30) = piVar6;
    if (piVar6[7] == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = piVar6[7] + param_1;
    }
    piVar6[7] = iVar7;
  }
  *(short *)(iVar4 + 0xac) = *(short *)(iVar4 + 0xac) + -1;
  FUN_00644830();
  return;
}

