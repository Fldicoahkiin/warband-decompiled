// hkpSimulation::processAgentsOfEntities(hkpEntity**, int, hkpProcessCollisionInput const&, void (hkpSimulation::*)(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&), hkpSimulation::FindContacts)  macOS 0x1007c93c0

void FUN_1007c93c0(long param_1,long param_2,int param_3,long param_4,code *param_5,long param_6,
                  int param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  int iVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_31a8;
  float local_31a4;
  float local_31a0;
  float local_319c;
  float local_3198;
  float local_3194;
  float local_3190;
  float local_318c;
  float local_3188;
  float fStack_3184;
  float fStack_3180;
  float fStack_317c;
  float local_3178;
  float local_3174;
  float local_3170;
  float local_316c;
  float local_3168;
  float local_3164;
  float local_3160;
  float local_315c;
  float local_3150 [2];
  float local_3148;
  float fStack_3144;
  float fStack_3140;
  float fStack_313c;
  undefined8 local_3138;
  undefined8 uStack_3130;
  undefined8 local_3128;
  undefined8 uStack_3120;
  undefined8 local_3118;
  undefined8 uStack_3110;
  undefined8 local_3108;
  undefined8 uStack_3100;
  long local_30f8;
  int local_30f0;
  int iStack_30ec;
  undefined8 local_30e8;
  undefined4 local_30e0;
  int local_30dc;
  float *local_30d8;
  undefined8 local_30d0;
  float local_30c8;
  float local_30c4;
  float local_30c0;
  float local_30b8;
  float local_30b4;
  float local_30b0;
  undefined4 local_a8;
  undefined4 local_88;
  undefined4 local_84;
  long local_38;
  
  plVar18 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_30e8 = 0;
  local_30e0 = 0;
  local_30dc = -1;
  if (param_3 != 0) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMemoryAllocator *)&local_30e8,0x3b87f60);
  }
  local_a8 = 0x7f7fffee;
  local_88 = 0;
  local_84 = 0;
  local_30d0 = 0;
  local_30f8 = 0;
  local_30f0 = 0;
  iStack_30ec = -0x80000000;
  if (param_3 < 1) {
    local_30f0 = 0;
  }
  else {
    plVar18 = (long *)(param_1 + param_6);
    lVar17 = 0;
    uVar13 = (ulong)param_5 & 1;
    do {
      lVar9 = *(long *)(param_2 + lVar17 * 8);
      uVar1 = lVar9 + 0x20;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMemoryAllocator *)&local_30e8,0x103b87f60,uVar1);
      FUN_1008cc270(uVar1,&local_30f8);
      if (0 < local_30f0) {
        puVar2 = (undefined8 *)(lVar9 + 0x170);
        iVar19 = 0;
        lVar20 = 8;
        do {
          lVar11 = local_30f8;
          iVar12 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                             ((ulong)&local_30e8);
          if (local_30dc < iVar12) {
            lVar10 = *(long *)(lVar11 + -8 + lVar20);
            lVar14 = *(long *)(lVar10 + 0x18);
            lVar16 = (long)*(char *)(lVar14 + 0x20);
            if (*(char *)(lVar16 + 0x15c + lVar14) == '\x05') {
              lVar14 = *(long *)(lVar10 + 0x20);
              lVar16 = (long)*(char *)(lVar14 + 0x20);
            }
            local_30d0 = *(undefined8 *)(lVar16 + 0x128 + lVar14);
            FUN_1008bcbf0(lVar10,param_4);
            pcVar15 = param_5;
            if (uVar13 != 0) {
              pcVar15 = *(code **)(param_5 + *plVar18 + -1);
            }
            (*pcVar15)(plVar18,lVar10,param_4,&local_30d8);
            if ((param_7 == 1) && (local_30d8 != &local_30c8)) {
              fVar3 = *(float *)(lVar9 + 0x1e0);
              fVar4 = *(float *)(lVar9 + 0x1e4);
              fVar5 = *(float *)(lVar9 + 0x1e8);
              fVar6 = *(float *)(lVar9 + 0x1ec);
              local_3138 = *puVar2;
              uStack_3130 = *(undefined8 *)(lVar9 + 0x178);
              local_3128 = *(undefined8 *)(lVar9 + 0x180);
              uStack_3120 = *(undefined8 *)(lVar9 + 0x188);
              local_3118 = *(undefined8 *)(lVar9 + 400);
              uStack_3110 = *(undefined8 *)(lVar9 + 0x198);
              local_3108 = *(undefined8 *)(lVar9 + 0x1a0);
              uStack_3100 = *(undefined8 *)(lVar9 + 0x1a8);
              fVar27 = local_30b0;
              fVar28 = local_30b8;
              fVar29 = local_30b4;
              if (*(ulong *)(*(long *)(lVar11 + -8 + lVar20) + 0x18) != uVar1) {
                fVar28 = -local_30b8;
                fVar29 = -local_30b4;
                fVar27 = -local_30b0;
              }
              fVar23 = *(float *)(lVar9 + 0x1c0) - local_30c8;
              fVar21 = *(float *)(lVar9 + 0x1c4) - local_30c4;
              fVar22 = *(float *)(lVar9 + 0x1c8) - local_30c0;
              local_3148 = fVar29 * fVar22 - fVar27 * fVar21;
              fStack_3144 = fVar27 * fVar23 - fVar28 * fVar22;
              fStack_3140 = fVar28 * fVar21 - fVar29 * fVar23;
              fStack_313c = 0.0;
              fVar26 = fStack_3140 * fStack_3140 +
                       fStack_3144 * fStack_3144 + local_3148 * local_3148;
              fVar25 = fVar22 * fVar22 + fVar21 * fVar21 + fVar23 * fVar23;
              fVar24 = 0.0;
              if (0.0 < fVar25) {
                fVar24 = SQRT(fVar25);
              }
              if (9.9999994e-11 < fVar26) {
                fVar23 = fVar22 * fVar27 + fVar21 * fVar29 + fVar23 * fVar28;
                fVar21 = (float)((int)((int)fVar24 + 0x7f800000U ^ (uint)fVar24) >> 0x1f &
                                0x7f000000U - (int)fVar24);
                fVar21 = (2.0 - fVar24 * fVar21) * fVar21;
                fVar21 = (2.0 - fVar24 * fVar21) * fVar21;
                fVar21 = (2.0 - fVar24 * fVar21) * fVar21;
                fVar22 = fVar23 * fVar21;
                if (fVar22 < 0.9999) {
                  fVar24 = *(float *)(param_4 + 0x10);
                  fVar25 = fVar24 * 20.0;
                  *(float *)(param_4 + 0x10) = fVar25;
                  lVar11 = *(long *)(param_4 + 0x70);
                  uVar7 = *(undefined4 *)(lVar11 + 4);
                  uVar8 = *(undefined4 *)(lVar11 + 8);
                  *(float *)(lVar11 + 4) = fVar25;
                  *(float *)(*(long *)(param_4 + 0x70) + 8) = fVar25;
                  fVar21 = fVar21 * (fVar23 + fVar25 * -0.05);
                  if (fVar21 <= 0.0) {
                    fVar21 = 0.0;
                  }
                  if (1.0 <= ABS(fVar22)) {
                    fVar22 = *(float *)(&DAT_100b41960 + (ulong)(0.0 < fVar22) * 4);
                  }
                  else {
                    fVar22 = (float)_asinf();
                  }
                  if (1.0 <= ABS(fVar21)) {
                    local_3150[0] = *(float *)(&DAT_100b41960 + (ulong)(0.0 < fVar21) * 4);
                  }
                  else {
                    local_3150[0] = (float)_asinf();
                  }
                  local_3150[0] = fVar22 - local_3150[0];
                  fVar22 = fVar26 * 0.5;
                  fVar21 = (float)(0x5f375a86U - ((int)fVar26 >> 1) &
                                  (int)fVar26 + 0x7f800000 >> 0x1f);
                  fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
                  fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
                  fVar21 = fVar21 * 1.5 - fVar21 * fVar21 * fVar22 * fVar21;
                  local_3148 = fVar21 * local_3148;
                  fStack_3144 = fVar21 * fStack_3144;
                  fStack_3140 = fVar21 * fStack_3140;
                  fStack_313c = fVar21 * fStack_313c;
                  FUN_1008170a0(&local_3168,&local_3148,local_3150);
                  fVar21 = *(float *)(lVar9 + 0x1e0);
                  fVar22 = *(float *)(lVar9 + 0x1e4);
                  fVar23 = *(float *)(lVar9 + 0x1e8);
                  fVar25 = *(float *)(lVar9 + 0x1ec);
                  local_3178 = local_3168 * fVar25 +
                               local_315c * fVar21 + (local_3164 * fVar23 - local_3160 * fVar22);
                  local_3174 = local_3164 * fVar25 +
                               local_315c * fVar22 + (local_3160 * fVar21 - local_3168 * fVar23);
                  local_3170 = fVar25 * local_3160 +
                               local_315c * fVar23 + (local_3168 * fVar22 - local_3164 * fVar21);
                  local_316c = local_315c * fVar25 -
                               (local_3160 * fVar23 + local_3164 * fVar22 + local_3168 * fVar21);
                  FUN_1008061a0(puVar2,&local_3178);
                  fVar21 = *(float *)(lVar9 + 0x1f0);
                  fVar22 = *(float *)(lVar9 + 500);
                  fVar23 = *(float *)(lVar9 + 0x1f8);
                  *(float *)(lVar9 + 0x1a0) =
                       *(float *)(lVar9 + 0x1c0) -
                       (fVar23 * *(float *)(lVar9 + 400) +
                       fVar22 * *(float *)(lVar9 + 0x180) + *(float *)(lVar9 + 0x170) * fVar21);
                  *(float *)(lVar9 + 0x1a4) =
                       *(float *)(lVar9 + 0x1c4) -
                       (fVar23 * *(float *)(lVar9 + 0x194) +
                       fVar22 * *(float *)(lVar9 + 0x184) + *(float *)(lVar9 + 0x174) * fVar21);
                  *(float *)(lVar9 + 0x1a8) =
                       *(float *)(lVar9 + 0x1c8) -
                       (fVar23 * *(float *)(lVar9 + 0x198) +
                       fVar22 * *(float *)(lVar9 + 0x188) + *(float *)(lVar9 + 0x178) * fVar21);
                  *(float *)(lVar9 + 0x1ac) =
                       *(float *)(lVar9 + 0x1cc) -
                       (fVar23 * *(float *)(lVar9 + 0x19c) +
                       fVar22 * *(float *)(lVar9 + 0x18c) + *(float *)(lVar9 + 0x17c) * fVar21);
                  FUN_1008bcbf0(lVar10,param_4);
                  pcVar15 = param_5;
                  if (uVar13 != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar18 + -1);
                  }
                  (*pcVar15)(plVar18,lVar10,param_4,&local_30d8);
                  local_3188 = fVar27 * fStack_3144 - fVar29 * fStack_3140;
                  fStack_3184 = fStack_3140 * fVar28 - fVar27 * local_3148;
                  fStack_3180 = fVar29 * local_3148 - fVar28 * fStack_3144;
                  fVar27 = fStack_3180 * fStack_3180 +
                           fStack_3184 * fStack_3184 + local_3188 * local_3188;
                  fStack_317c = 0.0;
                  if (0.0 < fVar27) {
                    fVar28 = fVar27 * 0.5;
                    fVar27 = (float)(0x5f375a86U - ((int)fVar27 >> 1) &
                                    (int)fVar27 + 0x7f800000 >> 0x1f);
                    fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                    fVar27 = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                    fStack_317c = fVar27 * 1.5 - fVar27 * fVar27 * fVar28 * fVar27;
                  }
                  local_3188 = fStack_317c * local_3188;
                  fStack_3184 = fStack_317c * fStack_3184;
                  fStack_3180 = fStack_317c * fStack_3180;
                  fStack_317c = fStack_317c * 0.0;
                  FUN_1008170a0(&local_3198,&local_3188,local_3150);
                  local_31a8 = fVar6 * local_3198 +
                               fVar3 * local_318c + (fVar5 * local_3194 - fVar4 * local_3190);
                  local_31a4 = fVar6 * local_3194 +
                               fVar4 * local_318c + (fVar3 * local_3190 - fVar5 * local_3198);
                  local_31a0 = fVar6 * local_3190 +
                               fVar5 * local_318c + (fVar4 * local_3198 - fVar3 * local_3194);
                  local_319c = local_318c * fVar6 -
                               (local_3190 * fVar5 + local_3194 * fVar4 + local_3198 * fVar3);
                  FUN_1008061a0(puVar2,&local_31a8);
                  fVar27 = *(float *)(lVar9 + 0x1f0);
                  fVar28 = *(float *)(lVar9 + 500);
                  fVar29 = *(float *)(lVar9 + 0x1f8);
                  *(float *)(lVar9 + 0x1a0) =
                       *(float *)(lVar9 + 0x1c0) -
                       (fVar29 * *(float *)(lVar9 + 400) +
                       fVar28 * *(float *)(lVar9 + 0x180) + *(float *)(lVar9 + 0x170) * fVar27);
                  *(float *)(lVar9 + 0x1a4) =
                       *(float *)(lVar9 + 0x1c4) -
                       (fVar29 * *(float *)(lVar9 + 0x194) +
                       fVar28 * *(float *)(lVar9 + 0x184) + *(float *)(lVar9 + 0x174) * fVar27);
                  *(float *)(lVar9 + 0x1a8) =
                       *(float *)(lVar9 + 0x1c8) -
                       (fVar29 * *(float *)(lVar9 + 0x198) +
                       fVar28 * *(float *)(lVar9 + 0x188) + *(float *)(lVar9 + 0x178) * fVar27);
                  *(float *)(lVar9 + 0x1ac) =
                       *(float *)(lVar9 + 0x1cc) -
                       (fVar29 * *(float *)(lVar9 + 0x19c) +
                       fVar28 * *(float *)(lVar9 + 0x18c) + *(float *)(lVar9 + 0x17c) * fVar27);
                  FUN_1008bcbf0(lVar10,param_4);
                  pcVar15 = param_5;
                  if (uVar13 != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar18 + -1);
                  }
                  (*pcVar15)(plVar18,lVar10,param_4,&local_30d8);
                  local_31a8 = (fVar3 * local_318c + (fVar4 * local_3190 - fVar5 * local_3194)) -
                               fVar6 * local_3198;
                  local_31a4 = (fVar4 * local_318c + (fVar5 * local_3198 - fVar3 * local_3190)) -
                               fVar6 * local_3194;
                  local_31a0 = (fVar5 * local_318c + (fVar3 * local_3194 - fVar4 * local_3198)) -
                               fVar6 * local_3190;
                  local_319c = fVar5 * local_3190 + fVar4 * local_3194 + fVar3 * local_3198 +
                               local_318c * fVar6;
                  FUN_1008061a0(puVar2,&local_31a8);
                  fVar3 = *(float *)(lVar9 + 0x1f0);
                  fVar4 = *(float *)(lVar9 + 500);
                  fVar5 = *(float *)(lVar9 + 0x1f8);
                  *(float *)(lVar9 + 0x1a0) =
                       *(float *)(lVar9 + 0x1c0) -
                       (fVar5 * *(float *)(lVar9 + 400) +
                       fVar4 * *(float *)(lVar9 + 0x180) + *(float *)(lVar9 + 0x170) * fVar3);
                  *(float *)(lVar9 + 0x1a4) =
                       *(float *)(lVar9 + 0x1c4) -
                       (fVar5 * *(float *)(lVar9 + 0x194) +
                       fVar4 * *(float *)(lVar9 + 0x184) + *(float *)(lVar9 + 0x174) * fVar3);
                  *(float *)(lVar9 + 0x1a8) =
                       *(float *)(lVar9 + 0x1c8) -
                       (fVar5 * *(float *)(lVar9 + 0x198) +
                       fVar4 * *(float *)(lVar9 + 0x188) + *(float *)(lVar9 + 0x178) * fVar3);
                  *(float *)(lVar9 + 0x1ac) =
                       *(float *)(lVar9 + 0x1cc) -
                       (fVar5 * *(float *)(lVar9 + 0x19c) +
                       fVar4 * *(float *)(lVar9 + 0x18c) + *(float *)(lVar9 + 0x17c) * fVar3);
                  FUN_1008bcbf0(lVar10,param_4);
                  pcVar15 = param_5;
                  if (uVar13 != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar18 + -1);
                  }
                  (*pcVar15)(plVar18,lVar10,param_4,&local_30d8);
                  *(float *)(param_4 + 0x10) = fVar24;
                  *(undefined4 *)(*(long *)(param_4 + 0x70) + 4) = uVar7;
                  *(undefined4 *)(*(long *)(param_4 + 0x70) + 8) = uVar8;
                  (**(code **)(*(long *)(lVar9 + 0x150) + 0x98))
                            ((long *)(lVar9 + 0x150),&local_3138);
                  FUN_1008bcbf0(lVar10,param_4);
                  pcVar15 = param_5;
                  if (uVar13 != 0) {
                    pcVar15 = *(code **)(param_5 + *plVar18 + -1);
                  }
                  (*pcVar15)(plVar18,lVar10,param_4,&local_30d8);
                }
              }
            }
            if (DAT_103b8a920 == 1) goto LAB_1007ca15d;
          }
          lVar20 = lVar20 + 0x10;
          iVar19 = iVar19 + 1;
        } while (iVar19 < local_30f0);
      }
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < param_3);
LAB_1007ca15d:
    plVar18 = (long *)PTR____stack_chk_guard_100c10798;
    local_30f0 = 0;
    if (-1 < iStack_30ec) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_30f8,iStack_30ec << 4);
    }
  }
  local_30f8 = 0;
  iStack_30ec = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMemoryAllocator *)&local_30e8);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_30e8);
  if (*plVar18 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

