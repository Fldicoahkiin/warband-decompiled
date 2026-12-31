// hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance*)  Linux 0x1275a00

/* hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance*) */

ulong hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  void *pvVar11;
  long lVar12;
  bool bVar13;
  
  lVar4 = *(long *)(param_1 + 0x10);
  plVar10 = *(long **)(param_1 + 0x60);
  *(byte *)(lVar4 + 0x31) = *(byte *)(lVar4 + 0x31) & 0xfc | 1;
  lVar12 = plVar10[5];
  uVar1 = *(ushort *)((long)plVar10 + 0x24);
  iVar2 = *(int *)((long)plVar10 + 0x2c);
  lVar7 = *(long *)(param_1 + 0x10);
  if (*(long *)(param_1 + 0x60) != 0) {
    *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) - iVar2;
    *(int *)(lVar7 + 0x10) = *(int *)(lVar7 + 0x10) - (int)lVar12;
    *(int *)(lVar7 + 0x14) = *(int *)(lVar7 + 0x14) - (uint)uVar1;
    lVar7 = *(long *)(param_1 + 0x60);
    *(short *)(lVar7 + 0x24) = *(short *)(lVar7 + 0x24) - uVar1;
    *(int *)(lVar7 + 0x2c) = *(int *)(lVar7 + 0x2c) - iVar2;
    *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) - (int)lVar12;
  }
  *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + -1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar12 = 0;
  uVar1 = *(ushort *)((long)plVar10 + 0x42);
  lVar4 = plVar10[(long)(int)(1 - (uint)*(byte *)(plVar10 + 6)) + 1];
  lVar7 = *(long *)(*(long *)(lVar4 + 0x108) + -8 + (long)*(int *)(lVar4 + 0x110) * 8);
  *(long *)(*(long *)(lVar4 + 0x108) + (ulong)uVar1 * 8) = lVar7;
  *(int *)(lVar4 + 0x110) = *(int *)(lVar4 + 0x110) + -1;
  *(ushort *)(*(long *)(lVar7 + 0x60) + 0x42) = uVar1;
  pvVar5 = (void *)plVar10[7];
  lVar4 = plVar10[(ulong)*(byte *)(plVar10 + 6) + 1];
  if (pvVar5 != (void *)0x0) {
    pvVar11 = (void *)((ulong)*(ushort *)(plVar10 + 8) + (long)pvVar5);
    lVar12 = (long)(int)-(uint)*(ushort *)(plVar10 + 8);
    hkString::memMove(pvVar5,pvVar11,
                      (*(int *)(lVar4 + 0x120) + (int)*(undefined8 *)(lVar4 + 0x118)) - (int)pvVar11
                     );
    *(int *)(lVar4 + 0x120) = *(int *)(lVar4 + 0x120) - (uint)*(ushort *)(plVar10 + 8);
    plVar10[7] = 0;
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar1 = *(ushort *)(lVar4 + 0x100);
  plVar9 = (long *)(((ulong)uVar1 * 5 + -5) * 0x10 + *(long *)(lVar4 + 0xf8));
  if (plVar10 < plVar9) {
    do {
      plVar10[1] = plVar10[0xb];
      *plVar10 = plVar10[10];
      plVar10[2] = plVar10[0xc];
      plVar10[3] = plVar10[0xd];
      plVar10[4] = plVar10[0xe];
      plVar10[5] = plVar10[0xf];
      plVar10[6] = plVar10[0x10];
      plVar10[7] = plVar10[0x11];
      *(int *)(plVar10 + 8) = (int)plVar10[0x12];
      *(long **)(plVar10[10] + 0x60) = plVar10;
      lVar7 = 0;
      if (plVar10[7] != 0) {
        lVar7 = plVar10[7] + lVar12;
      }
      plVar10[7] = lVar7;
      plVar10 = plVar10 + 10;
    } while (plVar10 < plVar9);
    uVar1 = *(ushort *)(lVar4 + 0x100);
  }
  uVar6 = uVar1 - 1;
  *(short *)(lVar4 + 0x100) = (short)uVar6;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_1 + 8);
      LOCK();
      uVar6 = *(uint *)(param_1 + 8);
      bVar13 = uVar3 == uVar6;
      if (bVar13) {
        *(uint *)(param_1 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        uVar6 = uVar3;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar3 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x01275bf5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return uVar8;
    }
  }
  return (ulong)uVar6;
}

