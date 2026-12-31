// hkpCharacterProxy::integrateImplementation(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkpAllCdPointCollector&, hkpAllCdPointCollector&)  macOS 0x10081f600

/* WARNING: Removing unreachable block (ram,0x000100820c68) */
/* WARNING: Removing unreachable block (ram,0x000100820c90) */
/* WARNING: Removing unreachable block (ram,0x000100820ca3) */
/* WARNING: Removing unreachable block (ram,0x000100820cba) */
/* WARNING: Removing unreachable block (ram,0x000100820cc0) */
/* WARNING: Removing unreachable block (ram,0x000100820cd8) */
/* WARNING: Removing unreachable block (ram,0x000100820ce2) */
/* WARNING: Removing unreachable block (ram,0x000100820ce9) */
/* WARNING: Removing unreachable block (ram,0x000100820ced) */
/* WARNING: Removing unreachable block (ram,0x000100820cf5) */
/* WARNING: Removing unreachable block (ram,0x000100820d05) */
/* WARNING: Removing unreachable block (ram,0x000100820d20) */

void FUN_10081f600(long *param_1,long param_2,undefined8 param_3,long param_4,long *param_5,
                  long *param_6)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  long *plVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  void *pvVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  undefined8 *puVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  undefined8 *local_2c0;
  long *local_2a0;
  float local_224;
  long local_1d8;
  int local_1d0;
  uint uStack_1cc;
  long local_1c8;
  uint local_1c0;
  long local_1b8;
  int local_1b0;
  uint local_1ac;
  long local_1a8;
  uint local_1a0;
  long local_198;
  undefined4 local_190;
  uint local_18c;
  long local_188;
  uint local_180;
  long local_178;
  undefined4 local_170;
  uint local_16c;
  long local_168;
  uint local_160;
  long local_158;
  int local_150;
  uint uStack_14c;
  long local_148;
  uint local_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  long local_128;
  long lStack_120;
  float local_118;
  long local_110;
  long local_108;
  int local_100;
  uint uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 local_d8 [16];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [16];
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  ulong uStack_90;
  long local_88;
  long lStack_80;
  float local_78;
  float local_74;
  long local_70;
  int local_68;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  float local_44;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar17 = _pthread_getspecific(DAT_103b87b40);
  puVar28 = *(undefined8 **)((long)pvVar17 + 8);
  if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
    *puVar28 = "LtupdateCharacter";
    puVar28[2] = "StCast";
    uVar9 = rdtsc();
    *(int *)(puVar28 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 3;
  }
  local_44 = *(float *)(param_1 + 0x15) + *(float *)((long)param_1 + 0xac);
  local_48 = 0x3c23d70a;
  lVar18 = param_1[0x10];
  local_f8 = *(undefined8 *)(lVar18 + 0xf0);
  uStack_f0 = *(undefined8 *)(lVar18 + 0xf8);
  local_e8 = *(undefined4 *)(lVar18 + 0x100);
  uStack_e4 = *(undefined4 *)(lVar18 + 0x104);
  uStack_e0 = *(undefined4 *)(lVar18 + 0x108);
  uStack_dc = *(undefined4 *)(lVar18 + 0x10c);
  local_d8 = *(undefined1 (*) [16])(lVar18 + 0x110);
  local_c8 = *(float *)(lVar18 + 0x120);
  fStack_c4 = *(float *)(lVar18 + 0x124);
  fStack_c0 = *(float *)(lVar18 + 0x128);
  fStack_bc = *(float *)(lVar18 + 300);
  if (param_4 == 0) {
    local_108 = 0;
    local_100 = 0;
    uStack_fc = 0x80000000;
    FUN_1007fb270(&DAT_103b87f50,&local_108,0x10,8);
    local_2c0 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)(*(long *)(param_4 + 0x18) + 0x20) = 0;
    pvVar17 = _pthread_getspecific(DAT_103b88b88);
    local_2c0 = (undefined8 *)
                (**(code **)(**(long **)((long)pvVar17 + 0x58) + 0x10))
                          (*(long **)((long)pvVar17 + 0x58),0x70);
    *local_2c0 = *(undefined8 *)(param_1[0x10] + 0x20);
    local_2c0[2] = &local_f8;
    local_2c0[3] = 0;
    *(undefined4 *)(local_2c0 + 1) = 0xffffffff;
    *(undefined1 *)(local_2c0 + 4) = 0;
    *(undefined4 *)((long)local_2c0 + 0x24) = 0;
    *(undefined1 *)(local_2c0 + 5) = 0;
    *(undefined4 *)((long)local_2c0 + 0x2c) = 0;
    *(undefined2 *)((long)local_2c0 + 0x29) = 0xff7f;
    FUN_1008b3e70(local_2c0 + 6);
    *(undefined4 *)(local_2c0 + 0xd) = 0xbf800000;
    *(undefined1 *)((long)local_2c0 + 0x29) = 0xdc;
    *(undefined1 *)((long)local_2c0 + 0x21) = 8;
    *(undefined2 *)((long)local_2c0 + 0x22) = 0;
    *(undefined4 *)((long)local_2c0 + 0x2c) = *(undefined4 *)(param_1[0x10] + 0x4c);
    local_108 = *(long *)(param_4 + 0x20);
    uStack_fc = *(uint *)(param_4 + 0x14) | 0x80000000;
    local_100 = 0;
  }
  local_224 = *(float *)(param_2 + 8);
  if (1.1920929e-07 < local_224) {
    plVar1 = param_1 + 4;
    plVar2 = param_1 + 6;
    plVar3 = param_1 + 8;
    iVar23 = 0;
    do {
      local_2a0 = param_1 + 0xc;
      if ((int)param_1[0x1c] <= iVar23) break;
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StInitialCast";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      local_58 = *(float *)(param_1 + 0xe) + local_c8;
      fStack_54 = *(float *)((long)param_1 + 0x74) + fStack_c4;
      fStack_50 = *(float *)(param_1 + 0xf) + fStack_c0;
      fStack_4c = *(float *)((long)param_1 + 0x7c) + fStack_bc;
      (**(code **)(*param_5 + 0x18))(param_5);
      (**(code **)(*param_6 + 0x18))(param_6);
      if (param_4 == 0) {
        (**(code **)(*(long *)param_1[0x10] + 0x88))
                  ((long *)param_1[0x10],&local_c8,&local_58,param_5,param_6);
      }
      else if (iVar23 == 0) {
        FUN_100823b10(param_1,&local_58,param_5,param_6);
      }
      else {
        FUN_1007c1a90(*(undefined8 *)(param_1[0x10] + 0x10),local_2c0,&local_58,param_5,param_6);
      }
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StTriggerVolumes";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      uVar25 = *(uint *)(param_6 + 3);
      local_158 = 0;
      local_150 = 0;
      uStack_14c = 0x80000000;
      lVar18 = 0;
      local_140 = uVar25;
      if (uVar25 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 8 + 0x7f & 0xffffff80;
        if ((int)uVar26 <= *(int *)((long)pvVar17 + 0x10)) {
          lVar18 = *(long *)((long)pvVar17 + 0x18);
          uVar22 = (int)uVar26 + lVar18;
          if (uVar22 <= *(ulong *)((long)pvVar17 + 0x20)) {
            *(ulong *)((long)pvVar17 + 0x18) = uVar22;
            goto LAB_10081fa40;
          }
        }
        lVar18 = FUN_1008137f0();
      }
LAB_10081fa40:
      uVar26 = uVar25 | 0x80000000;
      local_178 = 0;
      local_170 = 0;
      local_16c = 0x80000000;
      lVar19 = 0;
      local_160 = uVar25;
      local_158 = lVar18;
      uStack_14c = uVar26;
      local_148 = lVar18;
      if (uVar25 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar25 = uVar25 * 0x40 + 0x7f & 0xffffff80;
        if ((int)uVar25 <= *(int *)((long)pvVar17 + 0x10)) {
          lVar19 = *(long *)((long)pvVar17 + 0x18);
          if ((ulong)((int)uVar25 + lVar19) <= *(ulong *)((long)pvVar17 + 0x20)) {
            *(long *)((long)pvVar17 + 0x18) = (int)uVar25 + lVar19;
            goto LAB_10081fae0;
          }
        }
        lVar19 = FUN_1008137f0(pvVar17,uVar25);
      }
LAB_10081fae0:
      local_178 = lVar19;
      local_16c = uVar26;
      local_168 = lVar19;
      FUN_100821930();
      iVar15 = local_100;
      uVar26 = uStack_14c;
      uVar25 = local_160;
      lVar19 = local_168;
      lVar18 = local_178;
      if (0 < local_150) {
        lVar27 = 0;
        do {
          uVar22 = *(ulong *)(local_158 + lVar27 * 8);
          if (local_100 < 1) {
LAB_10081fb97:
            if (local_100 < (int)(uStack_fc & 0x3fffffff)) {
              *(ulong *)(local_108 + (long)local_100 * 8) = uVar22 | 1;
              local_100 = local_100 + 1;
            }
          }
          else {
            lVar24 = 0;
            bVar10 = false;
            do {
              uVar7 = *(ulong *)(local_108 + lVar24 * 8);
              if ((uVar7 & 0xfffffffffffffffe) == uVar22) {
                *(ulong *)(local_108 + lVar24 * 8) = uVar7 | 1;
                bVar10 = true;
              }
              lVar24 = lVar24 + 1;
            } while (local_100 != (int)lVar24);
            if (!bVar10) goto LAB_10081fb97;
          }
          lVar27 = lVar27 + 1;
        } while ((int)lVar27 != local_150);
      }
      if (0 < iVar15) {
        if (local_150 < 1) {
          lVar27 = 0;
          do {
            puVar4 = (ulong *)(local_108 + lVar27 * 8);
            *puVar4 = *puVar4 & 0xfffffffffffffffe;
            lVar27 = lVar27 + 1;
          } while (iVar15 != (int)lVar27);
        }
        else {
          lVar27 = 0;
          do {
            uVar22 = *(ulong *)(local_108 + lVar27 * 8) & 0xfffffffffffffffe;
            lVar24 = 0;
            do {
              if (*(ulong *)(local_158 + lVar24 * 8) == uVar22) {
                if ((int)lVar24 != -1) goto LAB_10081fc29;
                break;
              }
              lVar24 = lVar24 + 1;
            } while ((int)lVar24 < local_150);
            *(ulong *)(local_108 + lVar27 * 8) = uVar22;
LAB_10081fc29:
            lVar27 = lVar27 + 1;
          } while ((int)lVar27 != iVar15);
        }
      }
      uVar22 = (ulong)uStack_14c;
      if (local_168 == local_178) {
        local_170 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = uVar25 * 0x40 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
        FUN_100813ba0(pvVar17,lVar19,uVar25);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar19;
      }
      local_170 = 0;
      if (-1 < (int)local_16c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar18,local_16c << 6);
      }
      uVar25 = local_140;
      lVar19 = local_148;
      lVar18 = local_158;
      local_178 = 0;
      local_16c = 0x80000000;
      if (local_148 == local_158) {
        local_150 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = uVar25 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
        FUN_100813ba0(pvVar17,lVar19);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar19;
      }
      local_150 = 0;
      if (-1 < (int)uVar26) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar18,(uVar22 & 0x1fffffff) << 3);
      }
      local_158 = 0;
      uStack_14c = 0x80000000;
      uVar25 = *(uint *)(param_5 + 3);
      local_198 = 0;
      local_190 = 0;
      local_18c = 0x80000000;
      lVar18 = 0;
      local_180 = uVar25;
      if (uVar25 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 8 + 0x7f & 0xffffff80;
        if ((int)uVar26 <= *(int *)((long)pvVar17 + 0x10)) {
          lVar18 = *(long *)((long)pvVar17 + 0x18);
          uVar22 = (int)uVar26 + lVar18;
          if (uVar22 <= *(ulong *)((long)pvVar17 + 0x20)) {
            *(ulong *)((long)pvVar17 + 0x18) = uVar22;
            goto LAB_10081fe50;
          }
        }
        lVar18 = FUN_1008137f0(pvVar17);
      }
