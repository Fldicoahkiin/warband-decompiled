// hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance*)  macOS 0x1007e81d0

void FUN_1007e81d0(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  lVar5 = param_1[2];
  plVar8 = (long *)param_1[0xc];
  *(ushort *)(lVar5 + 0x31) = *(ushort *)(lVar5 + 0x31) & 0xfffc | 1;
  if (param_1[0xc] != 0) {
    lVar11 = plVar8[5];
    iVar3 = *(int *)((long)plVar8 + 0x2c);
    uVar2 = *(ushort *)((long)plVar8 + 0x24);
    lVar7 = param_1[2];
    *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) - (int)lVar11;
    *(int *)(lVar7 + 0x14) = *(int *)(lVar7 + 0x14) - (uint)uVar2;
    *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) - iVar3;
    lVar7 = param_1[0xc];
    *(short *)(lVar7 + 0x24) = *(short *)(lVar7 + 0x24) - uVar2;
    *(int *)(lVar7 + 0x2c) = *(int *)(lVar7 + 0x2c) - iVar3;
    *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) - (int)lVar11;
  }
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + -1;
  param_1[2] = 0;
  lVar5 = plVar8[2 - (ulong)*(byte *)(plVar8 + 6)];
  uVar2 = *(ushort *)((long)plVar8 + 0x42);
  lVar7 = *(long *)(*(long *)(lVar5 + 0x108) + (long)(*(int *)(lVar5 + 0x110) + -1) * 8);
  *(long *)(*(long *)(lVar5 + 0x108) + (ulong)uVar2 * 8) = lVar7;
  *(int *)(lVar5 + 0x110) = *(int *)(lVar5 + 0x110) + -1;
  *(ushort *)(*(long *)(lVar7 + 0x60) + 0x42) = uVar2;
  lVar5 = plVar8[(ulong)*(byte *)(plVar8 + 6) + 1];
  lVar7 = plVar8[7];
  lVar11 = 0;
  if (lVar7 != 0) {
    lVar11 = -(ulong)*(ushort *)(plVar8 + 8);
    lVar10 = (ulong)*(ushort *)(plVar8 + 8) + lVar7;
    FUN_10080c4c0(lVar7,lVar10,(*(int *)(lVar5 + 0x118) + *(int *)(lVar5 + 0x120)) - (int)lVar10);
    *(int *)(lVar5 + 0x120) = *(int *)(lVar5 + 0x120) - (uint)*(ushort *)(plVar8 + 8);
    plVar8[7] = 0;
  }
  param_1[0xc] = 0;
  uVar2 = *(ushort *)(lVar5 + 0x100);
  plVar1 = (long *)((ulong)uVar2 * 0x50 + -0x50 + *(long *)(lVar5 + 0xf8));
  if (plVar8 < plVar1) {
    do {
      *(int *)(plVar8 + 8) = (int)plVar8[0x12];
      plVar8[6] = plVar8[0x10];
      plVar8[7] = plVar8[0x11];
      plVar8[4] = plVar8[0xe];
      plVar8[5] = plVar8[0xf];
      plVar8[2] = plVar8[0xc];
      plVar8[3] = plVar8[0xd];
      *(int *)plVar8 = (int)plVar8[10];
      *(undefined4 *)((long)plVar8 + 4) = *(undefined4 *)((long)plVar8 + 0x54);
      *(int *)(plVar8 + 1) = (int)plVar8[0xb];
      *(undefined4 *)((long)plVar8 + 0xc) = *(undefined4 *)((long)plVar8 + 0x5c);
      *(long **)(*plVar8 + 0x60) = plVar8;
      lVar7 = 0;
      if (plVar8[7] != 0) {
        lVar7 = plVar8[7] + lVar11;
      }
      plVar8[7] = lVar7;
      plVar8 = plVar8 + 10;
    } while (plVar8 < plVar1);
    uVar2 = *(ushort *)(lVar5 + 0x100);
  }
  *(ushort *)(lVar5 + 0x100) = uVar2 - 1;
  if (0xffff < *(uint *)(param_1 + 1)) {
    do {
      uVar4 = *(uint *)(param_1 + 1);
      uVar9 = uVar4 + 0xffff & 0xffff;
      cVar6 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar9,param_1 + 1);
    } while (cVar6 == '\0');
    if (uVar9 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001007e83ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x20))(param_1);
      return;
    }
  }
  return;
}

