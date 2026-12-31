// hkpTreeBroadPhase32::updateUserObjects(int, hkpBroadPhaseHandle const* const*, hkAabb const*, hkVector4f const*)  Linux 0x1303520

/* hkpTreeBroadPhase32::updateUserObjects(int, hkpBroadPhaseHandle const* const*, hkAabb const*,
   hkVector4f const*) */

void __thiscall
hkpTreeBroadPhase32::updateUserObjects
          (hkpTreeBroadPhase32 *this,int param_1,hkpBroadPhaseHandle **param_2,hkAabb *param_3,
          hkVector4f *param_4)

{
  Tree<hkcdDynamicTree::DynamicStorage32> *this_00;
  hkVector4f *phVar1;
  hkpBroadPhaseHandle **pphVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  byte bVar13;
  float *pfVar14;
  hkAabb *phVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar24;
  float fVar25;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  hkAabb local_58 [16];
  undefined1 local_48 [16];
  
  fVar5 = *(float *)(this + 0x140);
  fVar6 = *(float *)(this + 0x148);
  if (param_4 == (hkVector4f *)0x0) {
    if (0 < param_1) {
      pphVar2 = param_2 + (ulong)(param_1 - 1) + 1;
      do {
        auVar3 = *(undefined1 (*) [16])param_3;
        auVar4 = *(undefined1 (*) [16])(param_3 + 0x10);
        lVar11 = (ulong)(*(uint *)*param_2 & 0x7fffffff) * 0x10 + *(long *)(this + 0x130);
        bVar13 = (*(byte *)(lVar11 + 0xb) >> 1) + 1;
        *(byte *)(lVar11 + 0xb) = *(byte *)(lVar11 + 0xb) & 1 | bVar13 * '\x02';
        if ((bVar13 & 0x7f) == 0) {
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::update
                    ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0xd0),
                     *(uint *)(lVar11 + 8) & 0x1fffff,param_3);
        }
        else {
          uVar17 = *(uint *)(lVar11 + 8) & 0x1fffff;
          pfVar14 = (float *)((ulong)uVar17 * 0x30 + *(long *)(this + 0xd0));
          auVar22._4_4_ = -(uint)(auVar3._4_4_ < pfVar14[1]);
          auVar22._0_4_ = -(uint)(auVar3._0_4_ < *pfVar14);
          auVar22._8_4_ = -(uint)(auVar3._8_4_ < pfVar14[2]);
          auVar22._12_4_ = -(uint)(auVar3._12_4_ < pfVar14[3]);
          auVar28._4_4_ = -(uint)(pfVar14[5] < auVar4._4_4_);
          auVar28._0_4_ = -(uint)(pfVar14[4] < auVar4._0_4_);
          auVar28._8_4_ = -(uint)(pfVar14[6] < auVar4._8_4_);
          auVar28._12_4_ = -(uint)(pfVar14[7] < auVar4._12_4_);
          uVar17 = movmskps(uVar17,auVar22 | auVar28);
          if ((uVar17 & 7) != 0) {
            auVar29._0_4_ = auVar3._0_4_ + 0.0;
            auVar29._4_4_ = auVar3._4_4_ + 0.0;
            auVar29._8_4_ = auVar3._8_4_ + 0.0;
            auVar29._12_4_ = fVar5 + auVar3._12_4_;
            auVar23._0_4_ = auVar4._0_4_ + 0.0;
            auVar23._4_4_ = auVar4._4_4_ + 0.0;
            auVar23._8_4_ = auVar4._8_4_ + 0.0;
            auVar23._12_4_ = fVar5 + auVar4._12_4_;
            local_58 = (hkAabb  [16])minps(auVar29,auVar3);
            local_48 = maxps(auVar23,auVar4);
            hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::kineticUpdate
                      ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0xd0),
                       *(uint *)(lVar11 + 8) & 0x1fffff,local_58);
          }
        }
        param_2 = param_2 + 1;
        param_3 = param_3 + 0x20;
      } while (param_2 != pphVar2);
    }
  }
  else {
    fVar7 = *(float *)(this + 0x15c);
    if (0 < param_1) {
      lVar16 = 0;
      lVar11 = (ulong)(param_1 - 1) * 8 + 8;
      this_00 = (Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0xd0);
      phVar15 = param_3;
      do {
        while( true ) {
          auVar3 = *(undefined1 (*) [16])phVar15;
          auVar4 = *(undefined1 (*) [16])(param_3 + (long)(phVar15 + (0x10 - (long)param_3)));
          lVar9 = (ulong)(**(uint **)((long)param_2 + lVar16) & 0x7fffffff) * 0x10 +
                  *(long *)(this + 0x130);
          bVar13 = (*(byte *)(lVar9 + 0xb) >> 1) + 1;
          *(byte *)(lVar9 + 0xb) = *(byte *)(lVar9 + 0xb) & 1 | bVar13 * '\x02';
          if ((bVar13 & 0x7f) != 0) break;
          lVar16 = lVar16 + 8;
          uVar17 = *(uint *)(lVar9 + 8) & 0x1fffff;
          lVar9 = (ulong)uVar17 * 0x30;
          local_58 = *(hkAabb (*) [16])(*(long *)(this + 0xd0) + lVar9);
          local_48 = ((undefined1 (*) [16])(*(long *)(this + 0xd0) + lVar9))[1];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
                    (this_00,uVar17,local_58);
          uVar8 = *(undefined8 *)(phVar15 + 8);
          puVar10 = (undefined8 *)(*(long *)(this + 0xd0) + lVar9);
          *puVar10 = *(undefined8 *)phVar15;
          puVar10[1] = uVar8;
          uVar8 = *(undefined8 *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)) + 8);
          puVar10[2] = *(undefined8 *)(param_3 + (long)(phVar15 + (0x10 - (long)param_3)));
          puVar10[3] = uVar8;
          local_58 = *(hkAabb (*) [16])(lVar9 + *(long *)(this + 0xd0));
          local_48 = ((undefined1 (*) [16])(lVar9 + *(long *)(this + 0xd0)))[1];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                    (this_00,uVar17,*(uint *)(this + 0xec),local_58);
          phVar15 = phVar15 + 0x20;
          if (lVar16 == lVar11) {
            return;
          }
        }
        pfVar14 = (float *)((ulong)(*(uint *)(lVar9 + 8) & 0x1fffff) * 0x30 + *(long *)(this + 0xd0)
                           );
        auVar20._4_4_ = -(uint)(auVar3._4_4_ < pfVar14[1]);
        auVar20._0_4_ = -(uint)(auVar3._0_4_ < *pfVar14);
        auVar20._8_4_ = -(uint)(auVar3._8_4_ < pfVar14[2]);
        auVar20._12_4_ = -(uint)(auVar3._12_4_ < pfVar14[3]);
        auVar26._4_4_ = -(uint)(pfVar14[5] < auVar4._4_4_);
        auVar26._0_4_ = -(uint)(pfVar14[4] < auVar4._0_4_);
        auVar26._8_4_ = -(uint)(pfVar14[6] < auVar4._8_4_);
        auVar26._12_4_ = -(uint)(pfVar14[7] < auVar4._12_4_);
        uVar17 = movmskps((int)pfVar14,auVar20 | auVar26);
        if ((uVar17 & 7) != 0) {
          phVar1 = param_4 + lVar16 * 2;
          fVar19 = fVar6 * fVar7 * *(float *)phVar1;
          fVar24 = fVar6 * fVar7 * *(float *)(phVar1 + 4);
          fVar25 = fVar6 * fVar7 * *(float *)(phVar1 + 8);
          auVar27._0_4_ = auVar3._0_4_ + fVar19;
          auVar27._4_4_ = auVar3._4_4_ + fVar24;
          auVar27._8_4_ = auVar3._8_4_ + fVar25;
          auVar27._12_4_ = auVar3._12_4_ + fVar5;
          auVar21._0_4_ = fVar19 + auVar4._0_4_;
          auVar21._4_4_ = fVar24 + auVar4._4_4_;
          auVar21._8_4_ = fVar25 + auVar4._8_4_;
          auVar21._12_4_ = fVar5 + auVar4._12_4_;
          local_78 = minps(auVar27,auVar3);
          local_68 = maxps(auVar21,auVar4);
          uVar18 = *(uint *)(lVar9 + 8) & 0x1fffff;
          uVar17 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalRemove
                             (this_00,uVar18,(hkAabb *)local_78);
          puVar10 = (undefined8 *)(*(long *)(this + 0xd0) + (ulong)uVar18 * 0x30);
          *puVar10 = local_78._0_8_;
          puVar10[1] = local_78._8_8_;
          puVar10[2] = local_68._0_8_;
          puVar10[3] = local_68._8_8_;
          pauVar12 = (undefined1 (*) [16])((ulong)uVar18 * 0x30 + *(long *)(this + 0xd0));
          local_58 = *(hkAabb (*) [16])pauVar12;
          local_48 = pauVar12[1];
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::internalInsert
                    (this_00,uVar18,uVar17,local_58);
        }
        lVar16 = lVar16 + 8;
        phVar15 = phVar15 + 0x20;
      } while (lVar16 != lVar11);
    }
  }
  return;
}

