// hkpContinuousSimulation::simulateToi(hkpWorld*, hkpToiEvent&, float, float)  macOS 0x1007dc780

void FUN_1007dc780(float param_1,undefined4 param_2,long *param_3,long param_4,float *param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  char cVar14;
  int iVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  long *plVar26;
  float fVar27;
  long local_540;
  int local_538;
  undefined1 local_530 [200];
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  undefined4 local_454;
  float local_450;
  float local_448;
  undefined4 local_444;
  float local_440;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined8 local_400;
  code *local_3f0;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  undefined1 *local_3d0;
  uint local_3c8;
  int local_3c4;
  undefined1 local_3c0 [512];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_48;
  long local_38;
  
  plVar26 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c0 = 3;
  local_1bc = 1000;
  local_1b8 = 1000;
  local_1b4 = 1000;
  local_1b0 = 4;
  local_1ac = 4;
  local_1a8 = 0;
  local_1a0 = 0;
  local_190 = 0;
  local_198 = 0;
  plVar8 = param_3 + 8;
  iVar15 = (**(code **)(*(long *)param_3[0xc] + 0x28))
                     ((long *)param_3[0xc],param_5,plVar8,&local_1c0);
  if (iVar15 == 1) goto LAB_1007dcfce;
  *(int *)(param_3[2] + 0xe8) = *(int *)(param_3[2] + 0xe8) + 1;
  local_3d0 = local_3c0;
  local_3c8 = 0;
  local_3c4 = -0x7fffffc0;
  local_3f0 = FUN_10075fc40;
  local_3e8 = *param_5;
  local_3e4 = (float)FUN_1007bfd70(param_4);
  fVar27 = local_3e4 - local_3e8;
  local_188 = *(undefined8 *)(param_4 + 0x2b0);
  uStack_180 = *(undefined8 *)(param_4 + 0x2b8);
  local_3e0 = fVar27;
  local_3dc = 1.0 / fVar27;
  _memcpy(&local_138,(void *)(param_4 + 0x300),0xf4);
  local_5c = 1;
  local_58 = 1;
  local_50 = 0x3f800000;
  local_460 = 1.0 / param_1;
  local_168 = 0;
  uStack_160 = 0;
  local_178 = 0;
  uStack_170 = 0;
  local_188 = CONCAT44(0x3f000000,(undefined4)local_188);
  uStack_180 = 0x3e8000003fb33333;
  local_138 = 0x3eb6db6e40333333;
  uStack_130 = 0x3e36db6e40b33333;
  local_158 = 0x3eb6db6e3eb6db6e;
  uStack_150 = 0x3eb6db6e3eb6db6e;
  local_148 = 0x4033333340333333;
  uStack_140 = 0x4033333340333333;
  local_400 = *(undefined8 *)(param_4 + 0x278);
  local_464 = param_1 * local_54;
  local_454 = 0x3f800000;
  local_450 = local_54;
  local_418 = 0x3f000000;
  local_414 = 0x3fb33333;
  local_448 = local_460 * 0.35714287;
  local_444 = 0x3fb33333;
  local_440 = local_460 * 0.17857143;
  local_410 = local_48;
  local_468 = param_1;
  local_45c = fVar27;
  local_458 = 1.0 / fVar27;
  local_64 = param_1;
  local_60 = local_460;
  FUN_1007d7430(&local_3e8,&local_188,&local_468,local_1a8,local_1a0,local_198,local_190,local_530);
  pvVar16 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar16 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar16 + 0x18)) {
    *puVar5 = "LtTOI";
    puVar5[2] = "StSolveToi";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar16 + 8) = puVar5 + 3;
  }
  lVar17 = *(long *)(param_5 + 4);
  if (*(char *)(lVar17 + 0x15c) == '\x05') {
    lVar17 = *(long *)(param_5 + 6);
  }
  lVar17 = *(long *)(lVar17 + 0x128);
  iVar15 = *(int *)(lVar17 + 0x68);
  pvVar16 = _pthread_getspecific(DAT_103b88b88);
  uVar23 = iVar15 + 0x7fU & 0xffffff80;
  if (*(int *)((long)pvVar16 + 0x10) < (int)uVar23) {
LAB_1007dcb50:
    lVar18 = FUN_1008137f0(pvVar16);
  }
  else {
    lVar18 = *(long *)((long)pvVar16 + 0x18);
    uVar25 = lVar18 + (int)uVar23;
    if (*(ulong *)((long)pvVar16 + 0x20) < uVar25) goto LAB_1007dcb50;
    *(ulong *)((long)pvVar16 + 0x18) = uVar25;
  }
  local_540 = lVar18;
  local_538 = iVar15;
  FUN_10080c4d0(lVar18,0,iVar15);
  iVar15 = FUN_1007dd000(param_2,&local_1c0,local_530,param_5,param_3[0xc],param_4,&local_3d0,
                         &local_540);
  FUN_1007d75c0(local_530);
  lVar20 = *(long *)(param_5 + 4);
  if (*(char *)(lVar20 + 0x15c) == '\x05') {
    lVar20 = *(long *)(param_5 + 6);
  }
  (**(code **)(**(long **)(param_5 + 8) + 0x50))
            (*(long **)(param_5 + 8),*(undefined8 *)(lVar20 + 0x128),param_5 + 10);
  if (iVar15 == 0) {
    uVar25 = (ulong)(int)param_3[9];
    if (0 < (long)uVar25) {
      lVar20 = uVar25 << 7;
      do {
        lVar6 = *plVar8;
        lVar19 = *(long *)(lVar6 + -0x70 + lVar20);
        lVar24 = *(long *)(lVar19 + 0x128);
        if (((lVar24 == lVar17) && (*(char *)(lVar18 + (ulong)*(ushort *)(lVar19 + 0xf4)) == '\x10')
            ) || ((lVar7 = *(long *)(lVar6 + -0x68 + lVar20), *(long *)(lVar7 + 0x128) == lVar17 &&
                  (*(char *)(lVar18 + (ulong)*(ushort *)(lVar7 + 0xf4)) == '\x10')))) {
          if (*(char *)(lVar19 + 0x15c) == '\x05') {
            lVar24 = *(long *)(*(long *)(lVar6 + -0x68 + lVar20) + 0x128);
          }
          plVar26 = *(long **)(lVar6 + -0x60 + lVar20);
          (**(code **)(*plVar26 + 0x50))(plVar26,lVar24,lVar6 + -0x58 + lVar20);
          lVar6 = param_3[9];
          iVar15 = (int)lVar6 + -1;
          *(int *)(param_3 + 9) = iVar15;
          if ((int)uVar25 != (int)lVar6) {
            lVar6 = *plVar8;
            lVar19 = (long)iVar15 * 0x80;
            uVar9 = ((undefined8 *)(lVar6 + lVar19))[1];
            puVar5 = (undefined8 *)(lVar6 + -0x80 + lVar20);
            *puVar5 = *(undefined8 *)(lVar6 + lVar19);
            puVar5[1] = uVar9;
            puVar5 = (undefined8 *)(lVar6 + 0x10 + lVar19);
            uVar9 = puVar5[1];
            puVar2 = (undefined8 *)(lVar6 + -0x70 + lVar20);
            *puVar2 = *puVar5;
            puVar2[1] = uVar9;
            *(undefined8 *)(lVar6 + -0x60 + lVar20) = *(undefined8 *)(lVar6 + 0x20 + lVar19);
            puVar5 = (undefined8 *)(lVar6 + 0x28 + lVar19);
            uVar9 = puVar5[1];
            puVar2 = (undefined8 *)(lVar6 + -0x58 + lVar20);
            *puVar2 = *puVar5;
            puVar2[1] = uVar9;
            puVar5 = (undefined8 *)(lVar6 + 0x38 + lVar19);
            uVar9 = puVar5[1];
            puVar2 = (undefined8 *)(lVar6 + -0x48 + lVar20);
            *puVar2 = *puVar5;
            puVar2[1] = uVar9;
            puVar5 = (undefined8 *)(lVar6 + 0x48 + lVar19);
            uVar9 = puVar5[1];
            puVar2 = (undefined8 *)(lVar6 + -0x38 + lVar20);
            *puVar2 = *puVar5;
            puVar2[1] = uVar9;
            puVar5 = (undefined8 *)(lVar6 + 0x58 + lVar19);
            uVar9 = puVar5[1];
            puVar2 = (undefined8 *)(lVar6 + -0x28 + lVar20);
            *puVar2 = *puVar5;
            puVar2[1] = uVar9;
            puVar3 = (undefined4 *)(lVar6 + 0x68 + lVar19);
            uVar10 = puVar3[1];
            uVar11 = puVar3[2];
            uVar12 = puVar3[3];
            puVar4 = (undefined4 *)(lVar6 + -0x18 + lVar20);
            *puVar4 = *puVar3;
            puVar4[1] = uVar10;
            puVar4[2] = uVar11;
            puVar4[3] = uVar12;
            *(undefined8 *)(lVar6 + -8 + lVar20) = *(undefined8 *)(lVar6 + 0x78 + lVar19);
          }
        }
        lVar20 = lVar20 + -0x80;
        uVar21 = (int)uVar25 - 1;
        uVar25 = (ulong)uVar21;
      } while (0 < (int)uVar21);
    }
    FUN_1007f8db0(local_3d0,local_3c8,8);
  }
  else {
    local_3c8 = 0;
  }
  pvVar16 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar16 + 0x10) < (int)uVar23) ||
      ((int)uVar23 + lVar18 != *(long *)((long)pvVar16 + 0x18))) ||
     (*(long *)((long)pvVar16 + 0x28) == lVar18)) {
    FUN_100813ba0(pvVar16,lVar18);
  }
  else {
    *(long *)((long)pvVar16 + 0x18) = lVar18;
  }
  (**(code **)(*(long *)param_3[0xc] + 0x40))((long *)param_3[0xc],param_5,plVar8,&local_1c0);
  pvVar16 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar16 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar16 + 0x18)) {
    *puVar5 = "StPendingOperations";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar16 + 8) = puVar5 + 2;
  }
  pvVar16 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar16 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar16 + 0x18)) {
    *puVar5 = "StCollide";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar16 + 8) = puVar5 + 2;
  }
  uVar25 = (ulong)(int)local_3c8;
  if (uVar25 != 0) {
    if ((int)local_3c8 < 1) {
LAB_1007dcec6:
      puVar13 = local_3d0;
      uVar9 = *(undefined8 *)(param_4 + 0xb8);
      FUN_1007dace0(param_3,local_3d0,uVar25 & 0xffffffff,param_4,0);
      if (DAT_103b8a920 != 1) {
        (**(code **)(*param_3 + 0xa8))(param_3,puVar13,uVar25 & 0xffffffff,uVar9,param_3 + 10);
      }
    }
    else {
      do {
        plVar8 = *(long **)(local_3d0 + uVar25 * 8 + -8);
        uVar23 = (uint)(uVar25 - 1);
        if (plVar8[2] == 0) {
          local_3c8 = local_3c8 - 1;
          if (local_3c8 != uVar23) {
            *(undefined8 *)(local_3d0 + uVar25 * 8 + -8) =
                 *(undefined8 *)(local_3d0 + (long)(int)local_3c8 * 8);
          }
          if (0xffff < *(uint *)(plVar8 + 1)) {
            do {
              uVar21 = *(uint *)(plVar8 + 1);
              uVar22 = uVar21 + 0xffff & 0xffff;
              cVar14 = _OSAtomicCompareAndSwap32(uVar21,uVar21 & 0xffff0000 | uVar22,plVar8 + 1);
            } while (cVar14 == '\0');
            if (uVar22 == 0) {
              (**(code **)(*plVar8 + 0x20))(plVar8);
            }
          }
        }
        uVar25 = uVar25 - 1;
      } while (0 < (int)uVar23);
      uVar25 = (ulong)local_3c8;
      if (local_3c8 != 0) goto LAB_1007dcec6;
    }
    FUN_1007f8e30(local_3d0,local_3c8,8);
  }
  lVar17 = param_3[2];
  piVar1 = (int *)(lVar17 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar17 + 0xf0) == '\0')) {
    if (*(int *)(lVar17 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar17);
    }
    if ((*(int *)(lVar17 + 0x100) == 1) && (*(int *)(lVar17 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar17);
    }
  }
  pvVar16 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar16 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar16 + 0x18)) {
    *puVar5 = "lt";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar16 + 8) = puVar5 + 2;
  }
  plVar26 = (long *)PTR____stack_chk_guard_100c10798;
  local_3c8 = 0;
  if (-1 < local_3c4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_3d0,local_3c4 << 3);
  }
LAB_1007dcfce:
  if (*plVar26 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