LAB_10081fe50:
      uVar26 = uVar25 | 0x80000000;
      local_1b8 = 0;
      local_1b0 = 0;
      local_1ac = 0x80000000;
      lVar19 = 0;
      local_1a0 = uVar25;
      local_198 = lVar18;
      local_18c = uVar26;
      local_188 = lVar18;
      if (uVar25 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar25 = uVar25 * 0x40 + 0x7f & 0xffffff80;
        if ((int)uVar25 <= *(int *)((long)pvVar17 + 0x10)) {
          lVar19 = *(long *)((long)pvVar17 + 0x18);
          if ((ulong)((int)uVar25 + lVar19) <= *(ulong *)((long)pvVar17 + 0x20)) {
            *(long *)((long)pvVar17 + 0x18) = (int)uVar25 + lVar19;
            goto LAB_10081fef0;
          }
        }
        lVar19 = FUN_1008137f0(pvVar17,uVar25);
      }
LAB_10081fef0:
      local_1b8 = lVar19;
      local_1ac = uVar26;
      local_1a8 = lVar19;
      FUN_100821930();
      if (0 < (int)param_5[3]) {
        FUN_100881010(param_5);
        iVar15 = (int)param_5[3];
        if (0 < iVar15) {
          pfVar20 = (float *)(param_5[2] + 0x1c);
          do {
            iVar15 = iVar15 + -1;
            pfVar20[-4] = *pfVar20;
            *pfVar20 = -((*(float *)(param_1 + 0xf) * pfVar20[-1] +
                         *(float *)((long)param_1 + 0x74) * pfVar20[-2] +
                         *(float *)(param_1 + 0xe) * pfVar20[-3]) * *pfVar20);
            pfVar20 = pfVar20 + 0x10;
          } while (0 < iVar15);
        }
      }
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StUpdateManifold";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      (**(code **)(*param_1 + 0x28))(param_1,param_6,param_5,plVar1,plVar2,plVar3,param_4 != 0);
      uVar25 = local_1a0;
      lVar19 = local_1a8;
      lVar18 = local_1b8;
      if ((0 < (int)param_5[3]) && (0 < local_1b0)) {
        fVar31 = *(float *)(param_5[2] + 0x1c);
        lVar27 = 0;
        do {
          pfVar20 = (float *)(local_1b8 + 0x1c + lVar27 * 0x40);
          if (*pfVar20 <= fVar31 && fVar31 != *pfVar20) {
            uVar22 = *(ulong *)(local_198 + lVar27 * 8);
            lVar24 = 0;
            bVar10 = false;
            if (0 < local_100) {
              do {
                uVar7 = *(ulong *)(local_108 + lVar24 * 8);
                if ((uVar7 & 0xfffffffffffffffe) == uVar22) {
                  *(ulong *)(local_108 + lVar24 * 8) = uVar7 | 1;
                  bVar10 = true;
                }
                lVar24 = lVar24 + 1;
              } while (local_100 != (int)lVar24);
              if (bVar10) goto LAB_1008200c0;
            }
            if (local_100 < (int)(uStack_fc & 0x3fffffff)) {
              *(ulong *)(local_108 + (long)local_100 * 8) = uVar22 | 1;
              local_100 = local_100 + 1;
            }
          }
LAB_1008200c0:
          lVar27 = lVar27 + 1;
        } while ((int)lVar27 != local_1b0);
      }
      if (local_1a8 == local_1b8) {
        local_1b0 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = uVar25 * 0x40 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
        FUN_100813ba0(pvVar17,lVar19,uVar25);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar19;
      }
      local_1b0 = 0;
      if (-1 < (int)local_1ac) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar18,local_1ac << 6);
      }
      uVar25 = local_180;
      lVar19 = local_188;
      lVar18 = local_198;
      local_1b8 = 0;
      local_1ac = 0x80000000;
      if (local_188 == local_198) {
        local_190 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = uVar25 * 8 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
        FUN_100813ba0(pvVar17,lVar19);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar19;
      }
      local_190 = 0;
      if (-1 < (int)local_18c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar18,local_18c << 3);
      }
      local_198 = 0;
      local_18c = 0x80000000;
      iVar15 = (int)param_1[5];
      uVar25 = *(int *)((long)param_1 + 0xb4) + iVar15 + 10;
      local_1d8 = 0;
      local_1d0 = 0;
      uStack_1cc = 0x80000000;
      lVar18 = 0;
      local_1c0 = uVar25;
      if (uVar25 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 0x40 + 0x7f & 0xffffff80;
        if (*(int *)((long)pvVar17 + 0x10) < (int)uVar26) {
LAB_1008202a1:
          lVar18 = FUN_1008137f0(pvVar17);
        }
        else {
          lVar18 = *(long *)((long)pvVar17 + 0x18);
          uVar22 = (int)uVar26 + lVar18;
          if (*(ulong *)((long)pvVar17 + 0x20) < uVar22) goto LAB_1008202a1;
          *(ulong *)((long)pvVar17 + 0x18) = uVar22;
        }
        iVar15 = (int)param_1[5];
      }
      uStack_1cc = uVar25 | 0x80000000;
      lVar19 = 0;
      iVar16 = 0;
      local_1d8 = lVar18;
      local_1d0 = iVar15;
      local_1c8 = lVar18;
      if (0 < iVar15) {
        while( true ) {
          (**(code **)(*param_1 + 0x30))
                    (*(float *)(param_2 + 8) - local_224,param_1,param_1[4] + lVar19,
                     local_1d8 + lVar19);
          FUN_1008211d0(param_1 + 0x12,iVar16,&local_1d8);
          iVar16 = iVar16 + 1;
          if ((int)param_1[5] <= iVar16) break;
          lVar19 = lVar19 + 0x40;
        }
      }
      if ((int)((uStack_1cc & 0x3fffffff) - local_1d0) < *(int *)((long)param_1 + 0xb4)) {
        iVar15 = *(int *)((long)param_1 + 0xb4) + local_1d0;
        if ((int)(uStack_1cc & 0x3fffffff) < iVar15) {
          iVar16 = (uStack_1cc & 0x3fffffff) * 2;
          if (iVar16 < iVar15) {
            iVar16 = iVar15;
          }
          FUN_1007fb270(&DAT_103b87f60,&local_1d8,iVar16,0x40);
        }
      }
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StSlexMove";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      local_88 = 0x3f80000000000000;
      lStack_80 = 0;
      local_98 = 0x3400000034000000;
      uStack_90 = 0x3400000034000000;
      local_b8 = (undefined1  [16])0x0;
      iVar15 = *(int *)((long)param_1 + 0xb4) + local_1d0;
      lVar18 = 0;
      if (iVar15 != 0) {
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar25 = iVar15 * 0x10 + 0x7fU & 0xffffff80;
        if ((int)uVar25 <= *(int *)((long)pvVar17 + 0x10)) {
          lVar18 = *(long *)((long)pvVar17 + 0x18);
          uVar22 = (int)uVar25 + lVar18;
          if (uVar22 <= *(ulong *)((long)pvVar17 + 0x20)) {
            *(ulong *)((long)pvVar17 + 0x18) = uVar22;
            goto LAB_100820487;
          }
        }
        lVar18 = FUN_1008137f0(pvVar17);
      }
