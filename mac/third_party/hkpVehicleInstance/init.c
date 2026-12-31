// hkpVehicleInstance::init()  macOS 0x100027e50

void FUN_100027e50(long param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char cVar15;
  long lVar16;
  int iVar17;
  undefined *puVar18;
  void *pvVar19;
  long *plVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  ulong local_58 [3];
  undefined8 uStack_40;
  undefined8 local_38;
  ulong uStack_30;
  long local_28;
  
  puVar18 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar20 = *(long **)(param_1 + 0x38);
  if ((char)plVar20[0x18] == '\0') {
    (**(code **)(*plVar20 + 0x28))
              (plVar20,*(long *)(param_1 + 0x68) + 0x10,*(undefined8 *)(param_1 + 0x30));
    plVar20 = *(long **)(param_1 + 0x38);
  }
  fVar3 = *(float *)(plVar20 + 6);
  fVar4 = *(float *)((long)plVar20 + 0x34);
  fVar5 = *(float *)(plVar20 + 7);
  fVar6 = *(float *)(plVar20 + 8);
  fVar7 = *(float *)((long)plVar20 + 0x44);
  fVar8 = *(float *)(plVar20 + 9);
  fVar9 = *(float *)(plVar20 + 10);
  fVar10 = *(float *)((long)plVar20 + 0x54);
  fVar11 = *(float *)(plVar20 + 0xb);
  fVar12 = *(float *)((long)plVar20 + 0x74);
  fVar13 = *(float *)(plVar20 + 0xf);
  fVar14 = *(float *)((long)plVar20 + 0x7c);
  fVar24 = (float)FUN_1007b9270(*(long *)(param_1 + 0x30) + 0x150);
  local_38 = 0;
  uStack_40 = 0;
  local_58[1] = 0;
  local_58[0] = (ulong)(uint)((ABS(fVar9) * fVar14 + ABS(fVar6) * fVar13 + ABS(fVar3) * fVar12) *
                             fVar24);
  local_58[2] = (ulong)(uint)((ABS(fVar10) * fVar14 + ABS(fVar7) * fVar13 + ABS(fVar4) * fVar12) *
                             fVar24) << 0x20;
  uStack_30 = (ulong)(uint)((ABS(fVar11) * fVar14 + ABS(fVar8) * fVar13 + ABS(fVar5) * fVar12) *
                           fVar24);
  FUN_1007ab9b0(*(undefined8 *)(param_1 + 0x30),local_58);
  cVar15 = *(char *)(*(long *)(param_1 + 0x38) + 0x20);
  iVar23 = (int)cVar15;
  uVar22 = *(uint *)(param_1 + 0xa4) & 0x3fffffff;
  if ((int)uVar22 < iVar23) {
    iVar17 = uVar22 * 2;
    if (iVar17 < iVar23) {
      iVar17 = iVar23;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x98,iVar17,0xe0);
  }
  *(int *)(param_1 + 0xa0) = iVar23;
  if ('\0' < cVar15) {
    iVar23 = 0;
    lVar21 = 0x80;
    do {
      lVar16 = *(long *)(param_1 + 0x98);
      local_58[0] = 0x3f80000000000000;
      local_58[1] = 0;
      puVar1 = (undefined8 *)(lVar16 + -0x80 + lVar21);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = (undefined8 *)(lVar16 + -0x70 + lVar21);
      *puVar1 = 0x3f80000000000000;
      puVar1[1] = 0;
      *(undefined4 *)(lVar16 + -100 + lVar21) = 0x3f800000;
      *(undefined4 *)(lVar16 + -0x60 + lVar21) = 0;
      *(undefined8 *)(lVar16 + -0x58 + lVar21) = 0;
      *(undefined4 *)(lVar16 + -0x50 + lVar21) = 0xffffffff;
      *(undefined4 *)(lVar16 + -0x10 + lVar21) = 0;
      *(undefined8 *)(lVar16 + -0x18 + lVar21) = 0;
      *(undefined8 *)(lVar16 + -0x20 + lVar21) = 0;
      *(undefined8 *)(lVar16 + -0x28 + lVar21) = 0;
      *(undefined8 *)(lVar16 + -0x30 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x28 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x20 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x18 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x10 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 8 + lVar21) = 0;
      *(undefined8 *)(lVar16 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x10 + lVar21) = 0x3f800000;
      *(undefined8 *)(lVar16 + 0x18 + lVar21) = 0;
      puVar2 = (undefined4 *)(lVar16 + 0x30 + lVar21);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0x3f800000;
      *(undefined4 *)(lVar16 + 0x58 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x50 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x48 + lVar21) = 0;
      *(undefined8 *)(lVar16 + 0x40 + lVar21) = 0;
      lVar21 = lVar21 + 0xe0;
      iVar23 = iVar23 + 1;
    } while (iVar23 < *(int *)(param_1 + 0xa0));
  }
  cVar15 = *(char *)(*(long *)(param_1 + 0x38) + 0x20);
  iVar23 = (int)cVar15;
  uVar22 = *(uint *)(param_1 + 0xbc) & 0x3fffffff;
  if ((int)uVar22 < iVar23) {
    iVar17 = uVar22 * 2;
    if (iVar17 < iVar23) {
      iVar17 = iVar23;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xb0,iVar17,1);
  }
  *(int *)(param_1 + 0xb8) = iVar23;
  if ('\0' < cVar15) {
    lVar21 = 0;
    do {
      *(undefined1 *)(*(long *)(param_1 + 0xb0) + lVar21) = 0;
      lVar21 = lVar21 + 1;
    } while ((int)lVar21 < *(int *)(param_1 + 0xb8));
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  cVar15 = *(char *)(*(long *)(param_1 + 0x38) + 0x20);
  iVar23 = (int)cVar15;
  uVar22 = *(uint *)(param_1 + 0xe4) & 0x3fffffff;
  if ((int)uVar22 < iVar23) {
    iVar17 = uVar22 * 2;
    if (iVar17 < iVar23) {
      iVar17 = iVar23;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0xd8,iVar17,4);
  }
  *(int *)(param_1 + 0xe0) = iVar23;
  if ('\0' < cVar15) {
    lVar21 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0xd8) + lVar21 * 4) = 0;
      lVar21 = lVar21 + 1;
    } while ((int)lVar21 < *(int *)(param_1 + 0xe0));
  }
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined1 *)(param_1 + 0xe9) = 0;
  *(undefined1 *)(param_1 + 0xea) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  (**(code **)(**(long **)(param_1 + 0x78) + 0x28))(*(long **)(param_1 + 0x78),param_1);
  *(undefined1 *)(*(long *)(param_1 + 0x78) + 0xc) = 1;
  plVar20 = *(long **)(param_1 + 0x90);
  if (plVar20 == (long *)0x0) {
    pvVar19 = _pthread_getspecific(DAT_103b88b88);
    plVar20 = (long *)(**(code **)(**(long **)((long)pvVar19 + 0x58) + 0x10))
                                (*(long **)((long)pvVar19 + 0x58),0x60);
    FUN_10002b190(plVar20);
    *(long **)(param_1 + 0x90) = plVar20;
  }
  (**(code **)(*plVar20 + 0x28))(plVar20,param_1);
  if (*(long *)puVar18 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

