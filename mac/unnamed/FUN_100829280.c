// FUN_100829280  macOS 0x100829280

void FUN_100829280(long param_1,long param_2,float *param_3)

{
  uint *puVar1;
  long *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined1 local_118 [8];
  long *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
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
  local_128 = param_3[0xc] + fVar3;
  fStack_124 = param_3[0xd] + fVar4;
  fStack_120 = param_3[0xe] + fVar5;
  fStack_11c = param_3[0xf] + fVar6;
  local_138 = fVar3 * 200.0 + local_128;
  fStack_134 = fVar4 * 200.0 + fStack_124;
  fStack_130 = fVar5 * 200.0 + fStack_120;
  fStack_12c = fVar6 * 200.0 + fStack_11c;
  FUN_1007b2860(local_118);
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  plVar11 = (long *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                              (*(long **)((long)pvVar10 + 0x58),0x28);
  FUN_1008a3620(*(undefined4 *)(param_1 + 0x30),plVar11);
  local_88 = *(float *)(param_1 + 0x38);
  local_4c = 6;
  local_60 = 0x3c23d70a;
  local_70 = 0x3e4ccccd;
  local_78 = 0x3f800000;
  local_108 = *(undefined4 *)(param_1 + 0x70);
  uStack_104 = *(undefined4 *)(param_1 + 0x74);
  uStack_100 = *(undefined4 *)(param_1 + 0x78);
  uStack_fc = *(undefined4 *)(param_1 + 0x7c);
  local_64 = 2;
  local_110 = plVar11;
  FUN_10081a8e0(local_88 + local_88,plVar11,local_118);
  local_88 = *(float *)(param_1 + 0x38);
  local_84 = 0;
  local_80 = 0x3ecccccd;
  iVar8 = FUN_100828dc0(0x3d4ccccd,param_2,&local_128,&local_138,&local_168);
  if (iVar8 == 0) {
    FUN_100829040(*(undefined4 *)(param_1 + 0x34),&local_108,&local_168,param_2 + 0x20,&local_e8);
  }
  else {
    fStack_dc = *(float *)(param_1 + 0x34);
    local_e8 = fVar3 * fStack_dc;
    fStack_e4 = fVar4 * fStack_dc;
    fStack_e0 = fVar5 * fStack_dc;
    fStack_dc = fVar6 * fStack_dc;
  }
  local_178 = local_168;
  uStack_174 = uStack_164;
  uStack_170 = uStack_160;
  uStack_16c = uStack_15c;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar16 = 0;
    do {
      plVar11 = *(long **)(*(long *)(param_1 + 0x20) + lVar16 * 8);
      (**(code **)(*plVar11 + 0x38))(plVar11,param_1 + 0x70,&local_178);
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < *(int *)(param_1 + 0x28));
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  lVar16 = (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                     (*(long **)((long)pvVar10 + 0x58),0x2d0);
  thunk_FUN_1007aa510(lVar16,local_118);
  plVar11 = local_110;
  if (0xffff < *(uint *)(local_110 + 1)) {
    puVar1 = (uint *)(local_110 + 1);
    do {
      uVar12 = *puVar1;
      uVar15 = uVar12 + 0xffff & 0xffff;
      cVar7 = _OSAtomicCompareAndSwap32(uVar12,uVar12 & 0xffff0000 | uVar15,puVar1);
    } while (cVar7 == '\0');
    if (uVar15 == 0) {
      (**(code **)(*plVar11 + 0x20))(plVar11);
    }
  }
  *(undefined4 *)(lVar16 + 0xe0) = *(undefined4 *)(param_1 + 0x3c);
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar13 = 0;
    do {
      plVar11 = *(long **)(*(long *)(param_1 + 0x20) + lVar13 * 8);
      (**(code **)(*plVar11 + 0x28))(plVar11,lVar16);
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < *(int *)(param_1 + 0x28));
  }
  FUN_1007bdc80(param_2,lVar16,1);
  plVar11 = *(long **)(param_1 + 0x60);
  iVar8 = (int)plVar11[1];
  if (iVar8 <= *(int *)((long)plVar11 + 0x14)) {
    FUN_100818560(plVar11);
    iVar8 = (int)plVar11[1];
  }
  iVar9 = (int)plVar11[2];
  if (iVar9 == iVar8) {
    *(undefined4 *)(plVar11 + 2) = 0;
    iVar9 = 0;
  }
  *(int *)(plVar11 + 2) = iVar9 + 1;
  *(long *)(*plVar11 + (long)iVar9 * 8) = lVar16;
  *(int *)((long)plVar11 + 0x14) = *(int *)((long)plVar11 + 0x14) + 1;
  plVar11 = *(long **)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x40) < *(int *)((long)plVar11 + 0x14)) {
    plVar2 = *(long **)(*plVar11 + (long)*(int *)((long)plVar11 + 0xc) * 8);
    iVar9 = *(int *)((long)plVar11 + 0xc) + 1;
    iVar8 = 0;
    if (iVar9 != (int)plVar11[1]) {
      iVar8 = iVar9;
    }
    *(int *)((long)plVar11 + 0xc) = iVar8;
    *(int *)((long)plVar11 + 0x14) = *(int *)((long)plVar11 + 0x14) + -1;
    uVar14 = (ulong)*(int *)(param_1 + 0x28);
    if (0 < (long)uVar14) {
      lVar16 = uVar14 * 8;
      do {
        lVar16 = lVar16 + -8;
        plVar11 = *(long **)(*(long *)(param_1 + 0x20) + lVar16);
        (**(code **)(*plVar11 + 0x30))(plVar11,plVar2);
        uVar12 = (int)uVar14 - 1;
        uVar14 = (ulong)uVar12;
      } while (0 < (int)uVar12);
    }
    if (plVar2[2] != 0) {
      FUN_1007bc8d0(plVar2[2],plVar2);
    }
    if (0xffff < *(uint *)(plVar2 + 1)) {
      do {
        uVar12 = *(uint *)(plVar2 + 1);
        uVar15 = uVar12 + 0xffff & 0xffff;
        cVar7 = _OSAtomicCompareAndSwap32(uVar12,uVar12 & 0xffff0000 | uVar15,plVar2 + 1);
      } while (cVar7 == '\0');
      if (uVar15 == 0) {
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