LAB_100820487:
      local_70 = local_1d8;
      local_a8 = *local_2a0;
      lStack_a0 = param_1[0xd];
      local_78 = local_224;
      fVar31 = *(float *)(param_1 + 0xd) * *(float *)(param_1 + 0xd) +
               *(float *)((long)param_1 + 100) * *(float *)((long)param_1 + 100) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
      local_74 = 0.0;
      if ((fVar31 != 0.0) || (NAN(fVar31))) {
        fVar32 = 0.0;
        if (0.0 < fVar31) {
          fVar32 = fVar31 * 0.5;
          fVar31 = (float)(0x5f375a86U - ((int)fVar31 >> 1) & (int)fVar31 + 0x7f800000 >> 0x1f);
          fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar32 * fVar31;
          fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar32 * fVar31;
          fVar32 = fVar31 * 1.5 - fVar31 * fVar31 * fVar32 * fVar31;
        }
        local_74 = *(float *)(param_1 + 0x15) * fVar32 * 0.5;
      }
      local_b8 = ZEXT816(0);
      local_88 = param_1[0x12];
      lStack_80 = param_1[0x13];
      uVar25 = *(uint *)(param_1 + 0x17);
      local_98 = CONCAT44(uVar25,uVar25);
      uStack_90 = (ulong)uVar25;
      uVar22 = (ulong)(int)param_1[0x1a];
      local_68 = local_1d0;
      if (0 < (long)uVar22) {
        lVar19 = uVar22 * 8;
        do {
          lVar19 = lVar19 + -8;
          (**(code **)(**(long **)(param_1[0x19] + lVar19) + 0x10))
                    (*(long **)(param_1[0x19] + lVar19),param_1,plVar1,local_b8);
          uVar25 = (int)uVar22 - 1;
          uVar22 = (ulong)uVar25;
        } while (0 < (int)uVar25);
      }
      local_110 = lVar18;
      FUN_10000af50(local_b8,&local_138);
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StApplySurf";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      FUN_100821ac0(param_1,param_2,param_3,param_4,plVar1);
      pvVar17 = _pthread_getspecific(DAT_103b87b40);
      puVar28 = *(undefined8 **)((long)pvVar17 + 8);
      if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
        *puVar28 = "StCastMove";
        uVar9 = rdtsc();
        *(int *)(puVar28 + 1) = (int)uVar9;
        *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
      }
      if ((byte)((ABS(*(float *)(param_1 + 0xf) - fStack_130) <= 0.001) << 2 |
                (ABS(*(float *)((long)param_1 + 0x74) - fStack_134) <= 0.001) * '\x02' |
                ABS(*(float *)(param_1 + 0xe) - local_138) <= 0.001) == 7) {
LAB_100820ee0:
        local_c8 = local_c8 + local_138;
        fStack_c4 = fStack_c4 + fStack_134;
        fStack_c0 = fStack_c0 + fStack_130;
        fStack_bc = fStack_bc + fStack_12c;
        fVar31 = local_118;
      }
      else {
        local_58 = local_c8 + local_138;
        fStack_54 = fStack_134 + fStack_c4;
        fStack_50 = fStack_130 + fStack_c0;
        fStack_4c = fStack_12c + fStack_bc;
        (**(code **)(*param_5 + 0x18))(param_5);
        plVar8 = (long *)param_1[0x10];
        if (param_4 == 0) {
          (**(code **)(*plVar8 + 0x88))(plVar8,&local_c8,&local_58,param_5,0);
        }
        else {
          FUN_1007c1a90(plVar8[2],local_2c0,&local_58,param_5,0);
        }
        uVar25 = *(uint *)(param_5 + 3);
        if (uVar25 == 0) goto LAB_100820ee0;
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 8 + 0x7f & 0xffffff80;
        if (*(int *)((long)pvVar17 + 0x10) < (int)uVar26) {
LAB_100820860:
          lVar19 = FUN_1008137f0(pvVar17);
        }
        else {
          lVar19 = *(long *)((long)pvVar17 + 0x18);
          uVar22 = (int)uVar26 + lVar19;
          if (*(ulong *)((long)pvVar17 + 0x20) < uVar22) goto LAB_100820860;
          *(ulong *)((long)pvVar17 + 0x18) = uVar22;
        }
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 0x40 + 0x7f & 0xffffff80;
        if (*(int *)((long)pvVar17 + 0x10) < (int)uVar26) {
LAB_1008208f0:
          lVar27 = FUN_1008137f0(pvVar17,uVar26);
        }
        else {
          lVar27 = *(long *)((long)pvVar17 + 0x18);
          if (*(ulong *)((long)pvVar17 + 0x20) < (ulong)((int)uVar26 + lVar27)) goto LAB_1008208f0;
          *(long *)((long)pvVar17 + 0x18) = (int)uVar26 + lVar27;
        }
        FUN_100821930();
        FUN_100881010(param_5);
        iVar16 = (int)param_5[3];
        puVar28 = (undefined8 *)0x0;
        if (0 < iVar16) {
          pfVar20 = (float *)(param_5[2] + 0x1c);
          do {
            iVar16 = iVar16 + -1;
            pfVar20[-4] = *pfVar20;
            *pfVar20 = -((fStack_130 * pfVar20[-1] +
                         fStack_134 * pfVar20[-2] + local_138 * pfVar20[-3]) * *pfVar20);
            pfVar20 = pfVar20 + 0x10;
          } while (0 < iVar16);
LAB_1008209b0:
          iVar16 = (int)param_5[3];
          while( true ) {
            puVar28 = (undefined8 *)0x0;
            if (iVar16 < 1) goto LAB_100820d2c;
            puVar28 = (undefined8 *)param_5[2];
            uVar26 = *(uint *)(param_1 + 5);
            if ((int)uVar26 < 1) break;
            lVar24 = *plVar1;
            uVar30 = 0xffffffff;
            uVar29 = 0;
            fVar31 = 0.1;
            do {
              fVar32 = (float)FUN_100823410(param_1,puVar28,lVar24);
              if (fVar31 <= fVar32) {
              }
              else {
                fVar31 = fVar32;
                uVar30 = uVar29;
              }
              uVar29 = uVar29 + 1;
              lVar24 = lVar24 + 0x40;
            } while (uVar26 != uVar29);
            if (uVar30 == 0xffffffff) break;
            iVar16 = iVar16 + -1;
            *(int *)(param_5 + 3) = iVar16;
            if (0 < iVar16 * 0x40) goto code_r0x000100820a6b;
          }
          if (uVar26 == (*(uint *)((long)param_1 + 0x2c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar1,0x40);
            uVar26 = *(uint *)(param_1 + 5);
          }
          lVar24 = param_1[4];
          lVar21 = (long)(int)uVar26 * 0x40;
          uVar9 = *puVar28;
          uVar11 = puVar28[1];
          uVar12 = puVar28[2];
          uVar13 = puVar28[3];
          auVar6 = *(undefined1 (*) [16])(puVar28 + 4);
          uVar14 = puVar28[7];
          puVar5 = (undefined8 *)(lVar24 + 0x30 + lVar21);
          *puVar5 = puVar28[6];
          puVar5[1] = uVar14;
          *(undefined1 (*) [16])(lVar24 + 0x20 + lVar21) = auVar6;
          puVar5 = (undefined8 *)(lVar24 + 0x10 + lVar21);
          *puVar5 = uVar12;
          puVar5[1] = uVar13;
          *(undefined8 *)(lVar24 + lVar21) = uVar9;
          ((undefined8 *)(lVar24 + lVar21))[1] = uVar11;
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
          uVar22 = (ulong)(int)param_1[0x1a];
          if (0 < (long)uVar22) {
            lVar24 = uVar22 * 8;
            do {
              lVar24 = lVar24 + -8;
              (**(code **)(**(long **)(param_1[0x19] + lVar24) + 0x18))
                        (*(long **)(param_1[0x19] + lVar24),param_1,puVar28);
              uVar26 = (int)uVar22 - 1;
              uVar22 = (ulong)uVar26;
            } while (0 < (int)uVar26);
          }
          if ((*(char *)((long)param_1 + 0xe4) != '\0') || (param_4 != 0)) goto LAB_100820d2c;
          lVar24 = puVar28[6];
          if (*(char *)(lVar24 + 0x28) != '\x02') {
            if ((*(char *)(lVar24 + 0x28) != '\x01') ||
               (lVar24 = *(char *)(lVar24 + 0x20) + lVar24, lVar24 == 0)) goto LAB_100820d2c;
            uVar26 = *(uint *)(param_1 + 7);
            if (0 < (int)uVar26) {
              lVar21 = 0;
              do {
                if (*(long *)(*plVar2 + lVar21 * 8) == lVar24) {
                  if ((int)lVar21 != -1) goto LAB_100820d2c;
                  break;
                }
                lVar21 = lVar21 + 1;
              } while ((int)lVar21 < (int)uVar26);
            }
            if (uVar26 == (*(uint *)((long)param_1 + 0x3c) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,plVar2,8);
              uVar26 = *(uint *)(param_1 + 7);
            }
            *(long *)(param_1[6] + (long)(int)uVar26 * 8) = lVar24;
            *(int *)(param_1 + 7) = (int)param_1[7] + 1;
            FUN_1007c2d60(lVar24,param_1 + 2);
            goto LAB_100820d2c;
          }
          lVar24 = *(char *)(lVar24 + 0x20) + lVar24;
          if (lVar24 != 0) {
            uVar26 = *(uint *)(param_1 + 9);
            if (0 < (int)uVar26) {
              lVar21 = 0;
              do {
                if (*(long *)(*plVar3 + lVar21 * 8) == lVar24) {
                  if ((int)lVar21 != -1) goto LAB_100820d2c;
                  break;
                }
                lVar21 = lVar21 + 1;
              } while ((int)lVar21 < (int)uVar26);
            }
            if (uVar26 == (*(uint *)((long)param_1 + 0x4c) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,plVar3,8);
              uVar26 = *(uint *)(param_1 + 9);
            }
            *(long *)(param_1[8] + (long)(int)uVar26 * 8) = lVar24;
            *(int *)(param_1 + 9) = (int)param_1[9] + 1;
            FUN_1007e0ad0(lVar24,param_1 + 3);
          }
        }
LAB_100820d2c:
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 0x40 + 0x7f & 0xffffff80;
        if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar26) ||
            ((int)uVar26 + lVar27 != *(long *)((long)pvVar17 + 0x18))) ||
           (*(long *)((long)pvVar17 + 0x28) == lVar27)) {
          FUN_100813ba0(pvVar17,lVar27,uVar26);
        }
        else {
          *(long *)((long)pvVar17 + 0x18) = lVar27;
        }
        if (-1 < (int)(uVar25 | 0x80000000)) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar27,uVar25 << 6);
        }
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar26 = uVar25 * 8 + 0x7f & 0xffffff80;
        if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar26) ||
            ((int)uVar26 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
           (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
          FUN_100813ba0(pvVar17,lVar19);
        }
        else {
          *(long *)((long)pvVar17 + 0x18) = lVar19;
        }
        if (-1 < (int)(uVar25 | 0x80000000)) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar19,uVar25 << 3);
        }
        if (puVar28 == (undefined8 *)0x0) goto LAB_100820ee0;
        fVar31 = (float)FUN_1008222f0(param_1,&local_138,puVar28,&local_58,&local_c8);
      }
      local_224 = local_224 - fVar31;
      param_1[0xe] = CONCAT44(fStack_134,local_138);
      param_1[0xf] = CONCAT44(fStack_12c,fStack_130);
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = iVar15 * 0x10 + 0x7fU & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar18 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar18)) {
        FUN_100813ba0(pvVar17,lVar18);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar18;
      }
      uVar25 = local_1c0;
      lVar18 = local_1c8;
      if (local_1c8 == local_1d8) {
        local_1d0 = 0;
      }
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      uVar25 = uVar25 * 0x40 + 0x7f & 0xffffff80;
      if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar25) ||
          ((int)uVar25 + lVar18 != *(long *)((long)pvVar17 + 0x18))) ||
         (*(long *)((long)pvVar17 + 0x28) == lVar18)) {
        FUN_100813ba0(pvVar17,lVar18,uVar25);
      }
      else {
        *(long *)((long)pvVar17 + 0x18) = lVar18;
      }
      local_1d0 = 0;
      if (-1 < (int)uStack_1cc) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_1d8,uStack_1cc << 6);
      }
      local_1d8 = 0;
      uStack_1cc = 0x80000000;
      iVar23 = iVar23 + 1;
    } while (1.1920929e-07 < local_224);
  }
  param_1[0xc] = local_128;
  param_1[0xd] = lStack_120;
  if (local_100 < (int)(uStack_fc & 0x3fffffff)) {
    *(undefined8 *)(local_108 + (long)local_100 * 8) = 0;
  }
  if (param_4 == 0) {
    FUN_1007e01a0(param_1[0x10],&local_c8);
    FUN_1008216f0(param_1,local_108,0x10);
  }
  else {
    if (local_2c0 != (undefined8 *)0x0) {
      pvVar17 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar17 + 0x58) + 0x18))
                (*(long **)((long)pvVar17 + 0x58),local_2c0,0x70);
    }
    *(ulong *)(param_4 + 0x30) = CONCAT44(fStack_c4,local_c8);
    *(ulong *)(param_4 + 0x38) = CONCAT44(fStack_bc,fStack_c0);
  }
  local_100 = 0;
  pvVar17 = _pthread_getspecific(DAT_103b87b40);
  puVar28 = *(undefined8 **)((long)pvVar17 + 8);
  if (puVar28 < *(undefined8 **)((long)pvVar17 + 0x18)) {
    *puVar28 = "lt";
    uVar9 = rdtsc();
    *(int *)(puVar28 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar17 + 8) = puVar28 + 2;
  }
  local_100 = 0;
  if (-1 < (int)uStack_fc) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_108,uStack_fc << 3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x000100820a6b:
  lVar24 = 0;
  do {
    *(undefined8 *)((long)puVar28 + lVar24) = *(undefined8 *)((long)puVar28 + lVar24 + 0x40);
    lVar24 = lVar24 + 8;
  } while ((int)lVar24 < iVar16 * 0x40);
  goto LAB_1008209b0;
}

