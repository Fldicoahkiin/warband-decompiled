// hkpConstraintDataUtils::cloneIfCanHaveMotors(hkpConstraintData const*)  macOS 0x100837a60

long FUN_100837a60(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  void *pvVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  undefined4 *puVar15;
  byte bVar16;
  
  bVar16 = 0;
  iVar9 = (**(code **)(*param_1 + 0x28))();
  if (iVar9 < 0x19) {
    if (iVar9 == 2) {
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      lVar11 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                         (*(long **)((long)pvVar10 + 0x58),0x130);
      FUN_100834910(lVar11);
      *(short *)(lVar11 + 0x20) = (short)param_1[4];
      lVar13 = param_1[7];
      *(long *)(lVar11 + 0x30) = param_1[6];
      *(long *)(lVar11 + 0x38) = lVar13;
      lVar13 = param_1[9];
      *(long *)(lVar11 + 0x40) = param_1[8];
      *(long *)(lVar11 + 0x48) = lVar13;
      lVar13 = param_1[0xb];
      *(long *)(lVar11 + 0x50) = param_1[10];
      *(long *)(lVar11 + 0x58) = lVar13;
      lVar13 = param_1[0xd];
      *(long *)(lVar11 + 0x60) = param_1[0xc];
      *(long *)(lVar11 + 0x68) = lVar13;
      lVar13 = param_1[0xf];
      *(long *)(lVar11 + 0x70) = param_1[0xe];
      *(long *)(lVar11 + 0x78) = lVar13;
      lVar13 = param_1[0x11];
      *(long *)(lVar11 + 0x80) = param_1[0x10];
      *(long *)(lVar11 + 0x88) = lVar13;
      lVar13 = param_1[0x13];
      *(long *)(lVar11 + 0x90) = param_1[0x12];
      *(long *)(lVar11 + 0x98) = lVar13;
      uVar1 = *(undefined4 *)((long)param_1 + 0xa4);
      lVar13 = param_1[0x15];
      uVar2 = *(undefined4 *)((long)param_1 + 0xac);
      *(int *)(lVar11 + 0xa0) = (int)param_1[0x14];
      *(undefined4 *)(lVar11 + 0xa4) = uVar1;
      *(int *)(lVar11 + 0xa8) = (int)lVar13;
      *(undefined4 *)(lVar11 + 0xac) = uVar2;
      plVar14 = param_1 + 0x16;
      puVar15 = (undefined4 *)(lVar11 + 0xb0);
      for (lVar13 = 0x20; lVar13 != 0; lVar13 = lVar13 + -1) {
        *puVar15 = (int)*plVar14;
        plVar14 = (long *)((long)plVar14 + (ulong)bVar16 * -8 + 4);
        puVar15 = puVar15 + (ulong)bVar16 * -2 + 1;
      }
      *(long *)(lVar11 + 0x10) = param_1[2];
      if (*(long **)(lVar11 + 200) == (long *)0x0) {
        return lVar11;
      }
      uVar12 = (**(code **)(**(long **)(lVar11 + 200) + 0x28))();
      *(undefined8 *)(lVar11 + 200) = uVar12;
      return lVar11;
    }
    if (iVar9 != 6) {
      if (iVar9 != 7) {
        return 0;
      }
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      lVar11 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                         (*(long **)((long)pvVar10 + 0x58),0x1a0);
      FUN_100838b50(lVar11);
      *(short *)(lVar11 + 0x20) = (short)param_1[4];
      lVar13 = param_1[7];
      *(long *)(lVar11 + 0x30) = param_1[6];
      *(long *)(lVar11 + 0x38) = lVar13;
      lVar13 = param_1[9];
      *(long *)(lVar11 + 0x40) = param_1[8];
      *(long *)(lVar11 + 0x48) = lVar13;
      lVar13 = param_1[0xb];
      *(long *)(lVar11 + 0x50) = param_1[10];
      *(long *)(lVar11 + 0x58) = lVar13;
      lVar13 = param_1[0xd];
      *(long *)(lVar11 + 0x60) = param_1[0xc];
      *(long *)(lVar11 + 0x68) = lVar13;
      lVar13 = param_1[0xf];
      *(long *)(lVar11 + 0x70) = param_1[0xe];
      *(long *)(lVar11 + 0x78) = lVar13;
      lVar13 = param_1[0x11];
      *(long *)(lVar11 + 0x80) = param_1[0x10];
      *(long *)(lVar11 + 0x88) = lVar13;
      lVar13 = param_1[0x13];
      *(long *)(lVar11 + 0x90) = param_1[0x12];
      *(long *)(lVar11 + 0x98) = lVar13;
      lVar13 = param_1[0x15];
      *(long *)(lVar11 + 0xa0) = param_1[0x14];
      *(long *)(lVar11 + 0xa8) = lVar13;
      lVar13 = param_1[0x16];
      *(long *)(lVar11 + 0xb8) = param_1[0x17];
      *(long *)(lVar11 + 0xb0) = lVar13;
      *(short *)(lVar11 + 0xc0) = (short)param_1[0x18];
      *(undefined2 *)(lVar11 + 0xc6) = *(undefined2 *)((long)param_1 + 0xc6);
      *(undefined4 *)(lVar11 + 0xc2) = *(undefined4 *)((long)param_1 + 0xc2);
      lVar13 = param_1[0x1b];
      *(long *)(lVar11 + 0xd0) = param_1[0x1a];
      *(long *)(lVar11 + 0xd8) = lVar13;
      lVar13 = param_1[0x1d];
      *(long *)(lVar11 + 0xe0) = param_1[0x1c];
      *(long *)(lVar11 + 0xe8) = lVar13;
      lVar13 = param_1[0x1f];
      *(long *)(lVar11 + 0xf0) = param_1[0x1e];
      *(long *)(lVar11 + 0xf8) = lVar13;
      *(long *)(lVar11 + 0x110) = param_1[0x22];
      uVar1 = *(undefined4 *)((long)param_1 + 0x104);
      lVar13 = param_1[0x21];
      uVar2 = *(undefined4 *)((long)param_1 + 0x10c);
      *(int *)(lVar11 + 0x100) = (int)param_1[0x20];
      *(undefined4 *)(lVar11 + 0x104) = uVar1;
      *(int *)(lVar11 + 0x108) = (int)lVar13;
      *(undefined4 *)(lVar11 + 0x10c) = uVar2;
      plVar14 = param_1 + 0x24;
      puVar15 = (undefined4 *)(lVar11 + 0x120);
      for (lVar13 = 0x20; lVar13 != 0; lVar13 = lVar13 + -1) {
        *puVar15 = (int)*plVar14;
        plVar14 = (long *)((long)plVar14 + (ulong)bVar16 * -8 + 4);
        puVar15 = puVar15 + (ulong)bVar16 * -2 + 1;
      }
      *(long *)(lVar11 + 0x10) = param_1[2];
      if (*(long **)(lVar11 + 0x100) != (long *)0x0) {
        uVar12 = (**(code **)(**(long **)(lVar11 + 0x100) + 0x28))();
        *(undefined8 *)(lVar11 + 0x100) = uVar12;
      }
      if (*(long **)(lVar11 + 0x108) != (long *)0x0) {
        uVar12 = (**(code **)(**(long **)(lVar11 + 0x108) + 0x28))();
        *(undefined8 *)(lVar11 + 0x108) = uVar12;
      }
      if (*(long **)(lVar11 + 0x110) == (long *)0x0) {
        return lVar11;
      }
      uVar12 = (**(code **)(**(long **)(lVar11 + 0x110) + 0x28))();
      *(undefined8 *)(lVar11 + 0x110) = uVar12;
      return lVar11;
    }
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    lVar11 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                       (*(long **)((long)pvVar10 + 0x58),0x120);
    FUN_100836e80(lVar11);
    *(short *)(lVar11 + 0x20) = (short)param_1[4];
    lVar13 = param_1[7];
    *(long *)(lVar11 + 0x30) = param_1[6];
    *(long *)(lVar11 + 0x38) = lVar13;
    lVar13 = param_1[9];
    *(long *)(lVar11 + 0x40) = param_1[8];
    *(long *)(lVar11 + 0x48) = lVar13;
    lVar13 = param_1[0xb];
    *(long *)(lVar11 + 0x50) = param_1[10];
    *(long *)(lVar11 + 0x58) = lVar13;
    lVar13 = param_1[0xd];
    *(long *)(lVar11 + 0x60) = param_1[0xc];
    *(long *)(lVar11 + 0x68) = lVar13;
    lVar13 = param_1[0xf];
    *(long *)(lVar11 + 0x70) = param_1[0xe];
    *(long *)(lVar11 + 0x78) = lVar13;
    lVar13 = param_1[0x11];
    *(long *)(lVar11 + 0x80) = param_1[0x10];
    *(long *)(lVar11 + 0x88) = lVar13;
    lVar13 = param_1[0x13];
    *(long *)(lVar11 + 0x90) = param_1[0x12];
    *(long *)(lVar11 + 0x98) = lVar13;
    lVar13 = param_1[0x15];
    *(long *)(lVar11 + 0xa0) = param_1[0x14];
    *(long *)(lVar11 + 0xa8) = lVar13;
    lVar13 = param_1[0x23];
    *(long *)(lVar11 + 0x110) = param_1[0x22];
    *(long *)(lVar11 + 0x118) = lVar13;
    lVar13 = param_1[0x21];
    *(long *)(lVar11 + 0x100) = param_1[0x20];
    *(long *)(lVar11 + 0x108) = lVar13;
    lVar13 = param_1[0x1f];
    *(long *)(lVar11 + 0xf0) = param_1[0x1e];
    *(long *)(lVar11 + 0xf8) = lVar13;
    lVar7 = param_1[0x16];
    uVar1 = *(undefined4 *)((long)param_1 + 0xb4);
    lVar8 = param_1[0x17];
    uVar2 = *(undefined4 *)((long)param_1 + 0xbc);
    lVar13 = param_1[0x18];
    lVar3 = param_1[0x19];
    lVar4 = param_1[0x1a];
    lVar5 = param_1[0x1b];
    lVar6 = param_1[0x1d];
    *(long *)(lVar11 + 0xe0) = param_1[0x1c];
    *(long *)(lVar11 + 0xe8) = lVar6;
    *(long *)(lVar11 + 0xd0) = lVar4;
    *(long *)(lVar11 + 0xd8) = lVar5;
    *(long *)(lVar11 + 0xc0) = lVar13;
    *(long *)(lVar11 + 200) = lVar3;
    *(int *)(lVar11 + 0xb0) = (int)lVar7;
    *(undefined4 *)(lVar11 + 0xb4) = uVar1;
    *(int *)(lVar11 + 0xb8) = (int)lVar8;
    *(undefined4 *)(lVar11 + 0xbc) = uVar2;
    *(long *)(lVar11 + 0x10) = param_1[2];
    plVar14 = *(long **)(lVar11 + 0xb8);
  }
  else {
    if (iVar9 != 0x19) {
      if (iVar9 != 0x1b) {
        return 0;
      }
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      lVar11 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                         (*(long **)((long)pvVar10 + 0x58),0x2b0);
      thunk_FUN_10083d210(lVar11);
      *(undefined1 *)(lVar11 + 0x22) = *(undefined1 *)((long)param_1 + 0x22);
      *(short *)(lVar11 + 0x20) = (short)param_1[4];
      *(short *)(lVar11 + 0x30) = (short)param_1[6];
      lVar13 = param_1[9];
      *(long *)(lVar11 + 0x40) = param_1[8];
      *(long *)(lVar11 + 0x48) = lVar13;
      lVar13 = param_1[0xb];
      *(long *)(lVar11 + 0x50) = param_1[10];
      *(long *)(lVar11 + 0x58) = lVar13;
      lVar13 = param_1[0xd];
      *(long *)(lVar11 + 0x60) = param_1[0xc];
      *(long *)(lVar11 + 0x68) = lVar13;
      lVar13 = param_1[0xf];
      *(long *)(lVar11 + 0x70) = param_1[0xe];
      *(long *)(lVar11 + 0x78) = lVar13;
      lVar13 = param_1[0x11];
      *(long *)(lVar11 + 0x80) = param_1[0x10];
      *(long *)(lVar11 + 0x88) = lVar13;
      lVar13 = param_1[0x13];
      *(long *)(lVar11 + 0x90) = param_1[0x12];
      *(long *)(lVar11 + 0x98) = lVar13;
      lVar13 = param_1[0x15];
      *(long *)(lVar11 + 0xa0) = param_1[0x14];
      *(long *)(lVar11 + 0xa8) = lVar13;
      lVar13 = param_1[0x17];
      *(long *)(lVar11 + 0xb0) = param_1[0x16];
      *(long *)(lVar11 + 0xb8) = lVar13;
      lVar13 = param_1[0x18];
      *(long *)(lVar11 + 200) = param_1[0x19];
      *(long *)(lVar11 + 0xc0) = lVar13;
      *(short *)(lVar11 + 0xd0) = (short)param_1[0x1a];
      *(undefined2 *)(lVar11 + 0xd6) = *(undefined2 *)((long)param_1 + 0xd6);
      *(undefined4 *)(lVar11 + 0xd2) = *(undefined4 *)((long)param_1 + 0xd2);
      lVar13 = param_1[0x1d];
      *(long *)(lVar11 + 0xe0) = param_1[0x1c];
      *(long *)(lVar11 + 0xe8) = lVar13;
      lVar13 = param_1[0x1f];
      *(long *)(lVar11 + 0xf0) = param_1[0x1e];
      *(long *)(lVar11 + 0xf8) = lVar13;
      lVar13 = param_1[0x21];
      *(long *)(lVar11 + 0x100) = param_1[0x20];
      *(long *)(lVar11 + 0x108) = lVar13;
      *(long *)(lVar11 + 0x120) = param_1[0x24];
      lVar13 = param_1[0x23];
      *(long *)(lVar11 + 0x110) = param_1[0x22];
      *(long *)(lVar11 + 0x118) = lVar13;
      _memcpy((void *)(lVar11 + 0x130),param_1 + 0x26,0xf0);
      *(long *)(lVar11 + 0x10) = param_1[2];
      if (param_1[0x37] != 0) {
        *(long *)(lVar11 + 0x1b8) = param_1[0x37];
      }
      if (param_1[0x22] != 0) {
        *(long *)(lVar11 + 0x110) = param_1[0x22];
      }
      if (param_1[0x3b] != 0) {
        *(long *)(lVar11 + 0x1d8) = param_1[0x3b];
      }
      if (param_1[0x23] != 0) {
        *(long *)(lVar11 + 0x118) = param_1[0x23];
      }
      if (param_1[0x3f] != 0) {
        *(long *)(lVar11 + 0x1f8) = param_1[0x3f];
      }
      if (param_1[0x24] == 0) {
        return lVar11;
      }
      *(long *)(lVar11 + 0x120) = param_1[0x24];
      return lVar11;
    }
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    lVar11 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                       (*(long **)((long)pvVar10 + 0x58),0x140);
    FUN_100835ee0(lVar11);
    *(short *)(lVar11 + 0x20) = (short)param_1[4];
    lVar13 = param_1[7];
    *(long *)(lVar11 + 0x30) = param_1[6];
    *(long *)(lVar11 + 0x38) = lVar13;
    lVar13 = param_1[9];
    *(long *)(lVar11 + 0x40) = param_1[8];
    *(long *)(lVar11 + 0x48) = lVar13;
    lVar13 = param_1[0xb];
    *(long *)(lVar11 + 0x50) = param_1[10];
    *(long *)(lVar11 + 0x58) = lVar13;
    lVar13 = param_1[0xd];
    *(long *)(lVar11 + 0x60) = param_1[0xc];
    *(long *)(lVar11 + 0x68) = lVar13;
    lVar13 = param_1[0xf];
    *(long *)(lVar11 + 0x70) = param_1[0xe];
    *(long *)(lVar11 + 0x78) = lVar13;
    lVar13 = param_1[0x11];
    *(long *)(lVar11 + 0x80) = param_1[0x10];
    *(long *)(lVar11 + 0x88) = lVar13;
    lVar13 = param_1[0x13];
    *(long *)(lVar11 + 0x90) = param_1[0x12];
    *(long *)(lVar11 + 0x98) = lVar13;
    lVar13 = param_1[0x15];
    *(long *)(lVar11 + 0xa0) = param_1[0x14];
    *(long *)(lVar11 + 0xa8) = lVar13;
    _memcpy((void *)(lVar11 + 0xb0),param_1 + 0x16,0x90);
    *(long *)(lVar11 + 0x10) = param_1[2];
    plVar14 = (long *)param_1[0x17];
  }
  if (plVar14 != (long *)0x0) {
    uVar12 = (**(code **)(*plVar14 + 0x28))();
    *(undefined8 *)(lVar11 + 0xb8) = uVar12;
  }
  return lVar11;
}

