// hkpEntityAabbUtil::entityBatchRecalcAabb(hkpCollisionInput const*, hkpEntity* const*, int)  macOS 0x1007b0e30

void FUN_1007b0e30(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  float fVar3;
  long lVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  void *pvVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  byte bVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  int *piVar27;
  uint *puVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  undefined8 *puVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  uint uVar39;
  uint uVar40;
  long lVar41;
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  int *local_568;
  int *local_558;
  int *local_520;
  float local_518;
  float fStack_514;
  float fStack_510;
  float fStack_50c;
  undefined1 local_4f8 [8];
  int local_4f0;
  undefined8 local_4e8;
  int local_4e0;
  float local_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float local_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  undefined1 local_4b8 [16];
  undefined1 local_4a8 [16];
  undefined1 local_498 [8];
  int local_490;
  undefined8 local_488;
  int local_480;
  undefined1 local_478 [8];
  int local_470;
  undefined8 local_468;
  int local_460;
  undefined1 local_458 [16];
  undefined1 local_448 [16];
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  undefined1 local_428 [16];
  undefined1 local_418 [16];
  undefined1 local_408 [16];
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined1 local_3e8 [8];
  float fStack_3e0;
  float fStack_3dc;
  undefined1 local_3d8 [512];
  undefined1 local_1d8 [416];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0 < param_3) {
    lVar1 = param_1 + 0x30;
    lVar2 = param_1 + 0x40;
    lVar41 = 0;
    fVar3 = *(float *)(param_1 + 0x10);
    param_1 = param_1 + 0x50;
    do {
      lVar4 = *(long *)(param_2 + lVar41 * 8);
      plVar16 = *(long **)(lVar4 + 0x20);
      if ((*(char *)((long)plVar16 + 0xc) == '\x10') || (*(short *)(lVar4 + 0x72) == 0)) {
        (**(code **)(*plVar16 + 0x30))(plVar16,lVar4 + 0x170,local_4b8);
        fVar45 = fVar3 * 0.5 + *(float *)(lVar4 + 0x210);
        fVar42 = *(float *)(lVar4 + 0x210) * *(float *)(lVar4 + 0x20c);
        auVar49._0_4_ = local_4b8._0_4_ - fVar42;
        auVar49._4_4_ = local_4b8._4_4_ - fVar42;
        auVar49._8_4_ = local_4b8._8_4_ - fVar42;
        auVar49._12_4_ = local_4b8._12_4_ - fVar42;
        auVar43._0_4_ = fVar42 + local_4a8._0_4_;
        auVar43._4_4_ = fVar42 + local_4a8._4_4_;
        auVar43._8_4_ = fVar42 + local_4a8._8_4_;
        auVar43._12_4_ = fVar42 + local_4a8._12_4_;
        fVar42 = *(float *)(lVar4 + 0x1c0);
        fVar50 = *(float *)(lVar4 + 0x1c4);
        fVar51 = *(float *)(lVar4 + 0x1c8);
        fVar52 = *(float *)(lVar4 + 0x1cc);
        auVar46._0_4_ = fVar45 + fVar42;
        auVar46._4_4_ = fVar45 + fVar50;
        auVar46._8_4_ = fVar45 + fVar51;
        auVar46._12_4_ = fVar45 + fVar52;
        auVar44._4_4_ = fVar50 - fVar45;
        auVar44._0_4_ = fVar42 - fVar45;
        auVar44._8_4_ = fVar51 - fVar45;
        auVar44._12_4_ = fVar52 - fVar45;
        auVar48 = maxps(auVar49,auVar44);
        auVar49 = minps(auVar48,local_4b8);
        auVar48 = minps(auVar43,auVar46);
        auVar44 = maxps(auVar48,local_4a8);
        fVar42 = *(float *)(lVar4 + 0x1b0) - fVar42;
        fVar50 = *(float *)(lVar4 + 0x1b4) - fVar50;
        fVar51 = *(float *)(lVar4 + 0x1b8) - fVar51;
        fVar52 = *(float *)(lVar4 + 0x1bc) - fVar52;
        auVar48._4_4_ = fVar50;
        auVar48._0_4_ = fVar42;
        auVar48._8_4_ = fVar51;
        auVar48._12_4_ = fVar52;
        auVar48 = minps(ZEXT816(0),auVar48);
        auVar47._4_4_ = fVar50;
        auVar47._0_4_ = fVar42;
        auVar47._8_4_ = fVar51;
        auVar47._12_4_ = fVar52;
        auVar47 = maxps(ZEXT816(0),auVar47);
        local_4d8 = auVar48._0_4_ + auVar49._0_4_;
        fStack_4d4 = auVar48._4_4_ + auVar49._4_4_;
        fStack_4d0 = auVar48._8_4_ + auVar49._8_4_;
        fStack_4cc = auVar48._12_4_ + auVar49._12_4_;
        local_4c8 = auVar47._0_4_ + auVar44._0_4_;
        fStack_4c4 = auVar47._4_4_ + auVar44._4_4_;
        fStack_4c0 = auVar47._8_4_ + auVar44._8_4_;
        fStack_4bc = auVar47._12_4_ + auVar44._12_4_;
        FUN_100878a40(local_4b8,lVar1,lVar2,param_1,lVar4 + 0x50);
        FUN_100878a40(&local_4d8,lVar1,lVar2,param_1,local_4f8);
        uVar32 = *(int *)(lVar4 + 0x50) - local_4f8._0_4_;
        uVar39 = *(int *)(lVar4 + 0x54) - local_4f8._4_4_;
        uVar29 = *(int *)(lVar4 + 0x58) - local_4f0;
        uVar15 = (int)local_4e8 - *(int *)(lVar4 + 0x60);
        uVar40 = (int)((ulong)local_4e8 >> 0x20) - *(int *)(lVar4 + 100);
        uVar36 = local_4e0 - *(int *)(lVar4 + 0x68);
        uVar31 = uVar39 | uVar32 | uVar29 | uVar15 | uVar40 | uVar36;
        bVar21 = 0;
        uVar30 = uVar31;
        if (0x7ff < (int)uVar31) {
          do {
            bVar21 = bVar21 + 4;
            uVar31 = uVar30 >> 4;
            bVar5 = 0x7fff < uVar30;
            uVar30 = uVar31;
          } while (bVar5);
        }
        if (0xff < (int)uVar31) {
          do {
            bVar21 = bVar21 + 1;
            bVar5 = 0x1ff < uVar31;
            uVar31 = uVar31 >> 1;
          } while (bVar5);
        }
        *(byte *)(lVar4 + 0x5f) = bVar21;
        *(char *)(lVar4 + 0x5c) = (char)((int)uVar32 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x5d) = (char)((int)uVar39 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x5e) = (char)((int)uVar29 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6c) = (char)((int)uVar15 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6d) = (char)((int)uVar40 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6e) = (char)((int)uVar36 >> (bVar21 & 0x1f));
      }
      else {
        plVar16 = (long *)(**(code **)(*plVar16 + 0x80))();
        iVar13 = (**(code **)(*plVar16 + 0x10))(plVar16);
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar30 = iVar13 * 0x20 + 0x7fU & 0xffffff80;
        if (*(int *)((long)pvVar17 + 0x10) < (int)uVar30) {
LAB_1007b0f45:
          local_568 = (int *)FUN_1008137f0(pvVar17);
        }
        else {
          local_568 = *(int **)((long)pvVar17 + 0x18);
          uVar33 = (long)local_568 + (long)(int)uVar30;
          if (*(ulong *)((long)pvVar17 + 0x20) < uVar33) goto LAB_1007b0f45;
          *(ulong *)((long)pvVar17 + 0x18) = uVar33;
        }
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        uVar31 = iVar13 * 4 + 0x7fU & 0xffffff80;
        if (*(int *)((long)pvVar17 + 0x10) < (int)uVar31) {
LAB_1007b1171:
          local_558 = (int *)FUN_1008137f0(pvVar17);
        }
        else {
          local_558 = *(int **)((long)pvVar17 + 0x18);
          uVar33 = (long)local_558 + (long)(int)uVar31;
          if (*(ulong *)((long)pvVar17 + 0x20) < uVar33) goto LAB_1007b1171;
          *(ulong *)((long)pvVar17 + 0x18) = uVar33;
        }
        FUN_100804f60(lVar4 + 0x170,local_1d8);
        local_3f8 = 0x7f7fffee7f7fffee;
        uStack_3f0 = 0x7f7fffee7f7fffee;
        fVar42 = 3.40282e+38;
        local_518 = -3.40282e+38;
        fStack_514 = -3.40282e+38;
        fStack_510 = -3.40282e+38;
        fStack_50c = -3.40282e+38;
        fStack_3e0 = -3.40282e+38;
        local_3e8 = (undefined1  [8])0xff7fffeeff7fffee;
        fStack_3dc = -3.40282e+38;
        local_408._8_4_ = 0xff7fffee;
        local_408._0_8_ = 0xff7fffeeff7fffee;
        local_408._12_4_ = 0xff7fffee;
        local_418._8_8_ = 0x7f7fffee7f7fffee;
        local_418._0_8_ = 0x7f7fffee7f7fffee;
        iVar14 = (**(code **)(*plVar16 + 0x18))(plVar16);
        if (iVar14 == -1) {
          fVar50 = -3.40282e+38;
          fVar51 = -3.40282e+38;
          fVar52 = -3.40282e+38;
          local_520 = local_558;
        }
        else {
          local_520 = local_558;
          piVar27 = local_568;
          while( true ) {
            plVar18 = (long *)(**(code **)(*plVar16 + 0x30))(plVar16,iVar14,local_3d8);
            (**(code **)(*plVar18 + 0x30))(plVar18,lVar4 + 0x170,&local_438);
            FUN_1007b1a80(local_1d8,&local_438,local_458);
            if (local_438 <= fVar42) {
              fVar42 = local_438;
            }
            if (local_434 <= local_3f8._4_4_) {
              local_3f8._4_4_ = local_434;
            }
            local_3f8 = CONCAT44(local_3f8._4_4_,fVar42);
            fVar42 = (float)uStack_3f0;
            if (local_430 <= (float)uStack_3f0) {
              fVar42 = local_430;
            }
            if (local_42c <= uStack_3f0._4_4_) {
              uStack_3f0._4_4_ = local_42c;
            }
            uStack_3f0 = CONCAT44(uStack_3f0._4_4_,fVar42);
            auVar12._4_4_ = fStack_514;
            auVar12._0_4_ = local_518;
            auVar12._8_4_ = fStack_510;
            auVar12._12_4_ = fStack_50c;
            _local_3e8 = maxps(auVar12,local_428);
            local_418 = minps(local_418,local_458);
            local_408 = maxps(local_408,local_448);
            FUN_100878a40(&local_438,lVar1,lVar2,param_1,piVar27);
            FUN_100878a40(local_458,lVar1,lVar2,param_1,local_478);
            uVar29 = *piVar27 - local_478._0_4_;
            uVar36 = piVar27[1] - local_478._4_4_;
            uVar39 = (int)local_468 - piVar27[4];
            uVar15 = (int)((ulong)local_468 >> 0x20) - piVar27[5];
            uVar32 = uVar36 | uVar29 | piVar27[2] - local_470 | uVar39 | uVar15 |
                     local_460 - piVar27[6];
            bVar21 = 0;
            uVar40 = uVar32;
            if (0x7ff < (int)uVar32) {
              do {
                bVar21 = bVar21 + 4;
                uVar32 = uVar40 >> 4;
                bVar5 = 0x7fff < uVar40;
                uVar40 = uVar32;
              } while (bVar5);
            }
            if (0xff < (int)uVar32) {
              do {
                bVar21 = bVar21 + 1;
                bVar5 = 0x1ff < uVar32;
                uVar32 = uVar32 >> 1;
              } while (bVar5);
            }
            *(byte *)((long)piVar27 + 0xf) = bVar21;
            *(char *)(piVar27 + 3) = (char)((int)uVar29 >> (bVar21 & 0x1f));
            *(char *)((long)piVar27 + 0xd) = (char)((int)uVar36 >> (bVar21 & 0x1f));
            *(char *)((long)piVar27 + 0xe) = (char)(piVar27[2] - local_470 >> (bVar21 & 0x1f));
            *(char *)(piVar27 + 7) = (char)((int)uVar39 >> (bVar21 & 0x1f));
            *(char *)((long)piVar27 + 0x1d) = (char)((int)uVar15 >> (bVar21 & 0x1f));
            *(char *)((long)piVar27 + 0x1e) = (char)(local_460 - piVar27[6] >> (bVar21 & 0x1f));
            *(char *)((long)piVar27 + 0x1f) = (char)iVar14;
            *local_520 = iVar14;
            local_520 = local_520 + 1;
            iVar14 = (**(code **)(*plVar16 + 0x20))(plVar16,iVar14);
            fVar42 = (float)local_3f8;
            fStack_50c = fStack_3dc;
            if (iVar14 == -1) break;
            piVar27 = piVar27 + 8;
            local_518 = (float)local_3e8._0_4_;
            fStack_514 = (float)local_3e8._4_4_;
            fStack_510 = fStack_3e0;
          }
          fVar51 = (float)local_3e8._4_4_;
          fVar52 = fStack_3e0;
          fVar50 = (float)local_3e8._0_4_;
        }
        auVar47 = _local_3e8;
        auVar48 = local_408;
        *(short *)(lVar4 + 0x70) = (short)((uint)((int)local_520 - (int)local_558) >> 2);
        puVar20 = (undefined8 *)(lVar4 + 0x1c0);
        puVar22 = puVar20;
        puVar25 = puVar20;
        puVar24 = puVar20;
        puVar23 = puVar20;
        if (fVar42 <= fVar50) {
          puVar22 = (undefined8 *)local_418;
          puVar25 = (undefined8 *)local_408;
          puVar24 = &local_3f8;
          puVar23 = (undefined8 *)local_3e8;
        }
        puVar38 = puVar20;
        puVar6 = puVar20;
        puVar7 = puVar20;
        puVar8 = puVar20;
        if (local_3f8._4_4_ <= fVar51) {
          puVar38 = (undefined8 *)local_418;
          puVar6 = (undefined8 *)local_408;
          puVar7 = &local_3f8;
          puVar8 = (undefined8 *)local_3e8;
        }
        puVar35 = puVar20;
        puVar9 = puVar20;
        puVar10 = puVar20;
        puVar11 = puVar20;
        if ((float)uStack_3f0 <= fVar52) {
          puVar35 = (undefined8 *)local_418;
          puVar9 = (undefined8 *)local_408;
          puVar10 = &local_3f8;
          puVar11 = (undefined8 *)local_3e8;
        }
        bVar5 = uStack_3f0._4_4_ <= fStack_50c;
        local_3e8._0_4_ = *(undefined4 *)puVar23;
        _fStack_3e0 = auVar47._8_8_;
        local_3e8._4_4_ = *(undefined4 *)((long)puVar8 + 4);
        fStack_3dc = auVar47._12_4_;
        fStack_3e0 = (float)*(undefined4 *)(puVar11 + 1);
        puVar23 = puVar20;
        if (bVar5) {
          puVar23 = (undefined8 *)local_3e8;
        }
        fStack_3dc = (float)*(undefined4 *)((long)puVar23 + 0xc);
        local_3f8 = CONCAT44(local_3f8._4_4_,*(undefined4 *)puVar24);
        local_3f8 = CONCAT44(*(undefined4 *)((long)puVar7 + 4),*(undefined4 *)puVar24);
        uStack_3f0 = CONCAT44(uStack_3f0._4_4_,*(undefined4 *)(puVar10 + 1));
        puVar24 = puVar20;
        if (bVar5) {
          puVar24 = &local_3f8;
        }
        uStack_3f0 = CONCAT44(*(undefined4 *)((long)puVar24 + 0xc),*(undefined4 *)(puVar10 + 1));
        local_408._0_4_ = *(undefined4 *)puVar25;
        local_408._8_8_ = auVar48._8_8_;
        local_408._4_4_ = *(undefined4 *)((long)puVar6 + 4);
        local_408._12_4_ = auVar48._12_4_;
        local_408._8_4_ = *(undefined4 *)(puVar9 + 1);
        puVar25 = puVar20;
        if (bVar5) {
          puVar25 = (undefined8 *)local_408;
        }
        local_408._12_4_ = *(undefined4 *)((long)puVar25 + 0xc);
        local_418._4_4_ = *(undefined4 *)((long)puVar38 + 4);
        local_418._0_4_ = *(undefined4 *)puVar22;
        local_418._8_4_ = *(undefined4 *)(puVar35 + 1);
        if (bVar5) {
          puVar20 = (undefined8 *)local_418;
        }
        local_418._12_4_ = *(undefined4 *)((long)puVar20 + 0xc);
        FUN_100878a40(&local_3f8,lVar1,lVar2,param_1,lVar4 + 0x50);
        FUN_100878a40(local_418,lVar1,lVar2,param_1,local_498);
        uVar29 = *(int *)(lVar4 + 0x50) - local_498._0_4_;
        uVar37 = *(int *)(lVar4 + 0x54) - local_498._4_4_;
        uVar39 = *(int *)(lVar4 + 0x58) - local_490;
        uVar36 = (int)local_488 - *(int *)(lVar4 + 0x60);
        uVar15 = (int)((ulong)local_488 >> 0x20) - *(int *)(lVar4 + 100);
        uVar34 = local_480 - *(int *)(lVar4 + 0x68);
        uVar32 = uVar37 | uVar29 | uVar39 | uVar36 | uVar15 | uVar34;
        bVar21 = 0;
        uVar40 = uVar32;
        if (0x7ff < (int)uVar32) {
          do {
            bVar21 = bVar21 + 4;
            uVar32 = uVar40 >> 4;
            bVar5 = 0x7fff < uVar40;
            uVar40 = uVar32;
          } while (bVar5);
        }
        if (0xff < (int)uVar32) {
          do {
            bVar21 = bVar21 + 1;
            bVar5 = 0x1ff < uVar32;
            uVar32 = uVar32 >> 1;
          } while (bVar5);
        }
        *(byte *)(lVar4 + 0x5f) = bVar21;
        *(char *)(lVar4 + 0x5c) = (char)((int)uVar29 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x5d) = (char)((int)uVar37 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x5e) = (char)((int)uVar39 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6c) = (char)((int)uVar36 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6d) = (char)((int)uVar15 >> (bVar21 & 0x1f));
        *(char *)(lVar4 + 0x6e) = (char)((int)uVar34 >> (bVar21 & 0x1f));
        if (iVar13 != 0) {
          pvVar17 = _pthread_getspecific(DAT_103b88b88);
          uVar40 = iVar13 * 8 + 0x7fU & 0xffffff80;
          if (*(int *)((long)pvVar17 + 0x10) < (int)uVar40) {
LAB_1007b1847:
            lVar19 = FUN_1008137f0(pvVar17,uVar40);
          }
          else {
            lVar19 = *(long *)((long)pvVar17 + 0x18);
            uVar33 = lVar19 + (int)uVar40;
            if (*(ulong *)((long)pvVar17 + 0x20) < uVar33) goto LAB_1007b1847;
            *(ulong *)((long)pvVar17 + 0x18) = uVar33;
          }
          if (iVar13 < 2) {
            if (iVar13 == 1) {
              *(undefined4 *)(lVar19 + 4) = 0;
              goto LAB_1007b18ce;
            }
          }
          else {
            lVar26 = 0;
            piVar27 = local_568;
            do {
              *(int *)(lVar19 + 4 + lVar26 * 8) = (int)lVar26;
              *(int *)(lVar19 + lVar26 * 8) = *piVar27;
              piVar27 = piVar27 + 8;
              lVar26 = lVar26 + 1;
            } while (iVar13 != (int)lVar26);
            hkAlgorithm::quickSortRecursive<hkValueIndexPair,hkAlgorithm::less<hkValueIndexPair>>
                      (lVar19,0,iVar13 + -1);
            if (0 < iVar13) {
LAB_1007b18ce:
              puVar20 = *(undefined8 **)(lVar4 + 0x78);
              piVar27 = *(int **)(lVar4 + 0x80);
              puVar28 = (uint *)(lVar19 + 4);
              do {
                uVar33 = (ulong)*puVar28;
                *puVar20 = *(undefined8 *)(local_568 + uVar33 * 8);
                puVar20[1] = *(undefined8 *)(local_568 + uVar33 * 8 + 2);
                puVar20[2] = *(undefined8 *)(local_568 + uVar33 * 8 + 4);
                puVar20[3] = *(undefined8 *)(local_568 + uVar33 * 8 + 6);
                *piVar27 = local_558[*puVar28];
                piVar27 = piVar27 + 1;
                puVar28 = puVar28 + 2;
                puVar20 = puVar20 + 4;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
          pvVar17 = _pthread_getspecific(DAT_103b88b88);
          if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar40) ||
              ((int)uVar40 + lVar19 != *(long *)((long)pvVar17 + 0x18))) ||
             (*(long *)((long)pvVar17 + 0x28) == lVar19)) {
            FUN_100813ba0(pvVar17,lVar19,uVar40);
          }
          else {
            *(long *)((long)pvVar17 + 0x18) = lVar19;
          }
        }
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar31) ||
            ((long)(int)uVar31 + (long)local_558 != *(long *)((long)pvVar17 + 0x18))) ||
           (*(int **)((long)pvVar17 + 0x28) == local_558)) {
          FUN_100813ba0(pvVar17);
        }
        else {
          *(int **)((long)pvVar17 + 0x18) = local_558;
        }
        pvVar17 = _pthread_getspecific(DAT_103b88b88);
        if (((*(int *)((long)pvVar17 + 0x10) < (int)uVar30) ||
            ((long)(int)uVar30 + (long)local_568 != *(long *)((long)pvVar17 + 0x18))) ||
           (*(int **)((long)pvVar17 + 0x28) == local_568)) {
          FUN_100813ba0(pvVar17);
        }
        else {
          *(int **)((long)pvVar17 + 0x18) = local_568;
        }
      }
      lVar41 = lVar41 + 1;
    } while ((int)lVar41 != param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

