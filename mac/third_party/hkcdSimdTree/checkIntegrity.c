// hkcdSimdTree::checkIntegrity() const  macOS 0x100019630

void FUN_100019630(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  bool bVar14;
  bool bVar15;
  undefined *puVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  long lVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float local_41c;
  float local_400;
  undefined1 local_3e8 [24];
  undefined1 local_3d0 [24];
  undefined1 local_3b8 [24];
  undefined1 local_3a0 [24];
  undefined1 local_388 [24];
  long local_370;
  int local_368;
  uint local_364;
  undefined4 *local_360;
  uint local_358;
  uint uStack_354;
  undefined4 local_350 [64];
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar8 = *(float **)(param_1 + 8);
  if ((((((pfVar8[1] <= pfVar8[5] || *pfVar8 <= pfVar8[4]) || pfVar8[2] <= pfVar8[6]) ||
         pfVar8[3] <= pfVar8[7]) ||
       (((pfVar8[9] <= pfVar8[0xd] || pfVar8[8] <= pfVar8[0xc]) || pfVar8[10] <= pfVar8[0xe]) ||
        pfVar8[0xb] <= pfVar8[0xf])) ||
      (((pfVar8[0x11] <= pfVar8[0x15] || pfVar8[0x10] <= pfVar8[0x14]) ||
       pfVar8[0x12] <= pfVar8[0x16]) || pfVar8[0x13] <= pfVar8[0x17])) ||
     (((pfVar8[0x18] != 0.0 || (pfVar8[0x19] != 0.0)) ||
      ((pfVar8[0x1a] != 0.0 || (pfVar8[0x1b] != 0.0)))))) {
    FUN_1007f0e10(local_250,local_238,0x200);
    FUN_1008177c0(local_250,"Node 0 must be invalid.");
    iVar17 = FUN_100812210(0x237bbedd,local_238,
                           "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                           ,0x3fb);
    if (iVar17 != 0) {
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    FUN_1007f0eb0(local_250);
  }
  local_360 = local_350;
  uStack_354 = 0x80000040;
  local_350[0] = 1;
  local_358 = 1;
  local_370 = 0;
  local_368 = 0;
  local_364 = 0x80000000;
  iVar17 = *(int *)(param_1 + 0x10);
  if (0 < iVar17) {
    FUN_1007fb270(&DAT_103b87f60,&local_370,iVar17,1);
  }
  if (0 < iVar17 - local_368) {
    _memset((void *)(local_370 + local_368),0,(ulong)(uint)((iVar17 + -1) - local_368) + 1);
  }
  local_368 = iVar17;
  do {
    local_358 = local_358 - 1;
    lVar19 = (long)(int)local_360[(int)local_358];
    lVar24 = *(long *)(param_1 + 8);
    *(undefined1 *)(local_370 + lVar19) = 1;
    lVar18 = lVar19 * 0x70;
    local_41c = *(float *)(lVar24 + lVar18);
    fVar1 = *(float *)(lVar24 + 4 + lVar18);
    local_400 = *(float *)(lVar24 + 0x10 + lVar18);
    fVar2 = *(float *)(lVar24 + 0x14 + lVar18);
    fVar32 = *(float *)(lVar24 + 8 + lVar18);
    fVar33 = *(float *)(lVar24 + 0x18 + lVar18);
    fVar36 = *(float *)(lVar24 + 0xc + lVar18);
    fVar34 = *(float *)(lVar24 + 0x1c + lVar18);
    fVar43 = *(float *)(lVar24 + 0x20 + lVar18);
    fVar38 = *(float *)(lVar24 + 0x30 + lVar18);
    fVar42 = *(float *)(lVar24 + 0x24 + lVar18);
    fVar35 = *(float *)(lVar24 + 0x34 + lVar18);
    fVar40 = *(float *)(lVar24 + 0x28 + lVar18);
    fVar46 = *(float *)(lVar24 + 0x38 + lVar18);
    fVar3 = *(float *)(lVar24 + 0x2c + lVar18);
    fVar4 = *(float *)(lVar24 + 0x3c + lVar18);
    fVar5 = *(float *)(lVar24 + 0x40 + lVar18);
    fVar39 = *(float *)(lVar24 + 0x50 + lVar18);
    fVar6 = *(float *)(lVar24 + 0x44 + lVar18);
    fVar37 = *(float *)(lVar24 + 0x54 + lVar18);
    fVar41 = *(float *)(lVar24 + 0x48 + lVar18);
    fVar45 = *(float *)(lVar24 + 0x58 + lVar18);
    fVar7 = *(float *)(lVar24 + 0x4c + lVar18);
    fVar44 = *(float *)(lVar24 + 0x5c + lVar18);
    uVar9 = *(ulong *)(lVar24 + 0x60 + lVar18);
    uVar10 = *(ulong *)(lVar24 + 0x68 + lVar18);
    bVar27 = -(uVar10 < 0x100000000) & 8U | -(uVar9 < 0x100000000) & 2U | (int)uVar9 == 0 |
             ((int)uVar10 == 0) << 2;
    if ((byte)((bVar27 ^ 0xf) &
              ((fVar2 < fVar1) * '\x02' | local_400 < local_41c | (fVar33 < fVar32) << 2 |
               (fVar34 < fVar36) << 3 | fVar38 < fVar43 | (fVar35 < fVar42) * '\x02' |
               (fVar46 < fVar40) << 2 | (fVar4 < fVar3) << 3 | fVar39 < fVar5 |
               (fVar37 < fVar6) * '\x02' | (fVar45 < fVar41) << 2 | (fVar44 < fVar7) << 3)) != 0) {
      FUN_1007f0e10(local_388,local_238,0x200);
      FUN_1008177c0(local_388,"Invalid used AABBs bound.");
      iVar17 = FUN_100812210(0x237bbadd,local_238,
                             "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                             ,0x414);
      if (iVar17 != 0) {
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      FUN_1007f0eb0(local_388);
      local_400 = *(float *)(lVar24 + 0x10 + lVar18);
      local_41c = *(float *)(lVar24 + lVar18);
      fVar2 = *(float *)(lVar24 + 0x14 + lVar18);
      fVar1 = *(float *)(lVar24 + 4 + lVar18);
      fVar33 = *(float *)(lVar24 + 0x18 + lVar18);
      fVar32 = *(float *)(lVar24 + 8 + lVar18);
      fVar34 = *(float *)(lVar24 + 0x1c + lVar18);
      fVar36 = *(float *)(lVar24 + 0xc + lVar18);
      fVar38 = *(float *)(lVar24 + 0x30 + lVar18);
      fVar43 = *(float *)(lVar24 + 0x20 + lVar18);
      fVar35 = *(float *)(lVar24 + 0x34 + lVar18);
      fVar42 = *(float *)(lVar24 + 0x24 + lVar18);
      fVar46 = *(float *)(lVar24 + 0x38 + lVar18);
      fVar40 = *(float *)(lVar24 + 0x28 + lVar18);
      fVar4 = *(float *)(lVar24 + 0x3c + lVar18);
      fVar3 = *(float *)(lVar24 + 0x2c + lVar18);
      fVar39 = *(float *)(lVar24 + 0x50 + lVar18);
      fVar5 = *(float *)(lVar24 + 0x40 + lVar18);
      fVar37 = *(float *)(lVar24 + 0x54 + lVar18);
      fVar6 = *(float *)(lVar24 + 0x44 + lVar18);
      fVar45 = *(float *)(lVar24 + 0x58 + lVar18);
      fVar41 = *(float *)(lVar24 + 0x48 + lVar18);
      fVar44 = *(float *)(lVar24 + 0x5c + lVar18);
      fVar7 = *(float *)(lVar24 + 0x4c + lVar18);
    }
    if ((bVar27 & ((fVar1 < fVar2) * '\x02' | local_41c < local_400 | (fVar32 < fVar33) << 2 |
                   (fVar36 < fVar34) << 3 | fVar43 < fVar38 | (fVar42 < fVar35) * '\x02' |
                   (fVar40 < fVar46) << 2 | (fVar3 < fVar4) << 3 | fVar5 < fVar39 |
                   (fVar6 < fVar37) * '\x02' | (fVar41 < fVar45) << 2 | (fVar7 < fVar44) << 3)) != 0
       ) {
      FUN_1007f0e10(local_3a0,local_238,0x200);
      FUN_1008177c0(local_3a0,"Invalid empty AABBs bound.");
      iVar17 = FUN_100812210(0x247bbadd,local_238,
                             "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                             ,0x41e);
      if (iVar17 != 0) {
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      FUN_1007f0eb0(local_3a0);
    }
    lVar24 = lVar24 + 0x60 + lVar19 * 0x70;
    lVar18 = -4;
    do {
      uVar31 = *(uint *)(lVar24 + 0x10 + lVar18 * 4);
      if ((uVar31 != 0) && ((uVar31 & 1) == 0)) {
        uVar31 = uVar31 >> 1;
        if (*(uint *)(param_1 + 0x10) <= uVar31) {
          FUN_1007f0e10(local_3b8,local_238,0x200);
          FUN_1008177c0(local_3b8,"Node index out-of-range.");
          iVar17 = FUN_100812210(0xb36bb5df,local_238,
                                 "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                                 ,0x42a);
          if (iVar17 != 0) {
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
          FUN_1007f0eb0(local_3b8);
        }
        lVar19 = *(long *)(param_1 + 8);
        fVar1 = *(float *)(lVar24 + -0x30 + lVar18 * 4);
        fVar2 = *(float *)(lVar24 + -0x10 + lVar18 * 4);
        lVar20 = (ulong)uVar31 * 0x70;
        fVar32 = *(float *)(lVar19 + 8 + lVar20);
        fVar33 = *(float *)(lVar19 + 4 + lVar20);
        fVar36 = *(float *)(lVar19 + lVar20);
        if (fVar33 <= *(float *)(lVar19 + lVar20)) {
          fVar36 = fVar33;
        }
        fVar33 = *(float *)(lVar19 + 0xc + lVar20);
        if (fVar33 <= fVar32) {
          fVar32 = fVar33;
        }
        if (fVar32 <= fVar36) {
          fVar36 = fVar32;
        }
        fVar32 = *(float *)(lVar19 + 0x20 + lVar20);
        fVar33 = *(float *)(lVar19 + 0x24 + lVar20);
        if (fVar33 <= fVar32) {
          fVar32 = fVar33;
        }
        fVar33 = *(float *)(lVar19 + 0x28 + lVar20);
        fVar34 = *(float *)(lVar19 + 0x2c + lVar20);
        if (fVar34 <= fVar33) {
          fVar33 = fVar34;
        }
        if (fVar33 <= fVar32) {
          fVar32 = fVar33;
        }
        fVar33 = *(float *)(lVar19 + 0x40 + lVar20);
        fVar34 = *(float *)(lVar19 + 0x44 + lVar20);
        if (fVar34 <= fVar33) {
          fVar33 = fVar34;
        }
        fVar34 = *(float *)(lVar19 + 0x48 + lVar20);
        fVar43 = *(float *)(lVar19 + 0x4c + lVar20);
        if (fVar43 <= fVar34) {
          fVar34 = fVar43;
        }
        if (fVar34 <= fVar33) {
          fVar33 = fVar34;
        }
        fVar34 = *(float *)(lVar19 + 0x10 + lVar20);
        fVar43 = *(float *)(lVar19 + 0x14 + lVar20);
        if (fVar34 <= fVar43) {
          fVar34 = fVar43;
        }
        fVar43 = *(float *)(lVar19 + 0x18 + lVar20);
        fVar38 = *(float *)(lVar19 + 0x1c + lVar20);
        if (fVar43 <= fVar38) {
          fVar43 = fVar38;
        }
        fVar38 = *(float *)(lVar19 + 0x30 + lVar20);
        fVar42 = *(float *)(lVar19 + 0x34 + lVar20);
        if (fVar38 <= fVar42) {
          fVar38 = fVar42;
        }
        fVar42 = *(float *)(lVar19 + 0x38 + lVar20);
        fVar35 = *(float *)(lVar19 + 0x3c + lVar20);
        if (fVar42 <= fVar35) {
          fVar42 = fVar35;
        }
        fVar35 = *(float *)(lVar19 + 0x50 + lVar20);
        fVar40 = *(float *)(lVar19 + 0x54 + lVar20);
        if (fVar35 <= fVar40) {
          fVar35 = fVar40;
        }
        fVar40 = *(float *)(lVar19 + 0x58 + lVar20);
        fVar46 = *(float *)(lVar19 + 0x5c + lVar20);
        if (fVar40 <= fVar46) {
          fVar40 = fVar46;
        }
        bVar14 = false;
        bVar15 = false;
        if ((fVar1 != fVar32) || (NAN(fVar1) || NAN(fVar32))) {
          bVar15 = true;
        }
        if ((fVar2 != fVar33) || (NAN(fVar2) || NAN(fVar33))) {
          bVar14 = true;
        }
        if ((bVar15 || fVar36 != *(float *)(lVar24 + -0x50 + lVar18 * 4)) || bVar14) {
LAB_10001a131:
          FUN_1007f0e10(local_3d0,local_238,0x200);
          FUN_1008177c0(local_3d0,"Invalid AABB.");
          iVar17 = FUN_100812210(0x236bbadd,local_238,
                                 "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                                 ,0x436);
          if (iVar17 != 0) {
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
          FUN_1007f0eb0(local_3d0);
        }
        else {
          if (fVar35 <= fVar40) {
            fVar35 = fVar40;
          }
          if (fVar38 <= fVar42) {
            fVar38 = fVar42;
          }
          if (fVar34 <= fVar43) {
            fVar34 = fVar43;
          }
          fVar1 = *(float *)(lVar24 + lVar18 * 4);
          fVar2 = *(float *)(lVar24 + -0x20 + lVar18 * 4);
          bVar15 = false;
          bVar14 = false;
          if ((fVar2 != fVar38) || (NAN(fVar2) || NAN(fVar38))) {
            bVar14 = true;
          }
          if ((fVar1 != fVar35) || (NAN(fVar1) || NAN(fVar35))) {
            bVar15 = true;
          }
          if ((bVar14 || bVar15) || fVar34 != *(float *)(lVar24 + -0x40 + lVar18 * 4))
          goto LAB_10001a131;
        }
        if (local_358 == (uStack_354 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_360,4);
        }
        local_360[(int)local_358] = uVar31;
        local_358 = local_358 + 1;
      }
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0);
    if (local_358 == 0) {
      if (0 < *(int *)(param_1 + 0x10)) {
        lVar24 = 0;
        lVar18 = 0;
        do {
          if (*(char *)(local_370 + lVar18) != '\0') {
            lVar19 = *(long *)(param_1 + 8);
            uVar11 = *(undefined8 *)(lVar19 + 0x60 + lVar24);
            uVar12 = *(undefined8 *)(lVar19 + 0x68 + lVar24);
            bVar27 = 2;
            if (*(float *)(lVar19 + 0x14 + lVar24) < *(float *)(lVar19 + 4 + lVar24)) {
              bVar27 = 0;
            }
            bVar29 = 4;
            if (*(float *)(lVar19 + 0x18 + lVar24) < *(float *)(lVar19 + 8 + lVar24)) {
              bVar29 = 0;
            }
            bVar28 = 8;
            if (*(float *)(lVar19 + 0x1c + lVar24) < *(float *)(lVar19 + 0xc + lVar24)) {
              bVar28 = 0;
            }
            bVar21 = 2;
            if (*(float *)(lVar19 + 0x34 + lVar24) < *(float *)(lVar19 + 0x24 + lVar24)) {
              bVar21 = 0;
            }
            bVar30 = 4;
            if (*(float *)(lVar19 + 0x38 + lVar24) < *(float *)(lVar19 + 0x28 + lVar24)) {
              bVar30 = 0;
            }
            bVar22 = 8;
            if (*(float *)(lVar19 + 0x3c + lVar24) < *(float *)(lVar19 + 0x2c + lVar24)) {
              bVar22 = 0;
            }
            bVar23 = 2;
            if (*(float *)(lVar19 + 0x54 + lVar24) < *(float *)(lVar19 + 0x44 + lVar24)) {
              bVar23 = 0;
            }
            bVar26 = 4;
            if (*(float *)(lVar19 + 0x58 + lVar24) < *(float *)(lVar19 + 0x48 + lVar24)) {
              bVar26 = 0;
            }
            bVar25 = (0 < (int)((ulong)uVar11 >> 0x20)) * '\x02' | 0 < (int)uVar11 |
                     (0 < (int)uVar12) << 2 | (0 < (int)((ulong)uVar12 >> 0x20)) << 3;
            bVar28 = bVar27 | *(float *)(lVar19 + lVar24) <= *(float *)(lVar19 + 0x10 + lVar24) |
                     bVar29 | bVar28;
            bVar27 = 8;
            if (*(float *)(lVar19 + 0x5c + lVar24) < *(float *)(lVar19 + 0x4c + lVar24)) {
              bVar27 = 0;
            }
            if (((((bVar25 != bVar28) ||
                  (bVar22 = bVar21 | *(float *)(lVar19 + 0x20 + lVar24) <=
                                     *(float *)(lVar19 + 0x30 + lVar24) | bVar30 | bVar22,
                  bVar25 != bVar22)) ||
                 (bVar27 = bVar23 | *(float *)(lVar19 + 0x40 + lVar24) <=
                                    *(float *)(lVar19 + 0x50 + lVar24) | bVar26 | bVar27,
                 bVar25 != bVar27)) || ((bVar28 != bVar22 || (bVar22 != bVar27)))) ||
               (bVar27 != bVar28)) {
              FUN_1007f0e10(local_3e8,local_238,0x200);
              FUN_1008177c0(local_3e8,"Inconsistent node state.");
              iVar17 = FUN_100812210(0x2369b5de,local_238,
                                     "/Users/buildmaster/NightlyJobs/20141121-02/Source/Geometry/Internal/DataStructures/SimdTree/hkcdSimdTree.cpp"
                                     ,0x44f);
              if (iVar17 != 0) {
                pcVar13 = (code *)swi(3);
                (*pcVar13)();
                return;
              }
              FUN_1007f0eb0(local_3e8);
            }
          }
          lVar18 = lVar18 + 1;
          lVar24 = lVar24 + 0x70;
        } while ((int)lVar18 < *(int *)(param_1 + 0x10));
      }
      local_368 = 0;
      if (-1 < (int)local_364) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_370,local_364 & 0x3fffffff);
      }
      puVar16 = PTR____stack_chk_guard_100c10798;
      local_370 = 0;
      local_364 = 0x80000000;
      local_358 = 0;
      if (-1 < (int)uStack_354) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_360,uStack_354 << 2);
      }
      if (*(long *)puVar16 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

