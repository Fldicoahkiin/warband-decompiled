// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32> const&, hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>&)  Linux 0x13b6cd0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned int>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,
   64, 0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>
   >(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32> const&,
   hkcdTreeQueriesStacks::Dynamic<64, unsigned int>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>,hkcdTreeQueriesStacks::Dynamic<64,unsigned_int>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkGeometryProcessingInternals::TJunctionsQuery>>
               (Tree *param_1,Dynamic *param_2,AabbOverlapsWithEarlyExitWrapper *param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  long lVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  float *pfVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar25;
  float fVar27;
  float fVar28;
  float fVar30;
  undefined1 auVar23 [16];
  float fVar26;
  float fVar29;
  undefined1 auVar24 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  
  if (*(uint *)(param_1 + 0x1c) != 0) {
    iVar12 = *(int *)(param_3 + 8);
    iVar2 = *(int *)(param_2 + 8);
    pfVar10 = (float *)((ulong)*(uint *)(param_1 + 0x1c) * 0x30 + *(long *)param_1);
    if ((iVar12 != 0) &&
       (auVar38._0_4_ =
             -(uint)(*pfVar10 <= *(float *)(param_3 + 0x20) &&
                    *(float *)(param_3 + 0x10) <= pfVar10[4]),
       auVar38._4_4_ =
            -(uint)(pfVar10[1] <= *(float *)(param_3 + 0x24) &&
                   *(float *)(param_3 + 0x14) <= pfVar10[5]),
       auVar38._8_4_ =
            -(uint)(pfVar10[2] <= *(float *)(param_3 + 0x28) &&
                   *(float *)(param_3 + 0x18) <= pfVar10[6]),
       auVar38._12_4_ =
            -(uint)(pfVar10[3] <= *(float *)(param_3 + 0x2c) &&
                   *(float *)(param_3 + 0x1c) <= pfVar10[7]),
       uVar13 = movmskps((int)param_3,auVar38), (uVar13 & 7) == 7)) {
LAB_013b6d48:
      do {
        fVar3 = pfVar10[9];
        if (fVar3 == 0.0) goto LAB_013b6e1d;
LAB_013b6d53:
        fVar20 = pfVar10[10];
        lVar4 = *(long *)param_1;
        pfVar1 = (float *)(lVar4 + (ulong)(uint)fVar3 * 0x30);
        pfVar10 = (float *)((ulong)(uint)fVar20 * 0x30 + lVar4);
        if (iVar12 == 0) goto LAB_013b6de8;
        auVar6._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= pfVar1[5] &&
                              pfVar1[1] <= *(float *)(param_3 + 0x24));
        auVar6._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= pfVar1[4] &&
                              *pfVar1 <= *(float *)(param_3 + 0x20));
        auVar6._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= pfVar1[6] &&
                              pfVar1[2] <= *(float *)(param_3 + 0x28));
        auVar6._12_4_ =
             -(uint)(*(float *)(param_3 + 0x1c) <= pfVar1[7] &&
                    pfVar1[3] <= *(float *)(param_3 + 0x2c));
        uVar13 = movmskps((int)((ulong)(uint)fVar3 * 0x30),auVar6);
        auVar23._0_4_ =
             -(uint)(*(float *)(param_3 + 0x10) <= pfVar10[4] &&
                    *pfVar10 <= *(float *)(param_3 + 0x20));
        auVar23._4_4_ =
             -(uint)(*(float *)(param_3 + 0x14) <= pfVar10[5] &&
                    pfVar10[1] <= *(float *)(param_3 + 0x24));
        auVar23._8_4_ =
             -(uint)(*(float *)(param_3 + 0x18) <= pfVar10[6] &&
                    pfVar10[2] <= *(float *)(param_3 + 0x28));
        auVar23._12_4_ =
             -(uint)(*(float *)(param_3 + 0x1c) <= pfVar10[7] &&
                    pfVar10[3] <= *(float *)(param_3 + 0x2c));
        uVar16 = movmskps((int)lVar4,auVar23);
        bVar17 = (uVar13 & 7) == 7;
        if ((uVar16 & 7) == 7) {
          bVar17 = bVar17 | 2;
        }
        if (bVar17 == 2) goto LAB_013b6d48;
        if (bVar17 != 3) {
          if (bVar17 == 1) goto LAB_013b6e57;
LAB_013b6de8:
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar2) {
              return;
            }
            iVar9 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar9;
            iVar12 = *(int *)(param_3 + 8);
            pfVar10 = (float *)((ulong)*(uint *)(*(long *)param_2 + (long)iVar9 * 4) * 0x30 +
                               *(long *)param_1);
            fVar3 = pfVar10[9];
            if (fVar3 != 0.0) break;
LAB_013b6e1d:
            uVar14 = 0;
            pcVar5 = *(char **)param_3;
            if ((iVar12 != 0) && (*pcVar5 == '\0')) {
              fVar3 = pfVar10[10];
              if ((fVar3 == *(float *)(pcVar5 + 0x38)) || (fVar3 == *(float *)(pcVar5 + 0x3c))) {
                uVar14 = 1;
              }
              else {
                uVar14 = 1;
                if (fVar3 != *(float *)(pcVar5 + 0x40)) {
                  fVar22 = *(float *)(pcVar5 + 0x50);
                  fVar27 = *(float *)(pcVar5 + 0x54);
                  fVar30 = *(float *)(pcVar5 + 0x58);
                  lVar4 = *(long *)(pcVar5 + 0x20);
                  fVar34 = fVar22 - *(float *)(pcVar5 + 0x60);
                  fVar35 = fVar27 - *(float *)(pcVar5 + 100);
                  fVar36 = fVar30 - *(float *)(pcVar5 + 0x68);
                  pfVar10 = (float *)((long)(int)fVar3 * 0x10 + *(long *)(lVar4 + 0x10));
                  fVar20 = fVar34 * fVar34;
                  fVar25 = fVar35 * fVar35;
                  fVar28 = fVar36 * fVar36;
                  fVar39 = fVar22 - *pfVar10;
                  fVar40 = fVar27 - pfVar10[1];
                  fVar41 = fVar30 - pfVar10[2];
                  fVar21 = fVar34 * fVar39;
                  fVar26 = fVar35 * fVar40;
                  fVar29 = fVar36 * fVar41;
                  fVar31 = fVar28 + fVar25 + fVar20;
                  fVar32 = fVar28 + fVar25 + fVar20;
                  fVar33 = fVar28 + fVar25 + fVar20;
                  fVar28 = fVar28 + fVar25 + fVar20;
                  auVar37._0_4_ = fVar26 + fVar21;
                  auVar37._4_4_ = fVar26 + fVar21;
                  auVar37._8_4_ = fVar26 + fVar21;
                  auVar37._12_4_ = fVar26 + fVar21;
                  auVar7._4_4_ = fVar32;
                  auVar7._0_4_ = fVar31;
                  auVar7._8_4_ = fVar33;
                  auVar7._12_4_ = fVar28;
                  auVar38 = rcpps(auVar37,auVar7);
                  fVar20 = (fVar29 + auVar37._0_4_) *
                           ((float)0x40000000 - fVar31 * auVar38._0_4_) * auVar38._0_4_;
                  fVar21 = (fVar29 + auVar37._4_4_) *
                           ((float)0x40000000 - fVar32 * auVar38._4_4_) * auVar38._4_4_;
                  fVar25 = (fVar29 + auVar37._8_4_) *
                           ((float)0x40000000 - fVar33 * auVar38._8_4_) * auVar38._8_4_;
                  fVar26 = (fVar29 + auVar37._12_4_) *
                           ((float)0x40000000 - fVar28 * auVar38._12_4_) * auVar38._12_4_;
                  uVar13 = -(uint)(fVar20 < (float)0x3f800000);
                  uVar16 = -(uint)(fVar21 < (float)0x3f800000);
                  uVar18 = -(uint)(fVar25 < (float)0x3f800000);
                  uVar19 = -(uint)(fVar26 < (float)0x3f800000);
                  auVar24._0_4_ = (uint)fVar20 & uVar13;
                  auVar24._4_4_ = (uint)fVar21 & uVar16;
                  auVar24._8_4_ = (uint)fVar25 & uVar18;
                  auVar24._12_4_ = (uint)fVar26 & uVar19;
                  auVar8._8_4_ = ~uVar18 & 0x3f800000;
                  auVar8._0_8_ = CONCAT44(~uVar16,~uVar13) & 0x3f8000003f800000;
                  auVar8._12_4_ = ~uVar19 & 0x3f800000;
                  auVar38 = maxps(auVar24 | auVar8,ZEXT816(0));
                  fVar39 = fVar39 - fVar34 * auVar38._0_4_;
                  fVar40 = fVar40 - fVar35 * auVar38._4_4_;
                  fVar41 = fVar41 - fVar36 * auVar38._8_4_;
                  fVar21 = fVar39 + *pfVar10;
                  fVar25 = fVar40 + pfVar10[1];
                  fVar26 = fVar41 + pfVar10[2];
                  fVar20 = *(float *)(pcVar5 + 0x10);
                  if (((fVar41 * fVar41 + fVar40 * fVar40 + fVar39 * fVar39 <= fVar20) &&
                      (fVar22 = fVar21 - fVar22, fVar27 = fVar25 - fVar27, fVar30 = fVar26 - fVar30,
                      fVar20 < fVar30 * fVar30 + fVar27 * fVar27 + fVar22 * fVar22)) &&
                     (fVar21 = fVar21 - *(float *)(pcVar5 + 0x60),
                     fVar25 = fVar25 - *(float *)(pcVar5 + 100),
                     fVar26 = fVar26 - *(float *)(pcVar5 + 0x68),
                     fVar20 < fVar26 * fVar26 + fVar25 * fVar25 + fVar21 * fVar21)) {
                    uVar13 = *(uint *)(lVar4 + 0x28);
                    if (uVar13 == (*(uint *)(lVar4 + 0x2c) & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 (void *)(lVar4 + 0x20),0x10);
                      uVar13 = *(uint *)(lVar4 + 0x28);
                    }
                    *(uint *)(lVar4 + 0x28) = uVar13 + 1;
                    puVar15 = (undefined8 *)((long)(int)uVar13 * 0x10 + *(long *)(lVar4 + 0x20));
                    puVar11 = (undefined8 *)
                              ((long)*(int *)(*(long *)(pcVar5 + 0x28) + 0x40) * 0x10 +
                              *(long *)(*(long *)(pcVar5 + 0x20) + 0x20));
                    *puVar15 = *puVar11;
                    puVar15[1] = puVar11[1];
                    *(undefined4 *)puVar15 = *(undefined4 *)(pcVar5 + 0x3c);
                    uVar14 = *(undefined4 *)(pcVar5 + 0x40);
                    *(float *)(puVar15 + 1) = fVar3;
                    *(undefined4 *)((long)puVar15 + 4) = uVar14;
                    *(undefined4 *)puVar11 = *(undefined4 *)(pcVar5 + 0x40);
                    uVar14 = *(undefined4 *)(pcVar5 + 0x38);
                    *(float *)(puVar11 + 1) = fVar3;
                    *(undefined4 *)((long)puVar11 + 4) = uVar14;
                    uVar14 = 0;
                    *pcVar5 = '\x01';
                  }
                }
              }
            }
            *(undefined4 *)(param_3 + 8) = uVar14;
          }
          goto LAB_013b6d53;
        }
        uVar13 = *(uint *)(param_2 + 8);
        if (uVar13 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar13 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar13 + 1;
        *(float *)(*(long *)param_2 + (long)(int)uVar13 * 4) = fVar20;
        iVar12 = *(int *)(param_3 + 8);
LAB_013b6e57:
        pfVar10 = pfVar1;
      } while( true );
    }
  }
  return;
}

