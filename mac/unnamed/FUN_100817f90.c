// FUN_100817f90  macOS 0x100817f90

void FUN_100817f90(long param_1,long param_2,float *param_3)

{
  uint *puVar1;
  long *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [8];
  long *local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_4c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  uVar7 = *(undefined8 *)(param_3 + 0xc);
  uVar8 = *(undefined8 *)(param_3 + 0xe);
  local_128._0_4_ = (float)uVar7;
  local_128._4_4_ = (float)((ulong)uVar7 >> 0x20);
  uStack_120._0_4_ = (float)uVar8;
  uStack_120._4_4_ = (float)((ulong)uVar8 >> 0x20);
  fVar19 = (float)local_128 + fVar3;
  fVar20 = local_128._4_4_ + fVar4;
  fVar21 = (float)uStack_120 + fVar5;
  fVar22 = uStack_120._4_4_ + fVar6;
  local_148 = fVar3 * 200.0 + fVar19;
  fStack_144 = fVar4 * 200.0 + fVar20;
  fStack_140 = fVar5 * 200.0 + fVar21;
  fStack_13c = fVar6 * 200.0 + fVar22;
  local_138 = fVar19;
  fStack_134 = fVar20;
  fStack_130 = fVar21;
  fStack_12c = fVar22;
  local_128 = uVar7;
  uStack_120 = uVar8;
  FUN_1007b2860(local_118);
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  plVar13 = (long *)(**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                              (*(long **)((long)pvVar12 + 0x58),0x28);
  FUN_1008a3620(*(undefined4 *)(param_1 + 0x30),plVar13);
  local_88 = *(float *)(param_1 + 0x38);
  local_4c = 6;
  local_60 = 0x3c23d70a;
  local_70 = 0x3e4ccccd;
  local_78 = 0x3f800000;
  local_64 = 2;
  local_110 = plVar13;
  FUN_10081a8e0(local_88 + local_88,plVar13,local_118);
  local_88 = *(float *)(param_1 + 0x38);
  local_108 = *(float *)(param_1 + 0x50) + fVar19;
  fStack_104 = *(float *)(param_1 + 0x54) + fVar20;
  fStack_100 = *(float *)(param_1 + 0x58) + fVar21;
  fStack_fc = *(float *)(param_1 + 0x5c) + fVar22;
  local_84 = 0;
  local_80 = 0x3ecccccd;
  iVar10 = FUN_100828dc0(*(undefined4 *)(param_1 + 0x30),param_2,&local_138,&local_148,&local_178);
  if (iVar10 == 0) {
    FUN_100829040(*(undefined4 *)(param_1 + 0x34),&local_108,&local_178,param_2 + 0x20,&local_e8);
  }
  else {
    fStack_dc = *(float *)(param_1 + 0x34);
    local_e8 = fVar3 * fStack_dc;
    fStack_e4 = fVar4 * fStack_dc;
    fStack_e0 = fVar5 * fStack_dc;
    fStack_dc = fVar6 * fStack_dc;
  }
  local_188 = local_178;
  uStack_184 = uStack_174;
  uStack_180 = uStack_170;
  uStack_17c = uStack_16c;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar18 = 0;
    do {
      plVar13 = *(long **)(*(long *)(param_1 + 0x20) + lVar18 * 8);
      (**(code **)(*plVar13 + 0x38))(plVar13,&local_128,&local_188);
      lVar18 = lVar18 + 1;
    } while ((int)lVar18 < *(int *)(param_1 + 0x28));
  }
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  lVar18 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                     (*(long **)((long)pvVar12 + 0x58),0x2d0);
  thunk_FUN_1007aa510(lVar18,local_118);
  plVar13 = local_110;
  if (0xffff < *(uint *)(local_110 + 1)) {
    puVar1 = (uint *)(local_110 + 1);
    do {
      uVar14 = *puVar1;
      uVar17 = uVar14 + 0xffff & 0xffff;
      cVar9 = _OSAtomicCompareAndSwap32(uVar14,uVar14 & 0xffff0000 | uVar17,puVar1);
    } while (cVar9 == '\0');
    if (uVar17 == 0) {
      (**(code **)(*plVar13 + 0x20))(plVar13);
    }
  }
  *(undefined4 *)(lVar18 + 0xe0) = *(undefined4 *)(param_1 + 0x3c);
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar15 = 0;
    do {
      plVar13 = *(long **)(*(long *)(param_1 + 0x20) + lVar15 * 8);
      (**(code **)(*plVar13 + 0x28))(plVar13,lVar18);
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < *(int *)(param_1 + 0x28));
  }
  FUN_1007bdc80(param_2,lVar18,1);
  plVar13 = *(long **)(param_1 + 0x60);
  iVar10 = (int)plVar13[1];
  if (iVar10 <= *(int *)((long)plVar13 + 0x14)) {
    FUN_100818560(plVar13);
    iVar10 = (int)plVar13[1];
  }
  iVar11 = (int)plVar13[2];
  if (iVar11 == iVar10) {
    *(undefined4 *)(plVar13 + 2) = 0;
    iVar11 = 0;
  }
  *(int *)(plVar13 + 2) = iVar11 + 1;
  *(long *)(*plVar13 + (long)iVar11 * 8) = lVar18;
  *(int *)((long)plVar13 + 0x14) = *(int *)((long)plVar13 + 0x14) + 1;
  plVar13 = *(long **)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x40) < *(int *)((long)plVar13 + 0x14)) {
    plVar2 = *(long **)(*plVar13 + (long)*(int *)((long)plVar13 + 0xc) * 8);
    iVar11 = *(int *)((long)plVar13 + 0xc) + 1;
    iVar10 = 0;
    if (iVar11 != (int)plVar13[1]) {
      iVar10 = iVar11;
    }
    *(int *)((long)plVar13 + 0xc) = iVar10;
    *(int *)((long)plVar13 + 0x14) = *(int *)((long)plVar13 + 0x14) + -1;
    uVar16 = (ulong)*(int *)(param_1 + 0x28);
    if (0 < (long)uVar16) {
      lVar18 = uVar16 * 8;
      do {
        lVar18 = lVar18 + -8;
        plVar13 = *(long **)(*(long *)(param_1 + 0x20) + lVar18);
        (**(code **)(*plVar13 + 0x30))(plVar13,plVar2);
        uVar14 = (int)uVar16 - 1;
        uVar16 = (ulong)uVar14;
      } while (0 < (int)uVar14);
    }
    if (plVar2[2] != 0) {
      FUN_1007bc8d0(param_2,plVar2);
    }
    if (0xffff < *(uint *)(plVar2 + 1)) {
      do {
        uVar14 = *(uint *)(plVar2 + 1);
        uVar17 = uVar14 + 0xffff & 0xffff;
        cVar9 = _OSAtomicCompareAndSwap32(uVar14,uVar14 & 0xffff0000 | uVar17,plVar2 + 1);
      } while (cVar9 == '\0');
      if (uVar17 == 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

