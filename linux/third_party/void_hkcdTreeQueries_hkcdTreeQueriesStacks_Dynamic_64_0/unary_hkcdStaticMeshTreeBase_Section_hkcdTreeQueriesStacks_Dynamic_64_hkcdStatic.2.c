// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>>(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>&)  Linux 0x130f6d0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlaps>>
               (Section *param_1,Dynamic *param_2,AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [14];
  unkuint10 Var10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [14];
  undefined1 auVar13 [12];
  undefined1 auVar14 [13];
  undefined1 auVar15 [11];
  undefined1 auVar16 [13];
  undefined1 auVar17 [11];
  undefined1 auVar18 [14];
  undefined1 auVar19 [14];
  uint6 uVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  float fVar25;
  int iVar26;
  char *pcVar27;
  float fVar28;
  undefined4 *puVar29;
  long lVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  undefined1 auVar32 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  ushort uVar48;
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [16];
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = *(int *)(param_2 + 8);
    auVar32._0_4_ =
         -(uint)(*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20) &&
                *(float *)(param_1 + 0x10) <= *(float *)(param_3 + 0x20));
    auVar32._4_4_ =
         -(uint)(*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24) &&
                *(float *)(param_1 + 0x14) <= *(float *)(param_3 + 0x24));
    auVar32._8_4_ =
         -(uint)(*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
                *(float *)(param_1 + 0x18) <= *(float *)(param_3 + 0x28));
    auVar32._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= *(float *)(param_1 + 0x2c) &&
                *(float *)(param_1 + 0x1c) <= *(float *)(param_3 + 0x2c));
    uVar22 = movmskps(*(int *)(param_1 + 8),auVar32);
    if ((uVar22 & 7) == 7) {
      puVar29 = *(undefined4 **)param_1;
      fVar36 = *(float *)(param_1 + 0x20);
      fVar37 = *(float *)(param_1 + 0x24);
      fVar38 = *(float *)(param_1 + 0x28);
      fVar39 = *(float *)(param_1 + 0x2c);
      fVar40 = *(float *)(param_1 + 0x10);
      fVar41 = *(float *)(param_1 + 0x14);
      fVar42 = *(float *)(param_1 + 0x18);
      fVar43 = *(float *)(param_1 + 0x1c);
      fVar28 = 0.0;
      do {
        bVar21 = *(byte *)((long)puVar29 + 3);
        if ((bVar21 & 1) == 0) goto LAB_0130f8a0;
        while( true ) {
          fVar25 = (float)((int)fVar28 + 1);
          fVar28 = (float)((int)fVar28 + (bVar21 & 0xfe));
          puVar1 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar25 * 4);
          puVar29 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar28 * 4);
          uVar2 = *puVar1;
          Var10 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
          auVar15[10] = 0;
          auVar15._0_10_ = Var10;
          auVar58[4] = (char)((uint)uVar2 >> 0x10);
          auVar58._0_4_ = uVar2;
          auVar58._5_11_ = auVar15 << 8;
          auVar14[0xc] = 0;
          auVar14._0_12_ = auVar58._4_12_;
          auVar9._1_13_ = auVar14 << 8;
          auVar9[0] = (char)((uint)uVar2 >> 8);
          auVar57._0_2_ = CONCAT11(0,(byte)uVar2);
          auVar57._2_14_ = auVar9;
          uVar48 = (ushort)Var10;
          auVar18._10_2_ = 0;
          auVar18._0_10_ = auVar57._0_10_;
          auVar18._12_2_ = uVar48;
          uVar20 = CONCAT42(auVar18._10_4_,auVar58._4_2_);
          auVar11._2_10_ = (unkuint10)uVar20 << 0x10;
          auVar11._0_2_ = auVar9._0_2_;
          auVar59._2_2_ = 0;
          auVar59._0_2_ = auVar57._0_2_;
          auVar59._4_12_ = auVar11;
          uVar3 = *puVar29;
          Var10 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
          auVar17[10] = 0;
          auVar17._0_10_ = Var10;
          auVar45[4] = (char)((uint)uVar3 >> 0x10);
          auVar45._0_4_ = uVar3;
          auVar45._5_11_ = auVar17 << 8;
          auVar16[0xc] = 0;
          auVar16._0_12_ = auVar45._4_12_;
          auVar12._1_13_ = auVar16 << 8;
          auVar12[0] = (char)((uint)uVar3 >> 8);
          auVar44._0_2_ = CONCAT11(0,(byte)uVar3);
          auVar44._2_14_ = auVar12;
          fVar31 = (float)(byte)((byte)uVar2 >> 4);
          fVar33 = (float)(auVar11._0_4_ >> 4);
          fVar34 = (float)((uint)uVar20 >> 4);
          fVar35 = (float)(uVar48 >> 4);
          uVar48 = (ushort)Var10;
          auVar19._10_2_ = 0;
          auVar19._0_10_ = auVar44._0_10_;
          auVar19._12_2_ = uVar48;
          uVar20 = CONCAT42(auVar19._10_4_,auVar45._4_2_);
          auVar13._2_10_ = (unkuint10)uVar20 << 0x10;
          auVar13._0_2_ = auVar12._0_2_;
          auVar46._2_2_ = 0;
          auVar46._0_2_ = auVar44._0_2_;
          auVar46._4_12_ = auVar13;
          fVar49 = (fVar36 - fVar40) * (float)0x3b90fdbc;
          fVar50 = (fVar37 - fVar41) * (float)0x3b90fdbc;
          fVar51 = (fVar38 - fVar42) * (float)0x3b90fdbc;
          fVar52 = (fVar39 - fVar43) * (float)0x3b90fdbc;
          fVar53 = (float)(byte)((byte)uVar3 >> 4);
          fVar54 = (float)(auVar13._0_4_ >> 4);
          fVar55 = (float)((uint)uVar20 >> 4);
          fVar56 = (float)(uVar48 >> 4);
          auVar59 = auVar59 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar46 = auVar46 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar31 = fVar31 * fVar31 * fVar49 + fVar40;
          fVar33 = fVar33 * fVar33 * fVar50 + fVar41;
          fVar34 = fVar34 * fVar34 * fVar51 + fVar42;
          fVar35 = fVar35 * fVar35 * fVar52 + fVar43;
          fVar40 = fVar40 + fVar53 * fVar53 * fVar49;
          fVar41 = fVar41 + fVar54 * fVar54 * fVar50;
          fVar42 = fVar42 + fVar55 * fVar55 * fVar51;
          fVar43 = fVar43 + fVar56 * fVar56 * fVar52;
          fVar53 = fVar36 - (float)auVar59._0_4_ * (float)auVar59._0_4_ * fVar49;
          fVar54 = fVar37 - (float)auVar59._4_4_ * (float)auVar59._4_4_ * fVar50;
          fVar55 = fVar38 - (float)auVar59._8_4_ * (float)auVar59._8_4_ * fVar51;
          fVar56 = fVar39 - (float)auVar59._12_4_ * (float)auVar59._12_4_ * fVar52;
          fVar36 = fVar36 - (float)auVar46._0_4_ * (float)auVar46._0_4_ * fVar49;
          fVar37 = fVar37 - (float)auVar46._4_4_ * (float)auVar46._4_4_ * fVar50;
          fVar38 = fVar38 - (float)auVar46._8_4_ * (float)auVar46._8_4_ * fVar51;
          fVar39 = fVar39 - (float)auVar46._12_4_ * (float)auVar46._12_4_ * fVar52;
          auVar8._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= fVar54 &&
                                fVar33 <= *(float *)(param_3 + 0x24));
          auVar8._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= fVar53 &&
                                fVar31 <= *(float *)(param_3 + 0x20));
          auVar8._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= fVar55 &&
                                fVar34 <= *(float *)(param_3 + 0x28));
          auVar8._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar56 && fVar35 <= *(float *)(param_3 + 0x2c))
          ;
          uVar22 = movmskps(0x44eee40,auVar8);
          auVar47._0_4_ =
               -(uint)(fVar40 <= *(float *)(param_3 + 0x20) && *(float *)(param_3 + 0x10) <= fVar36)
          ;
          auVar47._4_4_ =
               -(uint)(fVar41 <= *(float *)(param_3 + 0x24) && *(float *)(param_3 + 0x14) <= fVar37)
          ;
          auVar47._8_4_ =
               -(uint)(fVar42 <= *(float *)(param_3 + 0x28) && *(float *)(param_3 + 0x18) <= fVar38)
          ;
          auVar47._12_4_ =
               -(uint)(fVar43 <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= fVar39)
          ;
          uVar23 = movmskps(uVar22 & 7,auVar47);
          bVar21 = ((uVar23 & 7) == 7) * '\x02' | (uVar22 & 7) == 7;
          if (bVar21 == 2) break;
          if (bVar21 == 3) {
            uVar22 = *(uint *)(param_2 + 8);
            if (uVar22 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar22 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar22 + 1;
            pfVar24 = (float *)((long)(int)uVar22 * 0x30 + *(long *)param_2);
            *pfVar24 = fVar40;
            pfVar24[1] = fVar41;
            pfVar24[2] = fVar42;
            pfVar24[3] = fVar43;
            pfVar24[4] = fVar36;
            pfVar24[5] = fVar37;
            pfVar24[6] = fVar38;
            pfVar24[7] = fVar39;
            pfVar24[8] = fVar28;
LAB_0130f9c0:
            puVar29 = puVar1;
            fVar36 = fVar53;
            fVar37 = fVar54;
            fVar38 = fVar55;
            fVar39 = fVar56;
            fVar40 = fVar31;
            fVar41 = fVar33;
            fVar42 = fVar34;
            fVar43 = fVar35;
            fVar28 = fVar25;
            break;
          }
          if (bVar21 == 1) goto LAB_0130f9c0;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar5) {
              return;
            }
            iVar26 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar26;
            pfVar24 = (float *)((long)iVar26 * 0x30 + *(long *)param_2);
            fVar28 = pfVar24[8];
            fVar40 = *pfVar24;
            fVar41 = pfVar24[1];
            fVar42 = pfVar24[2];
            fVar43 = pfVar24[3];
            fVar36 = pfVar24[4];
            fVar37 = pfVar24[5];
            fVar38 = pfVar24[6];
            fVar39 = pfVar24[7];
            bVar21 = *(byte *)(*(long *)param_1 + (long)(int)fVar28 * 4 + 3);
            if ((bVar21 & 1) != 0) break;
