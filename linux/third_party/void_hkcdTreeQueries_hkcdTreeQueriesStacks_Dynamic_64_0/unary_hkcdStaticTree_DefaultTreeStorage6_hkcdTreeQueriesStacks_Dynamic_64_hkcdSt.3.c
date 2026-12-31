// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdStaticTree::DefaultTreeStorage6>>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdStaticTree::DefaultTreeStorage6>>&)  Linux 0x117d170

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdStaticTree::DefaultTreeStorage6> >
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdStaticTree::DefaultTreeStorage6> >&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<WrappedAabbHitsQuery<hkcdStaticTree::DefaultTreeStorage6>>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [14];
  unkuint10 Var8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [14];
  undefined1 auVar11 [12];
  undefined1 auVar12 [13];
  undefined1 auVar13 [11];
  undefined1 auVar14 [13];
  undefined1 auVar15 [11];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  uint6 uVar18;
  uint6 uVar19;
  byte bVar20;
  undefined4 in_EAX;
  uint uVar21;
  uint uVar22;
  int iVar23;
  float *pfVar24;
  float fVar25;
  int iVar26;
  undefined4 *puVar27;
  float fVar28;
  long *plVar29;
  float fVar30;
  float fVar32;
  float fVar33;
  undefined1 auVar31 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  ushort uVar47;
  undefined1 auVar44 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  ushort uVar59;
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [16];
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = *(int *)(param_2 + 8);
    auVar31._0_4_ =
         -(uint)(*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20) &&
                *(float *)(param_1 + 0x10) <= *(float *)(param_3 + 0x20));
    auVar31._4_4_ =
         -(uint)(*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24) &&
                *(float *)(param_1 + 0x14) <= *(float *)(param_3 + 0x24));
    auVar31._8_4_ =
         -(uint)(*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
                *(float *)(param_1 + 0x18) <= *(float *)(param_3 + 0x28));
    auVar31._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= *(float *)(param_1 + 0x2c) &&
                *(float *)(param_1 + 0x1c) <= *(float *)(param_3 + 0x2c));
    uVar21 = movmskps(in_EAX,auVar31);
    if ((uVar21 & 7) == 7) {
      puVar27 = *(undefined4 **)param_1;
      fVar35 = *(float *)(param_1 + 0x20);
      fVar36 = *(float *)(param_1 + 0x24);
      fVar37 = *(float *)(param_1 + 0x28);
      fVar38 = *(float *)(param_1 + 0x2c);
      fVar39 = *(float *)(param_1 + 0x10);
      fVar40 = *(float *)(param_1 + 0x14);
      fVar41 = *(float *)(param_1 + 0x18);
      fVar42 = *(float *)(param_1 + 0x1c);
      fVar28 = 0.0;
      do {
        do {
          uVar21 = (uint)*(byte *)((long)puVar27 + 3);
          if (-1 < (char)*(byte *)((long)puVar27 + 3)) goto LAB_0117d354;
LAB_0117d1ec:
          fVar25 = (float)((int)fVar28 + 1);
          fVar28 = (float)((int)fVar28 +
                          ((uVar21 & 0x7f) << 0x10 | (uint)*(ushort *)(puVar27 + 1)) * 2);
          puVar1 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar25 * 6);
          uVar2 = *puVar1;
          puVar27 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar28 * 6);
          Var8 = CONCAT91((unkuint9)0,(char)((uint)uVar2 >> 0x18));
          auVar13[10] = 0;
          auVar13._0_10_ = Var8;
          auVar57[4] = (char)((uint)uVar2 >> 0x10);
          auVar57._0_4_ = uVar2;
          auVar57._5_11_ = auVar13 << 8;
          auVar12[0xc] = 0;
          auVar12._0_12_ = auVar57._4_12_;
          auVar7._1_13_ = auVar12 << 8;
          auVar7[0] = (char)((uint)uVar2 >> 8);
          auVar56._0_2_ = CONCAT11(0,(byte)uVar2);
          auVar56._2_14_ = auVar7;
          uVar59 = (ushort)Var8;
          auVar16._10_2_ = 0;
          auVar16._0_10_ = auVar56._0_10_;
          auVar16._12_2_ = uVar59;
          uVar18 = CONCAT42(auVar16._10_4_,auVar57._4_2_);
          auVar9._2_10_ = (unkuint10)uVar18 << 0x10;
          auVar9._0_2_ = auVar7._0_2_;
          auVar58._2_2_ = 0;
          auVar58._0_2_ = auVar56._0_2_;
          auVar58._4_12_ = auVar9;
          uVar3 = *puVar27;
          Var8 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
          auVar15[10] = 0;
          auVar15._0_10_ = Var8;
          auVar44[4] = (char)((uint)uVar3 >> 0x10);
          auVar44._0_4_ = uVar3;
          auVar44._5_11_ = auVar15 << 8;
          auVar14[0xc] = 0;
          auVar14._0_12_ = auVar44._4_12_;
          auVar10._1_13_ = auVar14 << 8;
          auVar10[0] = (char)((uint)uVar3 >> 8);
          auVar43._0_2_ = CONCAT11(0,(byte)uVar3);
          auVar43._2_14_ = auVar10;
          uVar47 = (ushort)Var8;
          auVar17._10_2_ = 0;
          auVar17._0_10_ = auVar43._0_10_;
          auVar17._12_2_ = uVar47;
          uVar19 = CONCAT42(auVar17._10_4_,auVar44._4_2_);
          auVar11._2_10_ = (unkuint10)uVar19 << 0x10;
          auVar11._0_2_ = auVar10._0_2_;
          auVar45._2_2_ = 0;
          auVar45._0_2_ = auVar43._0_2_;
          auVar45._4_12_ = auVar11;
          fVar30 = (float)(byte)((byte)uVar2 >> 4);
          fVar32 = (float)(auVar9._0_4_ >> 4);
          fVar33 = (float)((uint)uVar18 >> 4);
          fVar34 = (float)(uVar59 >> 4);
          fVar48 = (fVar35 - fVar39) * (float)0x3b90fdbc;
          fVar49 = (fVar36 - fVar40) * (float)0x3b90fdbc;
          fVar50 = (fVar37 - fVar41) * (float)0x3b90fdbc;
          fVar51 = (fVar38 - fVar42) * (float)0x3b90fdbc;
          fVar52 = (float)(byte)((byte)uVar3 >> 4);
          fVar53 = (float)(auVar11._0_4_ >> 4);
          fVar54 = (float)((uint)uVar19 >> 4);
          fVar55 = (float)(uVar47 >> 4);
          auVar58 = auVar58 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar45 = auVar45 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar30 = fVar30 * fVar30 * fVar48 + fVar39;
          fVar32 = fVar32 * fVar32 * fVar49 + fVar40;
          fVar33 = fVar33 * fVar33 * fVar50 + fVar41;
          fVar34 = fVar34 * fVar34 * fVar51 + fVar42;
          fVar39 = fVar39 + fVar52 * fVar52 * fVar48;
          fVar40 = fVar40 + fVar53 * fVar53 * fVar49;
          fVar41 = fVar41 + fVar54 * fVar54 * fVar50;
          fVar42 = fVar42 + fVar55 * fVar55 * fVar51;
          fVar52 = fVar35 - (float)auVar58._0_4_ * (float)auVar58._0_4_ * fVar48;
          fVar53 = fVar36 - (float)auVar58._4_4_ * (float)auVar58._4_4_ * fVar49;
          fVar54 = fVar37 - (float)auVar58._8_4_ * (float)auVar58._8_4_ * fVar50;
          fVar55 = fVar38 - (float)auVar58._12_4_ * (float)auVar58._12_4_ * fVar51;
          fVar35 = fVar35 - (float)auVar45._0_4_ * (float)auVar45._0_4_ * fVar48;
          fVar36 = fVar36 - (float)auVar45._4_4_ * (float)auVar45._4_4_ * fVar49;
          fVar37 = fVar37 - (float)auVar45._8_4_ * (float)auVar45._8_4_ * fVar50;
          fVar38 = fVar38 - (float)auVar45._12_4_ * (float)auVar45._12_4_ * fVar51;
          auVar6._4_4_ = -(uint)(*(float *)(param_3 + 0x14) <= fVar53 &&
                                fVar32 <= *(float *)(param_3 + 0x24));
          auVar6._0_4_ = -(uint)(*(float *)(param_3 + 0x10) <= fVar52 &&
                                fVar30 <= *(float *)(param_3 + 0x20));
          auVar6._8_4_ = -(uint)(*(float *)(param_3 + 0x18) <= fVar54 &&
                                fVar33 <= *(float *)(param_3 + 0x28));
          auVar6._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar55 && fVar34 <= *(float *)(param_3 + 0x2c))
          ;
          uVar21 = movmskps(0x44eee40,auVar6);
          auVar46._0_4_ =
               -(uint)(fVar39 <= *(float *)(param_3 + 0x20) && *(float *)(param_3 + 0x10) <= fVar35)
          ;
          auVar46._4_4_ =
               -(uint)(fVar40 <= *(float *)(param_3 + 0x24) && *(float *)(param_3 + 0x14) <= fVar36)
          ;
          auVar46._8_4_ =
               -(uint)(fVar41 <= *(float *)(param_3 + 0x28) && *(float *)(param_3 + 0x18) <= fVar37)
          ;
          auVar46._12_4_ =
               -(uint)(fVar42 <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= fVar38)
          ;
          uVar22 = movmskps(uVar21 & 7,auVar46);
          bVar20 = ((uVar22 & 7) == 7) * '\x02' | (uVar21 & 7) == 7;
        } while (bVar20 == 2);
        if (bVar20 == 3) {
          uVar21 = *(uint *)(param_2 + 8);
          if (uVar21 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
            uVar21 = *(uint *)(param_2 + 8);
          }
          *(uint *)(param_2 + 8) = uVar21 + 1;
          pfVar24 = (float *)((long)(int)uVar21 * 0x30 + *(long *)param_2);
          *pfVar24 = fVar39;
          pfVar24[1] = fVar40;
          pfVar24[2] = fVar41;
          pfVar24[3] = fVar42;
          pfVar24[4] = fVar35;
          pfVar24[5] = fVar36;
          pfVar24[6] = fVar37;
          pfVar24[7] = fVar38;
          pfVar24[8] = fVar28;
        }
        else if (bVar20 != 1) {
LAB_0117d30a:
          do {
            if (*(int *)(param_2 + 8) <= iVar4) {
              return;
            }
            iVar23 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar23;
            pfVar24 = (float *)((long)iVar23 * 0x30 + *(long *)param_2);
            fVar28 = pfVar24[8];
            fVar39 = *pfVar24;
            fVar40 = pfVar24[1];
            fVar41 = pfVar24[2];
            fVar42 = pfVar24[3];
            fVar35 = pfVar24[4];
            fVar36 = pfVar24[5];
            fVar37 = pfVar24[6];
            fVar38 = pfVar24[7];
            puVar27 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar28 * 6);
            uVar21 = (uint)*(byte *)((long)puVar27 + 3);
            if ((char)*(byte *)((long)puVar27 + 3) < '\0') goto LAB_0117d1ec;
LAB_0117d354:
            puVar5 = *(undefined8 **)param_3;
            if (*(int *)puVar5[1] == 0) {
              plVar29 = (long *)*puVar5;
              iVar23 = (int)plVar29[1];
              iVar26 = iVar23 + 1;
              uVar22 = *(uint *)((long)plVar29 + 0xc) & 0x3fffffff;
              if ((int)uVar22 < iVar26) {
                iVar23 = uVar22 * 2;
                if (iVar26 <= iVar23) {
                  iVar26 = iVar23;
                }
                iVar23 = hkArrayUtil::_reserve
                                   ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,plVar29,
                                    iVar26,4);
                if (iVar23 != 0) {
                  *(undefined4 *)puVar5[1] = 1;
                  goto LAB_0117d30a;
                }
                plVar29 = (long *)*puVar5;
                uVar21 = (uint)*(byte *)((long)puVar27 + 3);
                iVar23 = (int)plVar29[1];
              }
              *(uint *)(*plVar29 + (long)iVar23 * 4) =
                   uVar21 << 0x10 | (uint)*(ushort *)(puVar27 + 1);
              *(int *)(plVar29 + 1) = (int)plVar29[1] + 1;
            }
          } while( true );
        }
        puVar27 = puVar1;
        fVar35 = fVar52;
        fVar36 = fVar53;
        fVar37 = fVar54;
        fVar38 = fVar55;
        fVar39 = fVar30;
        fVar40 = fVar32;
        fVar41 = fVar33;
        fVar42 = fVar34;
        fVar28 = fVar25;
      } while( true );
    }
  }
  return;
}

