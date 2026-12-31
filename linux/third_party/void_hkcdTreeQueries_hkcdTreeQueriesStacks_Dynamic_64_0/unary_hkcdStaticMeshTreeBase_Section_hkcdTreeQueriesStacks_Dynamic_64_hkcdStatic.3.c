// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)  Linux 0x130fee0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
               (Section *param_1,Dynamic *param_2,AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [14];
  unkuint10 Var9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [14];
  undefined1 auVar12 [12];
  undefined1 auVar13 [13];
  undefined1 auVar14 [11];
  undefined1 auVar15 [13];
  undefined1 auVar16 [11];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  uint6 uVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  byte bVar23;
  int iVar24;
  char *pcVar25;
  int iVar26;
  float fVar27;
  undefined4 *puVar28;
  int iVar29;
  float fVar30;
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
    uVar20 = movmskps(*(int *)(param_1 + 8),auVar32);
    if ((uVar20 & 7) == 7) {
      puVar28 = *(undefined4 **)param_1;
      fVar36 = *(float *)(param_1 + 0x20);
      fVar37 = *(float *)(param_1 + 0x24);
      fVar38 = *(float *)(param_1 + 0x28);
      fVar39 = *(float *)(param_1 + 0x2c);
      fVar40 = *(float *)(param_1 + 0x10);
      fVar41 = *(float *)(param_1 + 0x14);
      fVar42 = *(float *)(param_1 + 0x18);
      fVar43 = *(float *)(param_1 + 0x1c);
      fVar27 = 0.0;
      do {
        bVar23 = *(byte *)((long)puVar28 + 3);
        if ((bVar23 & 1) == 0) goto LAB_013100b3;
        while( true ) {
          fVar30 = (float)((int)fVar27 + 1);
          fVar27 = (float)((int)fVar27 + (bVar23 & 0xfe));
          puVar1 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar30 * 4);
          puVar28 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar27 * 4);
          uVar2 = *puVar1;
          Var9 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
          auVar14[10] = 0;
          auVar14._0_10_ = Var9;
          auVar58[4] = (char)((uint)uVar2 >> 0x10);
          auVar58._0_4_ = uVar2;
          auVar58._5_11_ = auVar14 << 8;
          auVar13[0xc] = 0;
          auVar13._0_12_ = auVar58._4_12_;
          auVar8._1_13_ = auVar13 << 8;
          auVar8[0] = (char)((uint)uVar2 >> 8);
          auVar57._0_2_ = CONCAT11(0,(byte)uVar2);
          auVar57._2_14_ = auVar8;
          uVar48 = (ushort)Var9;
          auVar17._10_2_ = 0;
          auVar17._0_10_ = auVar57._0_10_;
          auVar17._12_2_ = uVar48;
          uVar19 = CONCAT42(auVar17._10_4_,auVar58._4_2_);
          auVar10._2_10_ = (unkuint10)uVar19 << 0x10;
          auVar10._0_2_ = auVar8._0_2_;
          auVar59._2_2_ = 0;
          auVar59._0_2_ = auVar57._0_2_;
          auVar59._4_12_ = auVar10;
          uVar3 = *puVar28;
          Var9 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
          auVar16[10] = 0;
          auVar16._0_10_ = Var9;
          auVar45[4] = (char)((uint)uVar3 >> 0x10);
          auVar45._0_4_ = uVar3;
          auVar45._5_11_ = auVar16 << 8;
          auVar15[0xc] = 0;
          auVar15._0_12_ = auVar45._4_12_;
          auVar11._1_13_ = auVar15 << 8;
          auVar11[0] = (char)((uint)uVar3 >> 8);
          auVar44._0_2_ = CONCAT11(0,(byte)uVar3);
          auVar44._2_14_ = auVar11;
          fVar31 = (float)(byte)((byte)uVar2 >> 4);
          fVar33 = (float)(auVar10._0_4_ >> 4);
          fVar34 = (float)((uint)uVar19 >> 4);
          fVar35 = (float)(uVar48 >> 4);
          uVar48 = (ushort)Var9;
          auVar18._10_2_ = 0;
          auVar18._0_10_ = auVar44._0_10_;
          auVar18._12_2_ = uVar48;
          uVar19 = CONCAT42(auVar18._10_4_,auVar45._4_2_);
          auVar12._2_10_ = (unkuint10)uVar19 << 0x10;
          auVar12._0_2_ = auVar11._0_2_;
          auVar46._2_2_ = 0;
          auVar46._0_2_ = auVar44._0_2_;
          auVar46._4_12_ = auVar12;
          fVar49 = (fVar36 - fVar40) * (float)0x3b90fdbc;
          fVar50 = (fVar37 - fVar41) * (float)0x3b90fdbc;
          fVar51 = (fVar38 - fVar42) * (float)0x3b90fdbc;
          fVar52 = (fVar39 - fVar43) * (float)0x3b90fdbc;
          fVar53 = (float)(byte)((byte)uVar3 >> 4);
          fVar54 = (float)(auVar12._0_4_ >> 4);
          fVar55 = (float)((uint)uVar19 >> 4);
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
          auVar7._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= fVar54 &&
                                fVar33 <= *(float *)(param_3 + 0x24));
          auVar7._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= fVar53 &&
                                fVar31 <= *(float *)(param_3 + 0x20));
          auVar7._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= fVar55 &&
                                fVar34 <= *(float *)(param_3 + 0x28));
          auVar7._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar56 && fVar35 <= *(float *)(param_3 + 0x2c))
          ;
          uVar20 = movmskps(0x44eee40,auVar7);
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
          uVar21 = movmskps(uVar20 & 7,auVar47);
          bVar23 = ((uVar21 & 7) == 7) * '\x02' | (uVar20 & 7) == 7;
          if (bVar23 == 2) break;
          if (bVar23 == 3) {
            uVar20 = *(uint *)(param_2 + 8);
            if (uVar20 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar20 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar20 + 1;
            pfVar22 = (float *)((long)(int)uVar20 * 0x30 + *(long *)param_2);
            *pfVar22 = fVar40;
            pfVar22[1] = fVar41;
            pfVar22[2] = fVar42;
            pfVar22[3] = fVar43;
            pfVar22[4] = fVar36;
            pfVar22[5] = fVar37;
            pfVar22[6] = fVar38;
            pfVar22[7] = fVar39;
            pfVar22[8] = fVar27;
LAB_013101d8:
            puVar28 = puVar1;
            fVar36 = fVar53;
            fVar37 = fVar54;
            fVar38 = fVar55;
            fVar39 = fVar56;
            fVar40 = fVar31;
            fVar41 = fVar33;
            fVar42 = fVar34;
            fVar43 = fVar35;
            fVar27 = fVar30;
            break;
          }
          if (bVar23 == 1) goto LAB_013101d8;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar5) {
              return;
            }
            iVar29 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar29;
            pfVar22 = (float *)((long)iVar29 * 0x30 + *(long *)param_2);
            fVar27 = pfVar22[8];
            fVar40 = *pfVar22;
            fVar41 = pfVar22[1];
            fVar42 = pfVar22[2];
            fVar43 = pfVar22[3];
            fVar36 = pfVar22[4];
            fVar37 = pfVar22[5];
            fVar38 = pfVar22[6];
            fVar39 = pfVar22[7];
            bVar23 = *(byte *)(*(long *)param_1 + (long)(int)fVar27 * 4 + 3);
            if ((bVar23 & 1) != 0) break;