LAB_0130f8a0:
            lVar6 = *(long *)param_3;
            lVar30 = (long)((int)(uint)bVar21 >> 1) * 4;
            pcVar27 = (char *)(*(long *)(lVar6 + 0x50) + lVar30);
            if ((((pcVar27[3] == pcVar27[2]) || (pcVar27[1] != -0x53)) || (*pcVar27 != -0x22)) ||
               ((pcVar27[3] != -0x53 || (pcVar27[2] != -0x22)))) {
              plVar7 = *(long **)(lVar6 + 0x90);
              uVar22 = *(uint *)(plVar7 + 1);
              if (uVar22 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
                uVar22 = *(uint *)(plVar7 + 1);
              }
              *(uint *)(plVar7 + 1) = uVar22 + 1;
              uVar23 = ((int)(uint)bVar21 >> 1) * 2;
              *(uint *)(*plVar7 + (long)(int)uVar22 * 4) = *(int *)(lVar6 + 0x7c) << 8 | uVar23;
              pcVar27 = (char *)(*(long *)(lVar6 + 0x50) + lVar30);
              cVar4 = pcVar27[3];
              if (cVar4 == pcVar27[2]) {
                iVar26 = (uint)(cVar4 == pcVar27[1]) * 2 + 1;
              }
              else if (((pcVar27[1] != -0x53) || (*pcVar27 != -0x22)) ||
                      ((cVar4 != -0x53 || (iVar26 = 0, pcVar27[2] != -0x22)))) {
                iVar26 = 2;
              }
              if (1 < (int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar26]) {
                plVar7 = *(long **)(lVar6 + 0x90);
                uVar22 = *(uint *)(plVar7 + 1);
                if (uVar22 == (*(uint *)((long)plVar7 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar7,4);
                  uVar22 = *(uint *)(plVar7 + 1);
                }
                *(uint *)(plVar7 + 1) = uVar22 + 1;
                *(uint *)(*plVar7 + (long)(int)uVar22 * 4) =
                     *(int *)(lVar6 + 0x7c) << 8 | uVar23 | 1;
              }
            }
          }
        }
      } while( true );
    }
  }
  return;
}

