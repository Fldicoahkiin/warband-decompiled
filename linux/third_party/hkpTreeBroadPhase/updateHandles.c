// hkpTreeBroadPhase::updateHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int)  Linux 0x12f23a0

/* WARNING: Removing unreachable block (ram,0x012f262e) */
/* WARNING: Removing unreachable block (ram,0x012f2573) */
/* WARNING: Removing unreachable block (ram,0x012f24a5) */
/* WARNING: Removing unreachable block (ram,0x012f243d) */
/* hkpTreeBroadPhase::updateHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int) */

void __thiscall
hkpTreeBroadPhase::updateHandles
          (hkpTreeBroadPhase *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3)

{
  hkAabb *phVar1;
  Tree<hkcdDynamicTree::DynamicStorage16> *this_00;
  hkpBroadPhaseHandle **pphVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  byte bVar11;
  uint uVar12;
  float *pfVar13;
  long lVar14;
  ushort uVar15;
  undefined4 *puVar16;
  hkAabb *phVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  
  fVar3 = *(float *)(this + 0x140);
  fVar4 = *(float *)(this + 0x15c);
  if (0 < param_3) {
    pphVar2 = param_1 + (ulong)(param_3 - 1) + 1;
    phVar17 = param_2;
    do {
      while( true ) {
        plVar8 = (long *)((long)*(int *)*param_1 * 0x10 + *(long *)(this + 0x120));
        this_00 = (Tree<hkcdDynamicTree::DynamicStorage16> *)
                  (this + (ulong)(*(ushort *)((long)plVar8 + 10) >> 5 & 0xf) * 0x28 + 0x30);
        bVar11 = (*(byte *)((long)plVar8 + 0xb) >> 1) + 1;
        *(byte *)((long)plVar8 + 0xb) = *(byte *)((long)plVar8 + 0xb) & 1 | bVar11 * '\x02';
        if (((bVar11 & 0x7f) != 0) && ((*(ushort *)((long)plVar8 + 10) & 0x1e0) == 0x60)) break;
        lVar14 = (ulong)(*(uint *)(plVar8 + 1) & 0xffff) * 0x20;
        puVar10 = (undefined8 *)(*(long *)this_00 + lVar14);
        auVar18._0_8_ = puVar10[2] << 0x20;
        auVar18._8_8_ = puVar10[3] << 0x20 | (ulong)puVar10[2] >> 0x20;
        local_48 = auVar18 >> 0x20;
        local_58 = *puVar10;
        uStack_50 = puVar10[1];
        uVar7 = (ushort)*(uint *)(plVar8 + 1);
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                  (this_00,uVar7,(hkAabb *)&local_58);
        uVar5 = *(undefined4 *)(phVar17 + 4);
        uVar6 = *(undefined4 *)(phVar17 + 8);
        puVar16 = (undefined4 *)(*(long *)this_00 + lVar14);
        *puVar16 = *(undefined4 *)phVar17;
        puVar16[1] = uVar5;
        puVar16[2] = uVar6;
        puVar16[3] = puVar16[3];
        phVar1 = param_2 + (long)(phVar17 + (0x10 - (long)param_2));
        uVar5 = *(undefined4 *)(phVar1 + 4);
        uVar6 = *(undefined4 *)(phVar1 + 8);
        puVar16[4] = *(undefined4 *)phVar1;
        puVar16[5] = uVar5;
        puVar16[6] = uVar6;
        puVar16[7] = puVar16[7];
        puVar10 = (undefined8 *)(*(long *)this_00 + lVar14);
        auVar19._0_8_ = puVar10[2] << 0x20;
        auVar19._8_8_ = puVar10[3] << 0x20 | (ulong)puVar10[2] >> 0x20;
        local_48 = auVar19 >> 0x20;
        local_58 = *puVar10;
        uStack_50 = puVar10[1];
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                  (this_00,uVar7,*(ushort *)(this_00 + 0x1c),(hkAabb *)&local_58);
LAB_012f24c6:
        param_1 = param_1 + 1;
        phVar17 = phVar17 + 0x20;
        if (param_1 == pphVar2) {
          return;
        }
      }
      auVar18 = *(undefined1 (*) [16])phVar17;
      lVar14 = (ulong)(*(uint *)(plVar8 + 1) & 0xffff) * 0x20;
      pfVar13 = (float *)(*(long *)this_00 + lVar14);
      auVar20._4_4_ = -(uint)(auVar18._4_4_ < pfVar13[1]);
      auVar20._0_4_ = -(uint)(auVar18._0_4_ < *pfVar13);
      auVar20._8_4_ = -(uint)(auVar18._8_4_ < pfVar13[2]);
      auVar20._12_4_ = -(uint)(auVar18._12_4_ < pfVar13[3]);
      auVar19 = *(undefined1 (*) [16])(param_2 + ((long)phVar17 - (long)param_2) + 0x10);
      auVar22._4_4_ = -(uint)(pfVar13[5] < auVar19._4_4_);
      auVar22._0_4_ = -(uint)(pfVar13[4] < auVar19._0_4_);
      auVar22._8_4_ = -(uint)(pfVar13[6] < auVar19._8_4_);
      auVar22._12_4_ = -(uint)(0.0 < auVar19._12_4_);
      uVar12 = movmskps((int)((long)phVar17 - (long)param_2),auVar20 | auVar22);
      if ((uVar12 & 7) == 0) goto LAB_012f24c6;
      param_1 = param_1 + 1;
      phVar17 = phVar17 + 0x20;
      lVar9 = *plVar8 + (long)*(char *)(*plVar8 + 5);
      pfVar13 = (float *)(lVar9 + 0x230 + (long)*(char *)(lVar9 + 0x20));
      auVar23._0_4_ = auVar18._0_4_ + fVar4 * *pfVar13;
      auVar23._4_4_ = auVar18._4_4_ + fVar4 * pfVar13[1];
      auVar23._8_4_ = auVar18._8_4_ + fVar4 * pfVar13[2];
      auVar23._12_4_ = auVar18._12_4_ + fVar3;
      auVar21._0_4_ = fVar4 * *pfVar13 + auVar19._0_4_;
      auVar21._4_4_ = fVar4 * pfVar13[1] + auVar19._4_4_;
      auVar21._8_4_ = fVar4 * pfVar13[2] + auVar19._8_4_;
      auVar21._12_4_ = fVar3 + auVar19._12_4_;
      local_78 = minps(auVar23,auVar18);
      local_68 = maxps(auVar21,auVar19);
      uVar15 = (ushort)*(uint *)(plVar8 + 1);
      uVar7 = hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalRemove
                        (this_00,uVar15,(hkAabb *)local_78);
      puVar16 = (undefined4 *)(*(long *)this_00 + lVar14);
      *puVar16 = local_78._0_4_;
      puVar16[1] = local_78._4_4_;
      puVar16[2] = local_78._8_4_;
      puVar16[3] = puVar16[3];
      puVar16[4] = local_68._0_4_;
      puVar16[5] = local_68._4_4_;
      puVar16[6] = local_68._8_4_;
      puVar16[7] = puVar16[7];
      puVar10 = (undefined8 *)(*(long *)this_00 + lVar14);
      local_48._0_8_ = puVar10[2] << 0x20;
      local_48._8_8_ = puVar10[3] << 0x20 | (ulong)puVar10[2] >> 0x20;
      local_48 = local_48 >> 0x20;
      local_58 = *puVar10;
      uStack_50 = puVar10[1];
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::internalInsert
                (this_00,uVar15,uVar7,(hkAabb *)&local_58);
    } while (param_1 != pphVar2);
  }
  return;
}