LAB_013100b3:
            lVar6 = *(long *)param_3;
            iVar29 = (int)(uint)bVar23 >> 1;
            pcVar25 = (char *)(*(long *)(lVar6 + 0x50) + (long)iVar29 * 4);
            if ((((pcVar25[3] == pcVar25[2]) || (pcVar25[1] != -0x53)) || (*pcVar25 != -0x22)) ||
               ((pcVar25[3] != -0x53 || (pcVar25[2] != -0x22)))) {
              iVar26 = *(int *)(lVar6 + 0x9c);
              if (iVar26 < *(int *)(lVar6 + 0x98)) {
                *(int *)(*(long *)(lVar6 + 0x90) + (long)iVar26 * 4) =
                     *(int *)(lVar6 + 0x7c) << 8 | iVar29 * 2;
                iVar26 = *(int *)(lVar6 + 0x9c);
                pcVar25 = (char *)(*(long *)(lVar6 + 0x50) + (long)iVar29 * 4);
              }
              iVar26 = iVar26 + 1;
              *(int *)(lVar6 + 0x9c) = iVar26;
              cVar4 = pcVar25[3];
              if (cVar4 == pcVar25[2]) {
                iVar24 = (uint)(cVar4 == pcVar25[1]) * 2 + 1;
              }
              else if (((pcVar25[1] != -0x53) || (*pcVar25 != -0x22)) ||
                      ((cVar4 != -0x53 || (iVar24 = 0, pcVar25[2] != -0x22)))) {
                iVar24 = 2;
              }
              if (1 < (int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar24]) {
                if (iVar26 < *(int *)(lVar6 + 0x98)) {
                  *(uint *)(*(long *)(lVar6 + 0x90) + (long)iVar26 * 4) =
                       *(int *)(lVar6 + 0x7c) << 8 | iVar29 * 2 + 1U;
                  iVar26 = *(int *)(lVar6 + 0x9c);
                }
                *(int *)(lVar6 + 0x9c) = iVar26 + 1;
              }
            }
          }
        }
      } while( true );
    }
  }
  return;
}

