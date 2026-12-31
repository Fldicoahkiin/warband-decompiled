// hkpTreeBroadPhase::updateUserObjects(int, hkpBroadPhaseHandle const* const*, hkAabb const*, hkVector4f const*)  Linux 0x12f3700

/* WARNING: Removing unreachable block (ram,0x012f3a74) */
/* WARNING: Removing unreachable block (ram,0x012f384b) */
/* WARNING: Removing unreachable block (ram,0x012f39ea) */
/* WARNING: Removing unreachable block (ram,0x012f379c) */
/* WARNING: Removing unreachable block (ram,0x012f38e0) */
/* hkpTreeBroadPhase::updateUserObjects(int, hkpBroadPhaseHandle const* const*, hkAabb const*,
   hkVector4f const*) */

void __thiscall
hkpTreeBroadPhase::updateUserObjects
          (hkpTreeBroadPhase *this,int param_1,hkpBroadPhaseHandle **param_2,hkAabb *param_3,
          hkVector4f *param_4)

{
  Tree<hkcdDynamicTree::DynamicStorage16> *this_00;
  hkAabb *phVar1;
  hkVector4f *phVar2;
  hkpBroadPhaseHandle **pphVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort uVar9;
  long lVar10;
  undefined1 (*pauVar11) [16];
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  hkAabb *phVar19;
  long lVar20;
  ushort uVar21;
  float fVar22;
  float fVar29;
  float fVar30;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  hkAabb local_58 [16];
  undefined1 local_48 [16];
  
  fVar4 = *(float *)(this + 0x140);
  fVar5 = *(float *)(this + 0x148);
  if (param_4 == (hkVector4f *)0x0) {
    if (0 < param_1) {
      pphVar3 = param_2 + (ulong)(param_1 - 1) + 1;
      do {
        auVar26 = *(undefined1 (*) [16])param_3;
        auVar24 = *(undefined1 (*) [16])(param_3 + 0x10);
        lVar13 = (ulong)(*(uint *)*param_2 & 0x7fffffff) * 0x10 + *(long *)(this + 0x130);
        uVar16 = (*(byte *)(lVar13 + 0xb) >> 1) + 1 & 0x7f;
        uVar17 = *(byte *)(lVar13 + 0xb) & 1 | uVar16 * 2;
        *(char *)(lVar13 + 0xb) = (char)uVar17;
        if ((char)uVar16 == '\0') {
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::update
                    ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0xd0),
                     *(ushort *)(lVar13 + 8),param_3);
        }
        else {
          pfVar18 = (float *)((ulong)*(ushort *)(lVar13 + 8) * 0x20 + *(long *)(this + 0xd0));
          auVar27._4_4_ = -(uint)(auVar26._4_4_ < pfVar18[1]);
          auVar27._0_4_ = -(uint)(auVar26._0_4_ < *pfVar18);
          auVar27._8_4_ = -(uint)(auVar26._8_4_ < pfVar18[2]);
          auVar27._12_4_ = -(uint)(auVar26._12_4_ < pfVar18[3]);
          auVar33._4_4_ = -(uint)(pfVar18[5] < auVar24._4_4_);
          auVar33._0_4_ = -(uint)(pfVar18[4] < auVar24._0_4_);
          auVar33._8_4_ = -(uint)(pfVar18[6] < auVar24._8_4_);
          auVar33._12_4_ = -(uint)(0.0 < auVar24._12_4_);
          uVar16 = movmskps(uVar17,auVar27 | auVar33);
          if ((uVar16 & 7) != 0) {
            auVar34._0_4_ = auVar26._0_4_ + 0.0;
            auVar34._4_4_ = auVar26._4_4_ + 0.0;
            auVar34._8_4_ = auVar26._8_4_ + 0.0;
            auVar34._12_4_ = fVar4 + auVar26._12_4_;
            auVar28._0_4_ = auVar24._0_4_ + 0.0;
            auVar28._4_4_ = auVar24._4_4_ + 0.0;
            auVar28._8_4_ = auVar24._8_4_ + 0.0;
            auVar28._12_4_ = fVar4 + auVar24._12_4_;
            local_58 = (hkAabb  [16])minps(auVar34,auVar26);
            local_48 = maxps(auVar28,auVar24);
            hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::kineticUpdate
                      ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0xd0),
                       *(ushort *)(lVar13 + 8),local_58);
          }
        }
        param_2 = param_2 + 1;
        param_3 = param_3 + 0x20;
      } while (param_2 != pphVar3);
    }
  }
  else {
    fVar6 = *(float *)(this + 0x15c);
    if (0 < param_1) {
      lVar20 = 0;
      this_00 = (Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0xd0);
      lVar13 = (ulong)(param_1 - 1) * 8 + 8;
      phVar19 = param_3;
      do {
        while( true ) {
          auVar26 = *(undefined1 (*) [16])phVar19;
          auVar24 = *(undefined1 (*) [16])(param_3 + (long)(phVar19 + (0x10 - (long)param_3)));
          lVar10 = (ulong)(**(uint **)((long)param_2 + lVar20) & 0x7fffffff) * 0x10 +
                   *(long *)(this + 0x130);
          bVar15 = (*(byte *)(lVar10 + 0xb) >> 1) + 1;
          *(byte *)(lVar10 + 0xb) = *(byte *)(lVar10 + 0xb) & 1 | bVar15 * '\x02';
          if ((bVar15 & 0x7f) != 0) break;
          lVar20 = lVar20 + 8;
          lVar14 = (ulong)(*(uint *)(lVar10 + 8) & 0xffff) * 0x20;
          pauVar11 = (undefined1 (*) [16])(*(long *)(this + 0xd0) + lVar14);
          local_48._0_8_ = *(ulong *)pauVar11[1] << 0x20;
          local_48._8_8_ = *(long *)(pauVar11[1] + 8) << 0x20 | *(ulong *)pauVar11[1] >> 0x20;
          local_48 = local_48 >> 0x20;
          local_58 = *(hkAabb (*) [16])pauVar11;
          uVar21 = (ushort)*(uint *)(lVar10 + 8);
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                    (this_00,uVar21,local_58);
          uVar7 = *(undefined4 *)(phVar19 + 4);
          uVar8 = *(undefined4 *)(phVar19 + 8);
          puVar12 = (undefined4 *)(*(long *)(this + 0xd0) + lVar14);
          *puVar12 = *(undefined4 *)phVar19;
          puVar12[1] = uVar7;
          puVar12[2] = uVar8;
          puVar12[3] = puVar12[3];
          phVar1 = param_3 + (long)(phVar19 + (0x10 - (long)param_3));
          uVar7 = *(undefined4 *)(phVar1 + 4);
          uVar8 = *(undefined4 *)(phVar1 + 8);
          puVar12[4] = *(undefined4 *)phVar1;
          puVar12[5] = uVar7;
          puVar12[6] = uVar8;
          puVar12[7] = puVar12[7];
          pauVar11 = (undefined1 (*) [16])(lVar14 + *(long *)(this + 0xd0));
          auVar24._0_8_ = *(ulong *)pauVar11[1] << 0x20;
          auVar24._8_8_ = *(long *)(pauVar11[1] + 8) << 0x20 | *(ulong *)pauVar11[1] >> 0x20;
          local_48 = auVar24 >> 0x20;
          local_58 = *(hkAabb (*) [16])pauVar11;
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                    (this_00,uVar21,*(ushort *)(this + 0xec),local_58);
          phVar19 = phVar19 + 0x20;
          if (lVar20 == lVar13) {
            return;
          }
        }
        pfVar18 = (float *)((ulong)*(ushort *)(lVar10 + 8) * 0x20 + *(long *)(this + 0xd0));
        auVar23._4_4_ = -(uint)(auVar26._4_4_ < pfVar18[1]);
        auVar23._0_4_ = -(uint)(auVar26._0_4_ < *pfVar18);
        auVar23._8_4_ = -(uint)(auVar26._8_4_ < pfVar18[2]);
        auVar23._12_4_ = -(uint)(auVar26._12_4_ < pfVar18[3]);
        auVar31._4_4_ = -(uint)(pfVar18[5] < auVar24._4_4_);
        auVar31._0_4_ = -(uint)(pfVar18[4] < auVar24._0_4_);
        auVar31._8_4_ = -(uint)(pfVar18[6] < auVar24._8_4_);
        auVar31._12_4_ = -(uint)(0.0 < auVar24._12_4_);
        uVar16 = movmskps((int)pfVar18,auVar23 | auVar31);
        if ((uVar16 & 7) != 0) {
          phVar2 = param_4 + lVar20 * 2;
          fVar22 = fVar5 * fVar6 * *(float *)phVar2;
          fVar29 = fVar5 * fVar6 * *(float *)(phVar2 + 4);
          fVar30 = fVar5 * fVar6 * *(float *)(phVar2 + 8);
          auVar32._0_4_ = auVar26._0_4_ + fVar22;
          auVar32._4_4_ = auVar26._4_4_ + fVar29;
          auVar32._8_4_ = auVar26._8_4_ + fVar30;
          auVar32._12_4_ = auVar26._12_4_ + fVar4;
          auVar25._0_4_ = fVar22 + auVar24._0_4_;
          auVar25._4_4_ = fVar29 + auVar24._4_4_;
          auVar25._8_4_ = fVar30 + auVar24._8_4_;
          auVar25._12_4_ = fVar4 + auVar24._12_4_;
          local_78 = minps(auVar32,auVar26);
          local_68 = maxps(auVar25,auVar24);
          uVar21 = (ushort)*(undefined4 *)(lVar10 + 8);
          uVar9 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                            (this_00,uVar21,(hkAabb *)local_78);
          puVar12 = (undefined4 *)(*(long *)(this + 0xd0) + (ulong)uVar21 * 0x20);
          *puVar12 = local_78._0_4_;
          puVar12[1] = local_78._4_4_;
          puVar12[2] = local_78._8_4_;
          puVar12[3] = puVar12[3];
          puVar12[4] = local_68._0_4_;
          puVar12[5] = local_68._4_4_;
          puVar12[6] = local_68._8_4_;
          puVar12[7] = puVar12[7];
          pauVar11 = (undefined1 (*) [16])((ulong)uVar21 * 0x20 + *(long *)(this + 0xd0));
          auVar26._0_8_ = *(ulong *)pauVar11[1] << 0x20;
          auVar26._8_8_ = *(long *)(pauVar11[1] + 8) << 0x20 | *(ulong *)pauVar11[1] >> 0x20;
          local_48 = auVar26 >> 0x20;
          local_58 = *(hkAabb (*) [16])pauVar11;
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                    (this_00,uVar21,uVar9,local_58);
        }
        lVar20 = lVar20 + 8;
        phVar19 = phVar19 + 0x20;
      } while (lVar20 != lVar13);
    }
  }
  return;
}

