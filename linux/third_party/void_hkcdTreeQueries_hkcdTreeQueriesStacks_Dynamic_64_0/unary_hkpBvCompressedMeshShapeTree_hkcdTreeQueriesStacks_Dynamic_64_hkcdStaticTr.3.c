// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)  Linux 0x13102e0

/* WARNING: Removing unreachable block (ram,0x0131059e) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>&)
    */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,
               AabbOverlapsNoEarlyExitWrapper *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  uint7 uVar10;
  uint7 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  uint5 uVar15;
  uint5 uVar16;
  uint uVar17;
  uint uVar18;
  float *pfVar19;
  float fVar20;
  long lVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  int iVar24;
  Section *pSVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar28 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  byte bVar43;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  byte bVar53;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar54;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(param_2 + 8);
    auVar41._0_4_ =
         -(uint)(*(float *)(param_3 + 0x10) <= *(float *)(param_1 + 0x20) &&
                *(float *)(param_1 + 0x10) <= *(float *)(param_3 + 0x20));
    auVar41._4_4_ =
         -(uint)(*(float *)(param_3 + 0x14) <= *(float *)(param_1 + 0x24) &&
                *(float *)(param_1 + 0x14) <= *(float *)(param_3 + 0x24));
    auVar41._8_4_ =
         -(uint)(*(float *)(param_3 + 0x18) <= *(float *)(param_1 + 0x28) &&
                *(float *)(param_1 + 0x18) <= *(float *)(param_3 + 0x28));
    auVar41._12_4_ =
         -(uint)(*(float *)(param_3 + 0x1c) <= *(float *)(param_1 + 0x2c) &&
                *(float *)(param_1 + 0x1c) <= *(float *)(param_3 + 0x2c));
    uVar17 = movmskps(*(int *)(param_1 + 8),auVar41);
    if ((uVar17 & 7) == 7) {
      puVar22 = *(undefined4 **)param_1;
      fVar32 = *(float *)(param_1 + 0x20);
      fVar33 = *(float *)(param_1 + 0x24);
      fVar34 = *(float *)(param_1 + 0x28);
      fVar35 = *(float *)(param_1 + 0x2c);
      fVar36 = *(float *)(param_1 + 0x10);
      fVar37 = *(float *)(param_1 + 0x14);
      fVar38 = *(float *)(param_1 + 0x18);
      fVar39 = *(float *)(param_1 + 0x1c);
      fVar26 = 0.0;
      do {
        uVar17 = (uint)*(byte *)((long)puVar22 + 3);
        if (-1 < (char)*(byte *)((long)puVar22 + 3)) goto LAB_013104b9;
        while( true ) {
          fVar20 = (float)((int)fVar26 + 1);
          fVar26 = (float)((int)fVar26 + ((uVar17 & 0x7f) << 8 | (uint)*(byte *)(puVar22 + 1)) * 2);
          puVar23 = (undefined4 *)((long)(int)fVar20 * 5 + *(long *)param_1);
          puVar22 = (undefined4 *)((long)(int)fVar26 * 5 + *(long *)param_1);
          uVar1 = *puVar23;
          uVar2 = *puVar22;
          bVar53 = (byte)((uint)uVar1 >> 0x18);
          uVar10 = (uint7)(ushort)uVar1 & 0xffffffffff00ff;
          bVar43 = (byte)((uint)uVar2 >> 0x18);
          uVar11 = (uint7)(ushort)uVar2 & 0xffffffffff00ff;
          auVar6._7_5_ = 0;
          auVar6._0_7_ = uVar10;
          auVar6[0xc] = bVar53;
          uVar15 = CONCAT32(auVar6._10_3_,(ushort)(byte)((uint)uVar1 >> 0x10));
          auVar13._5_8_ = 0;
          auVar13._0_5_ = uVar15;
          auVar51._0_4_ = (uint)uVar10;
          auVar7[4] = (char)((uint)uVar1 >> 8);
          auVar7._0_4_ = auVar51._0_4_;
          auVar7[5] = 0;
          auVar7._6_7_ = SUB137(auVar13 << 0x40,6);
          auVar51._4_9_ = auVar7._4_9_;
          auVar51._13_3_ = 0;
          auVar8._7_5_ = 0;
          auVar8._0_7_ = uVar11;
          auVar8[0xc] = bVar43;
          uVar16 = CONCAT32(auVar8._10_3_,(ushort)(byte)((uint)uVar2 >> 0x10));
          auVar14._5_8_ = 0;
          auVar14._0_5_ = uVar16;
          auVar40._0_4_ = (uint)uVar11;
          auVar9[4] = (char)((uint)uVar2 >> 8);
          auVar9._0_4_ = auVar40._0_4_;
          auVar9[5] = 0;
          auVar9._6_7_ = SUB137(auVar14 << 0x40,6);
          auVar40._4_9_ = auVar9._4_9_;
          auVar40._13_3_ = 0;
          fVar44 = (fVar32 - fVar36) * (float)0x3b90fdbc;
          fVar45 = (fVar33 - fVar37) * (float)0x3b90fdbc;
          fVar46 = (fVar34 - fVar38) * (float)0x3b90fdbc;
          fVar47 = (fVar35 - fVar39) * (float)0x3b90fdbc;
          fVar29 = (float)(auVar7._4_4_ >> 4);
          fVar30 = (float)((uint)uVar15 >> 4);
          fVar31 = (float)(bVar53 >> 4);
          fVar48 = (float)(auVar9._4_4_ >> 4);
          fVar49 = (float)((uint)uVar16 >> 4);
          fVar50 = (float)(bVar43 >> 4);
          auVar52 = auVar51 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar41 = auVar40 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar27 = (float)(auVar51._0_4_ >> 4) * (float)(auVar51._0_4_ >> 4) * fVar44 + fVar36;
          fVar29 = fVar29 * fVar29 * fVar45 + fVar37;
          fVar30 = fVar30 * fVar30 * fVar46 + fVar38;
          fVar31 = fVar31 * fVar31 * fVar47 + fVar39;
          fVar36 = fVar36 + (float)(auVar40._0_4_ >> 4) * (float)(auVar40._0_4_ >> 4) * fVar44;
          fVar37 = fVar37 + fVar48 * fVar48 * fVar45;
          fVar38 = fVar38 + fVar49 * fVar49 * fVar46;
          fVar39 = fVar39 + fVar50 * fVar50 * fVar47;
          fVar48 = fVar32 - (float)auVar52._0_4_ * (float)auVar52._0_4_ * fVar44;
          fVar49 = fVar33 - (float)auVar52._4_4_ * (float)auVar52._4_4_ * fVar45;
          fVar50 = fVar34 - (float)auVar52._8_4_ * (float)auVar52._8_4_ * fVar46;
          fVar54 = fVar35 - (float)auVar52._12_4_ * (float)auVar52._12_4_ * fVar47;
          fVar32 = fVar32 - (float)auVar41._0_4_ * (float)auVar41._0_4_ * fVar44;
          fVar33 = fVar33 - (float)auVar41._4_4_ * (float)auVar41._4_4_ * fVar45;
          fVar34 = fVar34 - (float)auVar41._8_4_ * (float)auVar41._8_4_ * fVar46;
          fVar35 = fVar35 - (float)auVar41._12_4_ * (float)auVar41._12_4_ * fVar47;
          auVar52._4_4_ =
               -(uint)(*(float *)(param_3 + 0x14) <= fVar49 && fVar29 <= *(float *)(param_3 + 0x24))
          ;
          auVar52._0_4_ =
               -(uint)(*(float *)(param_3 + 0x10) <= fVar48 && fVar27 <= *(float *)(param_3 + 0x20))
          ;
          auVar52._8_4_ =
               -(uint)(*(float *)(param_3 + 0x18) <= fVar50 && fVar30 <= *(float *)(param_3 + 0x28))
          ;
          auVar52._12_4_ =
               -(uint)(*(float *)(param_3 + 0x1c) <= fVar54 && fVar31 <= *(float *)(param_3 + 0x2c))
          ;
          uVar17 = movmskps(0x44eee40,auVar52);
          auVar42._0_4_ =
               -(uint)(fVar36 <= *(float *)(param_3 + 0x20) && *(float *)(param_3 + 0x10) <= fVar32)
          ;
          auVar42._4_4_ =
               -(uint)(fVar37 <= *(float *)(param_3 + 0x24) && *(float *)(param_3 + 0x14) <= fVar33)
          ;
          auVar42._8_4_ =
               -(uint)(fVar38 <= *(float *)(param_3 + 0x28) && *(float *)(param_3 + 0x18) <= fVar34)
          ;
          auVar42._12_4_ =
               -(uint)(fVar39 <= *(float *)(param_3 + 0x2c) && *(float *)(param_3 + 0x1c) <= fVar35)
          ;
          uVar18 = movmskps(uVar17 & 7,auVar42);
          bVar43 = ((uVar18 & 7) == 7) * '\x02' | (uVar17 & 7) == 7;
          if (bVar43 == 2) break;
          if (bVar43 == 3) {
            uVar17 = *(uint *)(param_2 + 8);
            if (uVar17 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar17 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar17 + 1;
            pfVar19 = (float *)((long)(int)uVar17 * 0x30 + *(long *)param_2);
            *pfVar19 = fVar36;
            pfVar19[1] = fVar37;
            pfVar19[2] = fVar38;
            pfVar19[3] = fVar39;
            pfVar19[4] = fVar32;
            pfVar19[5] = fVar33;
            pfVar19[6] = fVar34;
            pfVar19[7] = fVar35;
            pfVar19[8] = fVar26;
LAB_01310601:
            puVar22 = puVar23;
            fVar32 = fVar48;
            fVar33 = fVar49;
            fVar34 = fVar50;
            fVar35 = fVar54;
            fVar36 = fVar27;
            fVar37 = fVar29;
            fVar38 = fVar30;
            fVar39 = fVar31;
            fVar26 = fVar20;
            break;
          }
          if (bVar43 == 1) goto LAB_01310601;
          while( true ) {
            if (*(int *)(param_2 + 8) <= iVar3) {
              return;
            }
            iVar24 = *(int *)(param_2 + 8) + -1;
            *(int *)(param_2 + 8) = iVar24;
            pfVar19 = (float *)((long)iVar24 * 0x30 + *(long *)param_2);
            fVar26 = pfVar19[8];
            fVar36 = *pfVar19;
            fVar37 = pfVar19[1];
            fVar38 = pfVar19[2];
            fVar39 = pfVar19[3];
            fVar32 = pfVar19[4];
            fVar33 = pfVar19[5];
            fVar34 = pfVar19[6];
            fVar35 = pfVar19[7];
            puVar22 = (undefined4 *)((long)(int)fVar26 * 5 + *(long *)param_1);
            uVar17 = (uint)*(byte *)((long)puVar22 + 3);
            if ((char)*(byte *)((long)puVar22 + 3) < '\0') break;
LAB_013104b9:
            lVar4 = *(long *)param_3;
            pSVar25 = (Section *)
                      ((long)(int)(uVar17 << 8 | (uint)*(byte *)(puVar22 + 1)) * 0x60 +
                      *(long *)(param_1 + 0x40));
            lVar5 = *(long *)(lVar4 + 0x40);
            lVar21 = *(long *)(lVar5 + 0x40);
            iVar24 = (int)((long)pSVar25 - lVar21 >> 5) * -0x55555555;
            if ((iVar24 != *(int *)(lVar4 + 0x7c)) || (iVar24 != *(int *)(lVar4 + 0x80))) {
              *(int *)(lVar4 + 0x80) = iVar24;
              *(int *)(lVar4 + 0x7c) = iVar24;
              lVar21 = (long)iVar24 * 0x60 + lVar21;
              *(long *)(lVar4 + 0x48) = lVar21;
              *(ulong *)(lVar4 + 0x58) =
                   *(long *)(lVar5 + 0x70) + (ulong)*(uint *)(lVar21 + 0x48) * 4;
              *(ulong *)(lVar4 + 0x60) =
                   *(long *)(lVar5 + 0x80) + (ulong)*(byte *)(lVar21 + 0x5c) * 0x80000;
              *(ulong *)(lVar4 + 0x68) =
                   *(long *)(lVar5 + 0x60) + (ulong)(*(uint *)(lVar21 + 0x4c) >> 8) * 2;
              *(ulong *)(lVar4 + 0x70) =
                   *(long *)(lVar5 + 0x90) + (ulong)(*(uint *)(lVar21 + 0x54) >> 8) * 8;
              *(uint *)(lVar4 + 0x78) = (uint)*(byte *)(lVar21 + 0x4c);
              *(ulong *)(lVar4 + 0x50) =
                   *(long *)(lVar5 + 0x50) + (ulong)(*(uint *)(lVar21 + 0x50) >> 8) * 4;
              uVar12 = *(undefined8 *)(lVar21 + 0x38);
              *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar21 + 0x30);
              *(undefined8 *)(lVar4 + 0x28) = uVar12;
              auVar28._0_8_ = *(ulong *)(lVar21 + 0x3c) << 0x20;
              auVar28._8_8_ =
                   (ulong)*(uint *)(lVar21 + 0x44) << 0x20 | *(ulong *)(lVar21 + 0x3c) >> 0x20;
              *(undefined1 (*) [16])(lVar4 + 0x30) = auVar28 >> 0x20;
              *(long *)(lVar4 + 0x68) =
                   *(long *)(lVar4 + 0x68) + (ulong)*(byte *)(lVar21 + 0x4c) * -2;
            }
            unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsNoEarlyExitWrapper<hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits>>
                      (pSVar25,param_2,param_3);
          }
        }
      } while( true );
    }
  }
  return;
}

