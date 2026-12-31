// hkpConstraintProjectorInternal::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float)  macOS 0x10079c450

void FUN_10079c450(float param_1,long param_2,long *param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 *puVar6;
  long lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  bool bVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  undefined8 uVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  long *local_150;
  uint *local_140;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  long local_e8;
  uint local_e0;
  uint uStack_dc;
  long local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [56];
  
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar6 = "Ltproject";
    puVar6[2] = "Stinitialize";
    uVar20 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar20;
    *(undefined8 **)((long)pvVar13 + 8) = puVar6 + 3;
  }
  iVar17 = (int)param_3[1];
  local_d8 = 0;
  local_d0 = 0;
  local_cc = -1;
  plVar1 = (long *)(param_2 + 0x40);
  uVar19 = *(uint *)(param_2 + 0x4c) & 0x3fffffff;
  if ((int)uVar19 < iVar17) {
    iVar11 = uVar19 * 2;
    if (iVar11 < iVar17) {
      iVar11 = iVar17;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar11,0x170);
  }
  plVar2 = (long *)(param_2 + 0x50);
  iVar11 = iVar17 * 2;
  uVar19 = *(uint *)(param_2 + 0x5c) & 0x3fffffff;
  if ((int)uVar19 < iVar11) {
    iVar21 = uVar19 * 2;
    if (iVar21 < iVar11) {
      iVar21 = iVar11;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar2,iVar21,0x90);
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::reserve
            ((hkMemoryAllocator *)&local_d8,0x3b87f60);
  if (0 < iVar17) {
    lVar23 = 0;
    do {
      local_140 = (uint *)(param_2 + 0x58);
      lVar7 = *(long *)(*param_3 + lVar23 * 8);
      uVar8 = *(ulonglong *)(lVar7 + 0x28);
      uVar9 = *(ulonglong *)(lVar7 + 0x30);
      uVar19 = *(uint *)(param_2 + 0x48);
      if (uVar19 == (*(uint *)(param_2 + 0x4c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar1,0x170);
        uVar19 = *(uint *)(param_2 + 0x48);
      }
      *(uint *)(param_2 + 0x48) = uVar19 + 1;
      lVar7 = *(long *)(param_2 + 0x40);
      iVar11 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
               ::findKey((ulonglong)&local_d8);
      if (local_cc < iVar11) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_d8,0x103b87f60,uVar8);
        uVar12 = *(uint *)(param_2 + 0x58);
        if (uVar12 == (*(uint *)(param_2 + 0x5c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar2,0x90);
          uVar12 = *local_140;
        }
        *local_140 = uVar12 + 1;
        lVar18 = *plVar2;
        lVar14 = (long)(int)uVar12 * 0x90;
        lVar22 = lVar18 + lVar14;
        *(ulonglong *)(lVar18 + 0x78 + lVar14) = uVar8;
        *(bool *)(lVar18 + 0x80 + lVar14) = 0.0 < *(float *)(uVar8 + 0x22c);
        *(undefined4 *)(lVar18 + 0x70 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x68 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x60 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x58 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x50 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x48 + lVar14) = 0;
        *(undefined8 *)(lVar18 + 0x40 + lVar14) = 0;
        uVar20 = *(undefined8 *)(uVar8 + 0x1c8);
        puVar6 = (undefined8 *)(lVar18 + 0x20 + lVar14);
        *puVar6 = *(undefined8 *)(uVar8 + 0x1c0);
        puVar6[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar8 + 0x1e8);
        puVar6 = (undefined8 *)(lVar18 + 0x30 + lVar14);
        *puVar6 = *(undefined8 *)(uVar8 + 0x1e0);
        puVar6[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar8 + 0x238);
        *(undefined8 *)(lVar18 + lVar14) = *(undefined8 *)(uVar8 + 0x230);
        ((undefined8 *)(lVar18 + lVar14))[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar8 + 0x248);
        puVar6 = (undefined8 *)(lVar18 + 0x10 + lVar14);
        *puVar6 = *(undefined8 *)(uVar8 + 0x240);
        puVar6[1] = uVar20;
        pfVar4 = (float *)(lVar18 + lVar14);
        fVar24 = pfVar4[1];
        fVar26 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar5 = (float *)(lVar18 + lVar14);
        *pfVar5 = *pfVar4 * param_1;
        pfVar5[1] = fVar24 * param_1;
        pfVar5[2] = fVar26 * param_1;
        pfVar5[3] = fVar32 * param_1;
        pfVar4 = (float *)(lVar18 + 0x10 + lVar14);
        fVar24 = pfVar4[1];
        fVar26 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar5 = (float *)(lVar18 + 0x10 + lVar14);
        *pfVar5 = *pfVar4 * param_1;
        pfVar5[1] = fVar24 * param_1;
        pfVar5[2] = fVar26 * param_1;
        pfVar5[3] = fVar32 * param_1;
      }
      else {
        iVar11 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::findKey((ulonglong)&local_d8);
        lVar22 = (long)*(int *)(local_d8 + 8 + (long)iVar11 * 0x10) * 0x90 + *plVar2;
      }
      iVar11 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
               ::findKey((ulonglong)&local_d8);
      if (local_cc < iVar11) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_d8,0x103b87f60,uVar9);
        uVar12 = *(uint *)(param_2 + 0x58);
        if (uVar12 == (*(uint *)(param_2 + 0x5c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,plVar2,0x90);
          uVar12 = *local_140;
        }
        *local_140 = uVar12 + 1;
        lVar14 = *plVar2;
        lVar15 = (long)(int)uVar12 * 0x90;
        lVar18 = lVar14 + lVar15;
        *(ulonglong *)(lVar14 + 0x78 + lVar15) = uVar9;
        *(bool *)(lVar14 + 0x80 + lVar15) = 0.0 < *(float *)(uVar9 + 0x22c);
        *(undefined4 *)(lVar14 + 0x70 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x68 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x60 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x58 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x50 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x48 + lVar15) = 0;
        *(undefined8 *)(lVar14 + 0x40 + lVar15) = 0;
        uVar20 = *(undefined8 *)(uVar9 + 0x1c8);
        puVar6 = (undefined8 *)(lVar14 + 0x20 + lVar15);
        *puVar6 = *(undefined8 *)(uVar9 + 0x1c0);
        puVar6[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar9 + 0x1e8);
        puVar6 = (undefined8 *)(lVar14 + 0x30 + lVar15);
        *puVar6 = *(undefined8 *)(uVar9 + 0x1e0);
        puVar6[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar9 + 0x238);
        *(undefined8 *)(lVar14 + lVar15) = *(undefined8 *)(uVar9 + 0x230);
        ((undefined8 *)(lVar14 + lVar15))[1] = uVar20;
        uVar20 = *(undefined8 *)(uVar9 + 0x248);
        puVar6 = (undefined8 *)(lVar14 + 0x10 + lVar15);
        *puVar6 = *(undefined8 *)(uVar9 + 0x240);
        puVar6[1] = uVar20;
        pfVar4 = (float *)(lVar14 + lVar15);
        fVar24 = pfVar4[1];
        fVar26 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar5 = (float *)(lVar14 + lVar15);
        *pfVar5 = *pfVar4 * param_1;
        pfVar5[1] = fVar24 * param_1;
        pfVar5[2] = fVar26 * param_1;
        pfVar5[3] = fVar32 * param_1;
        pfVar4 = (float *)(lVar14 + 0x10 + lVar15);
        fVar24 = pfVar4[1];
        fVar26 = pfVar4[2];
        fVar32 = pfVar4[3];
        pfVar5 = (float *)(lVar14 + 0x10 + lVar15);
        *pfVar5 = *pfVar4 * param_1;
        pfVar5[1] = fVar24 * param_1;
        pfVar5[2] = fVar26 * param_1;
        pfVar5[3] = fVar32 * param_1;
      }
      else {
        iVar11 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                 ::findKey((ulonglong)&local_d8);
        lVar18 = (long)*(int *)(local_d8 + 8 + (long)iVar11 * 0x10) * 0x90 + *plVar2;
      }
      lVar14 = (long)(int)uVar19 * 0x170;
      FUN_10079da00(lVar7 + lVar14,*(undefined8 *)(*param_3 + lVar23 * 8),lVar22,lVar18,param_2);
      fVar26 = *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0xc) *
               *(float *)(lVar7 + 0x150 + lVar14);
      *(float *)(lVar7 + 0x150 + lVar14) = fVar26;
      fVar24 = *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0xc) *
               *(float *)(lVar7 + 0x154 + lVar14);
      *(float *)(lVar7 + 0x154 + lVar14) = fVar24;
      if (fVar26 <= 0.0) {
        *(undefined1 *)(lVar7 + 0x164 + lVar14) = 0;
      }
      if (fVar24 <= 0.0) {
        *(undefined1 *)(lVar7 + 0x165 + lVar14) = 0;
      }
      lVar23 = lVar23 + 1;
    } while (iVar17 != (int)lVar23);
  }
  piVar3 = (int *)(param_2 + 0x58);
  iVar17 = *piVar3;
  uVar19 = *(uint *)(param_2 + 0x6c) & 0x3fffffff;
  if ((int)uVar19 < iVar17) {
    iVar11 = uVar19 * 2;
    if (iVar11 < iVar17) {
      iVar11 = iVar17;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2 + 0x60,iVar11,8);
    iVar17 = *(int *)(param_2 + 0x58);
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar6 = "Stsolve";
    uVar20 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar20;
    *(undefined8 **)((long)pvVar13 + 8) = puVar6 + 2;
  }
  if (*(char *)(param_2 + 0x3d) == '\0') {
    iVar11 = *(int *)(param_2 + 4);
    if (0 < iVar11) {
      fVar24 = *(float *)(param_2 + 0x2c);
      fVar26 = *(float *)(param_2 + 0x30) - fVar24;
      iVar21 = 1;
      while( true ) {
        fVar24 = ((float)iVar21 * fVar26) / (float)iVar11 + fVar24;
        if ((fVar24 < 1.0) && (iVar11 = *piVar3, 0 < iVar11)) {
          lVar23 = 0;
          do {
            pfVar4 = (float *)(*(long *)(param_2 + 0x50) + lVar23);
            fVar32 = pfVar4[1];
            fVar30 = pfVar4[2];
            fVar31 = pfVar4[3];
            pfVar5 = (float *)(*(long *)(param_2 + 0x50) + lVar23);
            *pfVar5 = *pfVar4 * fVar24;
            pfVar5[1] = fVar32 * fVar24;
            pfVar5[2] = fVar30 * fVar24;
            pfVar5[3] = fVar31 * fVar24;
            pfVar4 = (float *)(*(long *)(param_2 + 0x50) + 0x10 + lVar23);
            fVar32 = pfVar4[1];
            fVar30 = pfVar4[2];
            fVar31 = pfVar4[3];
            pfVar5 = (float *)(*(long *)(param_2 + 0x50) + 0x10 + lVar23);
            *pfVar5 = *pfVar4 * fVar24;
            pfVar5[1] = fVar32 * fVar24;
            pfVar5[2] = fVar30 * fVar24;
            pfVar5[3] = fVar31 * fVar24;
            lVar23 = lVar23 + 0x90;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        FUN_10079de80();
        if (0 < iVar17) {
          fVar24 = *(float *)(param_2 + 0x24);
          fVar32 = *(float *)(param_2 + 0x28);
          lVar23 = 0;
          iVar11 = iVar17;
          do {
            lVar7 = *plVar2;
            fVar30 = *(float *)(lVar7 + lVar23);
            fVar31 = ((float *)(lVar7 + lVar23))[1];
            uVar20 = *(undefined8 *)(lVar7 + 8 + lVar23);
            if (0.0 < fVar24 * fVar24) {
              fVar33 = *(float *)(lVar7 + 4 + lVar23);
              fVar25 = (float)uVar20;
              fVar27 = fVar25 * fVar25 + fVar33 * fVar33 + fVar30 * fVar30;
              if (fVar24 * fVar24 < fVar27) {
                fVar28 = fVar27 * 0.5;
                fVar31 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f
                                );
                fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31;
                fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31;
                fVar27 = (fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31) * fVar24;
                fVar30 = fVar30 * fVar27;
                fVar31 = fVar33 * fVar27;
                uVar20 = CONCAT44(fVar27 * *(float *)(lVar7 + 0xc + lVar23),fVar25 * fVar27);
              }
            }
            *(float *)(lVar7 + lVar23) = fVar30;
            ((float *)(lVar7 + lVar23))[1] = fVar31;
            *(undefined8 *)(lVar7 + 8 + lVar23) = uVar20;
            lVar7 = *plVar2;
            pfVar4 = (float *)(lVar7 + 0x10 + lVar23);
            fVar30 = *pfVar4;
            fVar31 = pfVar4[1];
            uVar20 = *(undefined8 *)(lVar7 + 0x18 + lVar23);
            if (0.0 < fVar32 * fVar32) {
              fVar33 = *(float *)(lVar7 + 0x14 + lVar23);
              fVar25 = (float)uVar20;
              fVar27 = fVar25 * fVar25 + fVar33 * fVar33 + fVar30 * fVar30;
              if (fVar32 * fVar32 < fVar27) {
                fVar28 = fVar27 * 0.5;
                fVar31 = (float)(0x5f375a86U - ((int)fVar27 >> 1) & (int)fVar27 + 0x7f800000 >> 0x1f
                                );
                fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31;
                fVar31 = fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31;
                fVar27 = (fVar31 * 1.5 - fVar31 * fVar31 * fVar28 * fVar31) * fVar32;
                fVar30 = fVar30 * fVar27;
                fVar31 = fVar33 * fVar27;
                uVar20 = CONCAT44(fVar27 * *(float *)(lVar7 + 0x1c + lVar23),fVar25 * fVar27);
              }
            }
            pfVar4 = (float *)(lVar7 + 0x10 + lVar23);
            *pfVar4 = fVar30;
            pfVar4[1] = fVar31;
            *(undefined8 *)(lVar7 + 0x18 + lVar23) = uVar20;
            FUN_10079e140(*plVar2 + lVar23);
            lVar23 = lVar23 + 0x90;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        iVar11 = *(int *)(param_2 + 4);
        if (iVar11 <= iVar21) break;
        fVar24 = *(float *)(param_2 + 0x2c);
        iVar21 = iVar21 + 1;
      }
    }
  }
  else {
    iVar11 = *(int *)(param_2 + 0x48);
    iVar21 = *(int *)(param_2 + 0x58);
    if (0 < iVar21) {
      lVar23 = 0x40;
      do {
        lVar7 = *(long *)(param_2 + 0x50);
        if (*(char *)(lVar7 + 0x40 + lVar23) == '\0') {
          *(undefined4 *)(lVar7 + 0x30 + lVar23) = 0;
          *(undefined8 *)(lVar7 + 0x28 + lVar23) = 0;
          *(undefined8 *)(lVar7 + 0x20 + lVar23) = 0;
          *(undefined8 *)(lVar7 + 0x18 + lVar23) = 0;
          *(undefined8 *)(lVar7 + 0x10 + lVar23) = 0;
          *(undefined8 *)(lVar7 + 8 + lVar23) = 0;
          *(undefined8 *)(lVar7 + lVar23) = 0;
        }
        else {
          lVar22 = *(long *)(lVar7 + 0x38 + lVar23);
          (**(code **)(*(long *)(lVar22 + 0x150) + 0x68))(lVar22 + 0x150,local_68);
          FUN_1008061a0(&local_98,lVar7 + -0x10 + lVar23);
          local_c8 = local_98;
          local_c4 = local_88;
          local_c0 = local_78;
          local_bc = local_78;
          local_b8 = uStack_94;
          local_b4 = uStack_84;
          local_b0 = uStack_74;
          local_ac = uStack_74;
          local_a8 = uStack_90;
          local_a4 = uStack_80;
          local_a0 = uStack_70;
          local_9c = uStack_70;
          FUN_100800980(local_68,&local_c8);
          FUN_100800980(&local_98,local_68);
          *(undefined8 *)(lVar7 + lVar23) = CONCAT44(uStack_94,local_98);
          ((undefined8 *)(lVar7 + lVar23))[1] = CONCAT44(uStack_8c,uStack_90);
          puVar6 = (undefined8 *)(lVar7 + 0x10 + lVar23);
          *puVar6 = CONCAT44(uStack_84,local_88);
          puVar6[1] = CONCAT44(uStack_7c,uStack_80);
          puVar6 = (undefined8 *)(lVar7 + 0x20 + lVar23);
          *puVar6 = CONCAT44(uStack_74,local_78);
          puVar6[1] = CONCAT44(uStack_6c,uStack_70);
          *(undefined4 *)(lVar7 + 0x30 + lVar23) =
               *(undefined4 *)(*(long *)(lVar7 + 0x38 + lVar23) + 0x22c);
        }
        lVar23 = lVar23 + 0x90;
        iVar21 = iVar21 + -1;
      } while (iVar21 != 0);
    }
    if (0 < iVar11) {
      lVar23 = 0;
      do {
        FUN_10079e460(*(long *)(param_2 + 0x40) + lVar23);
        lVar23 = lVar23 + 0x170;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar6 = "Stproject hierarchy";
    uVar20 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar20;
    *(undefined8 **)((long)pvVar13 + 8) = puVar6 + 2;
  }
  if (*(char *)(param_2 + 0x3c) != '\0') {
    local_e8 = 0;
    local_e0 = 0;
    uStack_dc = 0x80000000;
    if (0 < *piVar3) {
      iVar11 = *piVar3 * 2;
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_e8,iVar11,8);
    }
    local_150 = &local_e8;
    bVar16 = false;
    do {
      local_e0 = 0;
      iVar11 = 0;
      lVar23 = 0x10;
      if (0 < *(int *)(param_2 + 0x48)) {
        do {
          lVar7 = *plVar1;
          if (*(char *)(lVar7 + 0x154 + lVar23) != '\0') {
            lVar22 = *(long *)(lVar7 + lVar23);
            lVar18 = *(long *)(lVar7 + 8 + lVar23);
            fVar24 = *(float *)(lVar22 + 0x3c);
            fVar28 = fVar24 * fVar24 - 0.5;
            pfVar4 = (float *)(lVar7 + 0x10 + lVar23);
            fVar31 = *pfVar4;
            fVar33 = pfVar4[1];
            fVar25 = pfVar4[2];
            fVar26 = *(float *)(lVar22 + 0x30);
            fVar32 = *(float *)(lVar22 + 0x34);
            fVar30 = *(float *)(lVar22 + 0x38);
            fVar27 = fVar25 * fVar30 + fVar33 * fVar32 + fVar31 * fVar26;
            fVar34 = fVar24 * (fVar25 * fVar32 - fVar33 * fVar30) +
                     fVar26 * fVar27 + fVar28 * fVar31;
            fVar35 = fVar24 * (fVar30 * fVar31 - fVar25 * fVar26) +
                     (float)((ulong)*(undefined8 *)(lVar22 + 0x30) >> 0x20) * fVar27 +
                     fVar28 * fVar33;
            fVar36 = fVar24 * (fVar33 * fVar26 - fVar32 * fVar31) +
                     fVar30 * fVar27 + fVar28 * fVar25;
            fVar27 = fVar24 * 0.0 + fVar24 * fVar27 + fVar28 * pfVar4[3];
            fVar39 = *(float *)(lVar22 + 0x20) + fVar34 + fVar34;
            fVar38 = fVar35 + fVar35 + *(float *)(lVar22 + 0x24);
            fVar24 = *(float *)(lVar18 + 0x3c);
            fVar37 = fVar24 * fVar24 - 0.5;
            auVar29 = *(undefined1 (*) [16])(lVar7 + 0x20 + lVar23);
            fVar26 = *(float *)(lVar18 + 0x30);
            fVar25 = auVar29._0_4_;
            fVar32 = *(float *)(lVar18 + 0x34);
            fVar31 = auVar29._4_4_;
            fVar33 = auVar29._8_4_;
            fVar30 = *(float *)(lVar18 + 0x38);
            fVar35 = fVar33 * fVar30 + fVar31 * fVar32 + fVar25 * fVar26;
            fVar34 = fVar36 + fVar36 + *(float *)(lVar22 + 0x28);
            fVar36 = fVar27 + fVar27 + *(float *)(lVar22 + 0x2c);
            fVar27 = fVar24 * (fVar33 * fVar32 - fVar31 * fVar30) +
                     fVar26 * fVar35 + fVar37 * fVar25;
            fVar28 = fVar24 * (fVar30 * fVar25 - fVar33 * fVar26) +
                     (float)((ulong)*(undefined8 *)(lVar18 + 0x30) >> 0x20) * fVar35 +
                     fVar37 * fVar31;
            fVar32 = fVar24 * (fVar31 * fVar26 - fVar32 * fVar25) +
                     fVar30 * fVar35 + fVar37 * fVar33;
            fVar33 = fVar24 * 0.0 + fVar24 * fVar35 + fVar37 * auVar29._12_4_;
            fVar24 = *(float *)(lVar18 + 0x20);
            fVar26 = fVar24 + fVar27 + fVar27;
            fVar30 = fVar28 + fVar28 + *(float *)(lVar18 + 0x24);
            fVar31 = fVar32 + fVar32 + *(float *)(lVar18 + 0x28);
            fVar32 = fVar33 + fVar33 + *(float *)(lVar18 + 0x2c);
            if (*(char *)(lVar22 + 0x80) == '\0') {
              if (*(char *)(lVar18 + 0x80) != '\0') {
                fVar33 = *(float *)(param_2 + 0x10);
                auVar29._0_4_ = fVar24 + fVar33 * (fVar39 - fVar26);
                auVar29._4_4_ =
                     (float)((ulong)*(undefined8 *)(lVar18 + 0x20) >> 0x20) +
                     fVar33 * (fVar38 - fVar30);
                auVar29._8_4_ = *(float *)(lVar18 + 0x28) + fVar33 * (fVar34 - fVar31);
                auVar29._12_4_ = *(float *)(lVar18 + 0x2c) + fVar33 * (fVar36 - fVar32);
                *(undefined1 (*) [16])(lVar18 + 0x20) = auVar29;
                if (local_e0 == (uStack_dc & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,local_150,8);
                }
                uVar20 = *(undefined8 *)(lVar7 + 8 + lVar23);
                goto LAB_10079d374;
              }
            }
            else if (*(char *)(lVar18 + 0x80) == '\0') {
              fVar24 = *(float *)(param_2 + 0x10);
              *(float *)(lVar22 + 0x20) = *(float *)(lVar22 + 0x20) + fVar24 * (fVar26 - fVar39);
              *(float *)(lVar22 + 0x24) = *(float *)(lVar22 + 0x24) + fVar24 * (fVar30 - fVar38);
              *(float *)(lVar22 + 0x28) = *(float *)(lVar22 + 0x28) + fVar24 * (fVar31 - fVar34);
              *(float *)(lVar22 + 0x2c) = *(float *)(lVar22 + 0x2c) + fVar24 * (fVar32 - fVar36);
              if (local_e0 == (uStack_dc & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,local_150,8);
              }
              uVar20 = *(undefined8 *)(lVar7 + lVar23);
LAB_10079d374:
              *(undefined8 *)(local_e8 + (long)(int)local_e0 * 8) = uVar20;
              local_e0 = local_e0 + 1;
            }
          }
          lVar23 = lVar23 + 0x170;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(param_2 + 0x48));
      }
      if (!bVar16) {
        iVar11 = *piVar3;
        bVar16 = true;
        iVar21 = 0;
        lVar23 = 0;
        if (0 < iVar11) {
          do {
            lVar7 = *plVar2;
            if (*(long *)(lVar7 + 0x78 + lVar23) == param_4) {
              if (local_e0 == (uStack_dc & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,local_150,8);
              }
              *(long *)(local_e8 + (long)(int)local_e0 * 8) = lVar7 + lVar23;
              local_e0 = local_e0 + 1;
              iVar11 = *piVar3;
            }
            lVar23 = lVar23 + 0x90;
            iVar21 = iVar21 + 1;
          } while (iVar21 < iVar11);
        }
      }
      lVar23 = 0;
      if ((int)local_e0 < 1) break;
      do {
        *(undefined1 *)(*(long *)(local_e8 + lVar23 * 8) + 0x80) = 0;
        lVar23 = lVar23 + 1;
      } while ((int)lVar23 < (int)local_e0);
    } while (0 < (int)local_e0);
    local_e0 = 0;
    if (-1 < (int)uStack_dc) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_e8,(ulong)uStack_dc << 3);
    }
    local_e8 = 0;
    uStack_dc = 0x80000000;
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar6 = "Stapply transformations";
    uVar20 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar20;
    *(undefined8 **)((long)pvVar13 + 8) = puVar6 + 2;
  }
  if (0 < iVar17) {
    lVar23 = 0x78;
    if (*(float *)(param_2 + 0x34) <= 0.0 && *(float *)(param_2 + 0x38) <= 0.0) {
      do {
        lVar7 = *plVar2;
        fVar24 = *(float *)(lVar7 + -8 + lVar23);
        if (((fVar24 != 0.0) || (NAN(fVar24))) &&
           (cVar10 = FUN_1007c2f70(*(undefined8 *)(lVar7 + lVar23)), cVar10 != '\0')) {
          fVar24 = *(float *)(lVar7 + -0x3c + lVar23);
          fVar27 = fVar24 * fVar24 - 0.5;
          auVar29 = *(undefined1 (*) [16])(*(long *)(lVar7 + lVar23) + 0x1f0);
          fVar31 = auVar29._0_4_;
          fVar33 = auVar29._4_4_;
          fVar25 = auVar29._8_4_;
          fVar26 = *(float *)(lVar7 + -0x48 + lVar23);
          fVar32 = *(float *)(lVar7 + -0x44 + lVar23);
          fVar30 = *(float *)(lVar7 + -0x40 + lVar23);
          fVar35 = fVar25 * fVar30 + fVar33 * fVar32 + fVar31 * fVar26;
          fVar28 = fVar24 * (fVar25 * fVar32 - fVar33 * fVar30) + fVar26 * fVar35 + fVar27 * fVar31;
          fVar34 = fVar24 * (fVar30 * fVar31 - fVar25 * fVar26) + fVar32 * fVar35 + fVar27 * fVar33;
          fVar26 = fVar24 * (fVar33 * fVar26 - fVar32 * fVar31) + fVar30 * fVar35 + fVar27 * fVar25;
          fVar24 = fVar24 * 0.0 + fVar24 * fVar35 + fVar27 * auVar29._12_4_;
          local_f8 = *(float *)(lVar7 + -0x58 + lVar23) - (fVar28 + fVar28);
          local_f4 = *(float *)(lVar7 + -0x54 + lVar23) - (fVar34 + fVar34);
          local_f0 = *(float *)(lVar7 + -0x50 + lVar23) - (fVar26 + fVar26);
          local_ec = *(float *)(lVar7 + -0x4c + lVar23) - (fVar24 + fVar24);
          FUN_1007ab8f0(*(long *)(lVar7 + lVar23),&local_f8,lVar7 + -0x48 + lVar23);
        }
        lVar23 = lVar23 + 0x90;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    else {
      fVar26 = 1.0 - *(float *)(param_2 + 0x34);
      fVar24 = 1.0 - *(float *)(param_2 + 0x38);
      do {
        lVar7 = *plVar2;
        fVar32 = *(float *)(lVar7 + -8 + lVar23);
        if (((fVar32 != 0.0) || (NAN(fVar32))) &&
           (cVar10 = FUN_1007c2f70(*(undefined8 *)(lVar7 + lVar23)), cVar10 != '\0')) {
          lVar22 = *(long *)(lVar7 + lVar23);
          fVar32 = *(float *)(lVar7 + -0x3c + lVar23);
          fVar34 = fVar32 * fVar32 - 0.5;
          auVar29 = *(undefined1 (*) [16])(lVar22 + 0x1f0);
          fVar25 = auVar29._0_4_;
          fVar27 = auVar29._4_4_;
          fVar28 = auVar29._8_4_;
          fVar30 = *(float *)(lVar7 + -0x48 + lVar23);
          fVar31 = *(float *)(lVar7 + -0x44 + lVar23);
          fVar33 = *(float *)(lVar7 + -0x40 + lVar23);
          fVar37 = fVar28 * fVar33 + fVar27 * fVar31 + fVar25 * fVar30;
          fVar35 = fVar32 * (fVar28 * fVar31 - fVar27 * fVar33) + fVar30 * fVar37 + fVar34 * fVar25;
          fVar36 = fVar32 * (fVar33 * fVar25 - fVar28 * fVar30) + fVar31 * fVar37 + fVar34 * fVar27;
          fVar30 = fVar32 * (fVar27 * fVar30 - fVar31 * fVar25) + fVar33 * fVar37 + fVar34 * fVar28;
          fVar32 = fVar32 * 0.0 + fVar32 * fVar37 + fVar34 * auVar29._12_4_;
          local_f8 = *(float *)(lVar7 + -0x58 + lVar23) - (fVar35 + fVar35);
          local_f4 = *(float *)(lVar7 + -0x54 + lVar23) - (fVar36 + fVar36);
          local_f0 = *(float *)(lVar7 + -0x50 + lVar23) - (fVar30 + fVar30);
          local_ec = *(float *)(lVar7 + -0x4c + lVar23) - (fVar32 + fVar32);
          FUN_1007ab8f0(lVar22,&local_f8,lVar7 + -0x48 + lVar23);
          local_108 = *(float *)(lVar22 + 0x230) * fVar26;
          local_104 = *(float *)(lVar22 + 0x234) * fVar26;
          local_100 = *(float *)(lVar22 + 0x238) * fVar26;
          local_fc = *(float *)(lVar22 + 0x23c) * fVar26;
          local_118 = *(float *)(lVar22 + 0x240) * fVar24;
          local_114 = *(float *)(lVar22 + 0x244) * fVar24;
          local_110 = *(float *)(lVar22 + 0x248) * fVar24;
          local_10c = *(float *)(lVar22 + 0x24c) * fVar24;
          (**(code **)(*(long *)(lVar22 + 0x150) + 0xa0))(lVar22 + 0x150,&local_108);
          (**(code **)(*(long *)(lVar22 + 0x150) + 0xa8))(lVar22 + 0x150,&local_118);
        }
        lVar23 = lVar23 + 0x90;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
  }
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar6 = "lt";
    uVar20 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar20;
    *(undefined8 **)((long)pvVar13 + 8) = puVar6 + 2;
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_d8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_d8);
  return;
}

