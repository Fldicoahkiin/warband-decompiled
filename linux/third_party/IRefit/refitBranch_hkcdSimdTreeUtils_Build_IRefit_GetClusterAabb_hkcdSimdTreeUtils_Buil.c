// void hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> const&, hkcdSimdTree::Node*, int, int)  Linux 0x116cdb0

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
   const&, hkcdSimdTree::Node*, int, int) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>
               (GetClusterAabb *param_1,Node *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  Node *pNVar3;
  uint uVar4;
  Node *pNVar6;
  Node *pNVar5;
  long lVar7;
  Node *pNVar8;
  long lVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  if (param_4 != 0) {
    pNVar8 = param_2 + ((long)param_3 + -1 + (long)param_4) * 0x70;
    pNVar6 = pNVar8;
    do {
      pNVar5 = pNVar6 + -0x70;
      uVar2 = *(uint *)(pNVar6 + 0x60);
      if (uVar2 == 0) {
        local_d8._8_4_ = 0x7f7fffee;
        local_d8._0_8_ = 0x7f7fffee7f7fffee;
        local_d8._12_4_ = 0x7f7fffee;
        local_c8._8_4_ = 0xff7fffee;
        local_c8._0_8_ = 0xff7fffeeff7fffee;
        local_c8._12_4_ = 0xff7fffee;
      }
      else if ((uVar2 & 1) == 0) {
        pNVar3 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x40);
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x20);
        auVar36._8_4_ = auVar20._0_4_;
        auVar36._0_8_ = auVar20._8_8_;
        auVar36._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar36,auVar20);
        auVar33._4_4_ = auVar20._0_4_;
        auVar33._0_4_ = auVar20._4_4_;
        auVar33._8_4_ = auVar20._12_4_;
        auVar33._12_4_ = auVar20._8_4_;
        auVar36 = minps(auVar33,auVar20);
        auVar20._8_4_ = auVar23._0_4_;
        auVar20._0_8_ = auVar23._8_8_;
        auVar20._12_4_ = auVar23._4_4_;
        auVar20 = minps(auVar20,auVar23);
        auVar44._4_4_ = auVar20._0_4_;
        auVar44._0_4_ = auVar20._4_4_;
        auVar44._8_4_ = auVar20._12_4_;
        auVar44._12_4_ = auVar20._8_4_;
        auVar47 = minps(auVar44,auVar20);
        auVar20 = *(undefined1 (*) [16])pNVar3;
        auVar54._8_4_ = auVar20._0_4_;
        auVar54._0_8_ = auVar20._8_8_;
        auVar54._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar54,auVar20);
        auVar23._4_4_ = auVar20._0_4_;
        auVar23._0_4_ = auVar20._4_4_;
        auVar23._8_4_ = auVar20._12_4_;
        auVar23._12_4_ = auVar20._8_4_;
        auVar20 = minps(auVar23,auVar20);
        local_d8._4_4_ = auVar47._0_4_;
        local_d8._0_4_ = auVar20._0_4_;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x50);
        local_d8._8_4_ = auVar36._0_4_;
        local_d8._12_4_ = 0;
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x30);
        auVar47._8_4_ = auVar20._0_4_;
        auVar47._0_8_ = auVar20._8_8_;
        auVar47._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar47,auVar20);
        auVar34._4_4_ = auVar20._0_4_;
        auVar34._0_4_ = auVar20._4_4_;
        auVar34._8_4_ = auVar20._12_4_;
        auVar34._12_4_ = auVar20._8_4_;
        auVar36 = maxps(auVar34,auVar20);
        auVar17._8_4_ = auVar23._0_4_;
        auVar17._0_8_ = auVar23._8_8_;
        auVar17._12_4_ = auVar23._4_4_;
        auVar20 = maxps(auVar17,auVar23);
        auVar45._4_4_ = auVar20._0_4_;
        auVar45._0_4_ = auVar20._4_4_;
        auVar45._8_4_ = auVar20._12_4_;
        auVar45._12_4_ = auVar20._8_4_;
        auVar23 = maxps(auVar45,auVar20);
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x10);
        auVar55._8_4_ = auVar20._0_4_;
        auVar55._0_8_ = auVar20._8_8_;
        auVar55._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar55,auVar20);
        auVar18._4_4_ = auVar20._0_4_;
        auVar18._0_4_ = auVar20._4_4_;
        auVar18._8_4_ = auVar20._12_4_;
        auVar18._12_4_ = auVar20._8_4_;
        auVar20 = maxps(auVar18,auVar20);
        local_c8._4_4_ = auVar23._0_4_;
        local_c8._0_4_ = auVar20._0_4_;
        local_c8._8_4_ = auVar36._0_4_;
        local_c8._12_4_ = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
        lVar7 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
        (**(code **)(**(long **)param_1 + 0x10))
                  (*(long **)param_1,
                   *(uint *)(lVar7 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_d8);
        if (1 < (int)(uVar4 + 1)) {
          lVar9 = (lVar7 + 1) * 0x10;
          do {
            puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar9);
            lVar9 = lVar9 + 0x10;
            (**(code **)(**(long **)param_1 + 0x10))
                      (*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
            local_d8 = minps(local_d8,local_58);
            local_c8 = maxps(local_c8,local_48);
          } while (lVar9 != (lVar7 + 2 + (ulong)(uVar4 - 1)) * 0x10);
        }
      }
      uVar2 = *(uint *)(pNVar6 + 100);
      if (uVar2 == 0) {
        local_b8._8_4_ = 0x7f7fffee;
        local_b8._0_8_ = 0x7f7fffee7f7fffee;
        local_b8._12_4_ = 0x7f7fffee;
        local_a8._8_4_ = 0xff7fffee;
        local_a8._0_8_ = 0xff7fffeeff7fffee;
        local_a8._12_4_ = 0xff7fffee;
      }
      else if ((uVar2 & 1) == 0) {
        pNVar3 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x40);
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x20);
        auVar11._8_4_ = auVar20._0_4_;
        auVar11._0_8_ = auVar20._8_8_;
        auVar11._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar11,auVar20);
        auVar31._4_4_ = auVar20._0_4_;
        auVar31._0_4_ = auVar20._4_4_;
        auVar31._8_4_ = auVar20._12_4_;
        auVar31._12_4_ = auVar20._8_4_;
        auVar36 = minps(auVar31,auVar20);
        auVar12._8_4_ = auVar23._0_4_;
        auVar12._0_8_ = auVar23._8_8_;
        auVar12._12_4_ = auVar23._4_4_;
        auVar20 = minps(auVar12,auVar23);
        auVar42._4_4_ = auVar20._0_4_;
        auVar42._0_4_ = auVar20._4_4_;
        auVar42._8_4_ = auVar20._12_4_;
        auVar42._12_4_ = auVar20._8_4_;
        auVar23 = minps(auVar42,auVar20);
        auVar20 = *(undefined1 (*) [16])pNVar3;
        auVar52._8_4_ = auVar20._0_4_;
        auVar52._0_8_ = auVar20._8_8_;
        auVar52._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar52,auVar20);
        auVar13._4_4_ = auVar20._0_4_;
        auVar13._0_4_ = auVar20._4_4_;
        auVar13._8_4_ = auVar20._12_4_;
        auVar13._12_4_ = auVar20._8_4_;
        auVar20 = minps(auVar13,auVar20);
        local_b8._4_4_ = auVar23._0_4_;
        local_b8._0_4_ = auVar20._0_4_;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x50);
        local_b8._8_4_ = auVar36._0_4_;
        local_b8._12_4_ = 0;
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x30);
        auVar14._8_4_ = auVar20._0_4_;
        auVar14._0_8_ = auVar20._8_8_;
        auVar14._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar14,auVar20);
        auVar32._4_4_ = auVar20._0_4_;
        auVar32._0_4_ = auVar20._4_4_;
        auVar32._8_4_ = auVar20._12_4_;
        auVar32._12_4_ = auVar20._8_4_;
        auVar36 = maxps(auVar32,auVar20);
        auVar15._8_4_ = auVar23._0_4_;
        auVar15._0_8_ = auVar23._8_8_;
        auVar15._12_4_ = auVar23._4_4_;
        auVar20 = maxps(auVar15,auVar23);
        auVar43._4_4_ = auVar20._0_4_;
        auVar43._0_4_ = auVar20._4_4_;
        auVar43._8_4_ = auVar20._12_4_;
        auVar43._12_4_ = auVar20._8_4_;
        auVar23 = maxps(auVar43,auVar20);
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x10);
        auVar53._8_4_ = auVar20._0_4_;
        auVar53._0_8_ = auVar20._8_8_;
        auVar53._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar53,auVar20);
        auVar16._4_4_ = auVar20._0_4_;
        auVar16._0_4_ = auVar20._4_4_;
        auVar16._8_4_ = auVar20._12_4_;
        auVar16._12_4_ = auVar20._8_4_;
        auVar20 = maxps(auVar16,auVar20);
        local_a8._4_4_ = auVar23._0_4_;
        local_a8._0_4_ = auVar20._0_4_;
        local_a8._8_4_ = auVar36._0_4_;
        local_a8._12_4_ = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
        lVar7 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
        (**(code **)(**(long **)param_1 + 0x10))
                  (*(long **)param_1,
                   *(uint *)(lVar7 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_b8);
        if (1 < (int)(uVar4 + 1)) {
          lVar9 = (lVar7 + 1) * 0x10;
          do {
            puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar9);
            lVar9 = lVar9 + 0x10;
            (**(code **)(**(long **)param_1 + 0x10))
                      (*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
            local_b8 = minps(local_b8,local_58);
            local_a8 = maxps(local_a8,local_48);
          } while (lVar9 != (lVar7 + 2 + (ulong)(uVar4 - 1)) * 0x10);
        }
      }
      uVar2 = *(uint *)(pNVar6 + 0x68);
      if (uVar2 == 0) {
        local_98._8_4_ = 0x7f7fffee;
        local_98._0_8_ = 0x7f7fffee7f7fffee;
        local_98._12_4_ = 0x7f7fffee;
        local_88._8_4_ = 0xff7fffee;
        local_88._0_8_ = 0xff7fffeeff7fffee;
        local_88._12_4_ = 0xff7fffee;
      }
      else if ((uVar2 & 1) == 0) {
        pNVar3 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x40);
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x20);
        auVar24._8_4_ = auVar20._0_4_;
        auVar24._0_8_ = auVar20._8_8_;
        auVar24._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar24,auVar20);
        auVar40._4_4_ = auVar20._0_4_;
        auVar40._0_4_ = auVar20._4_4_;
        auVar40._8_4_ = auVar20._12_4_;
        auVar40._12_4_ = auVar20._8_4_;
        auVar36 = minps(auVar40,auVar20);
        auVar25._8_4_ = auVar23._0_4_;
        auVar25._0_8_ = auVar23._8_8_;
        auVar25._12_4_ = auVar23._4_4_;
        auVar20 = minps(auVar25,auVar23);
        auVar49._4_4_ = auVar20._0_4_;
        auVar49._0_4_ = auVar20._4_4_;
        auVar49._8_4_ = auVar20._12_4_;
        auVar49._12_4_ = auVar20._8_4_;
        auVar23 = minps(auVar49,auVar20);
        auVar20 = *(undefined1 (*) [16])pNVar3;
        auVar58._8_4_ = auVar20._0_4_;
        auVar58._0_8_ = auVar20._8_8_;
        auVar58._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar58,auVar20);
        auVar26._4_4_ = auVar20._0_4_;
        auVar26._0_4_ = auVar20._4_4_;
        auVar26._8_4_ = auVar20._12_4_;
        auVar26._12_4_ = auVar20._8_4_;
        auVar20 = minps(auVar26,auVar20);
        local_98._4_4_ = auVar23._0_4_;
        local_98._0_4_ = auVar20._0_4_;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x50);
        local_98._8_4_ = auVar36._0_4_;
        local_98._12_4_ = 0;
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x30);
        auVar27._8_4_ = auVar20._0_4_;
        auVar27._0_8_ = auVar20._8_8_;
        auVar27._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar27,auVar20);
        auVar41._4_4_ = auVar20._0_4_;
        auVar41._0_4_ = auVar20._4_4_;
        auVar41._8_4_ = auVar20._12_4_;
        auVar41._12_4_ = auVar20._8_4_;
        auVar36 = maxps(auVar41,auVar20);
        auVar28._8_4_ = auVar23._0_4_;
        auVar28._0_8_ = auVar23._8_8_;
        auVar28._12_4_ = auVar23._4_4_;
        auVar20 = maxps(auVar28,auVar23);
        auVar50._4_4_ = auVar20._0_4_;
        auVar50._0_4_ = auVar20._4_4_;
        auVar50._8_4_ = auVar20._12_4_;
        auVar50._12_4_ = auVar20._8_4_;
        auVar23 = maxps(auVar50,auVar20);
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x10);
        auVar59._8_4_ = auVar20._0_4_;
        auVar59._0_8_ = auVar20._8_8_;
        auVar59._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar59,auVar20);
        auVar29._4_4_ = auVar20._0_4_;
        auVar29._0_4_ = auVar20._4_4_;
        auVar29._8_4_ = auVar20._12_4_;
        auVar29._12_4_ = auVar20._8_4_;
        auVar20 = maxps(auVar29,auVar20);
        local_88._4_4_ = auVar23._0_4_;
        local_88._0_4_ = auVar20._0_4_;
        local_88._8_4_ = auVar36._0_4_;
        local_88._12_4_ = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
        lVar7 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
        (**(code **)(**(long **)param_1 + 0x10))
                  (*(long **)param_1,
                   *(uint *)(lVar7 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_98);
        if (1 < (int)(uVar4 + 1)) {
          lVar9 = (lVar7 + 1) * 0x10;
          do {
            puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar9);
            lVar9 = lVar9 + 0x10;
            (**(code **)(**(long **)param_1 + 0x10))
                      (*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
            local_98 = minps(local_98,local_58);
            local_88 = maxps(local_88,local_48);
          } while (lVar9 != (lVar7 + 2 + (ulong)(uVar4 - 1)) * 0x10);
        }
      }
      uVar2 = *(uint *)(pNVar6 + 0x6c);
      if (uVar2 == 0) {
        auVar10 = g_vectorfConstants._528_12_;
        auVar30._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
        auVar30._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
      }
      else if ((uVar2 & 1) == 0) {
        pNVar3 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x40);
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x20);
        auVar19._8_4_ = auVar20._0_4_;
        auVar19._0_8_ = auVar20._8_8_;
        auVar19._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar19,auVar20);
        auVar35._4_4_ = auVar20._0_4_;
        auVar35._0_4_ = auVar20._4_4_;
        auVar35._8_4_ = auVar20._12_4_;
        auVar35._12_4_ = auVar20._8_4_;
        auVar36 = minps(auVar35,auVar20);
        auVar21._8_4_ = auVar23._0_4_;
        auVar21._0_8_ = auVar23._8_8_;
        auVar21._12_4_ = auVar23._4_4_;
        auVar20 = minps(auVar21,auVar23);
        auVar46._4_4_ = auVar20._0_4_;
        auVar46._0_4_ = auVar20._4_4_;
        auVar46._8_4_ = auVar20._12_4_;
        auVar46._12_4_ = auVar20._8_4_;
        auVar47 = minps(auVar46,auVar20);
        auVar20 = *(undefined1 (*) [16])pNVar3;
        auVar56._8_4_ = auVar20._0_4_;
        auVar56._0_8_ = auVar20._8_8_;
        auVar56._12_4_ = auVar20._4_4_;
        auVar20 = minps(auVar56,auVar20);
        auVar22._4_4_ = auVar20._0_4_;
        auVar22._0_4_ = auVar20._4_4_;
        auVar22._8_4_ = auVar20._12_4_;
        auVar22._12_4_ = auVar20._8_4_;
        auVar23 = minps(auVar22,auVar20);
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x30);
        auVar10._4_4_ = auVar47._0_4_;
        auVar10._0_4_ = auVar23._0_4_;
        auVar23 = *(undefined1 (*) [16])(pNVar3 + 0x50);
        auVar10._8_4_ = auVar36._0_4_;
        auVar37._8_4_ = auVar23._0_4_;
        auVar37._0_8_ = auVar23._8_8_;
        auVar37._12_4_ = auVar23._4_4_;
        auVar23 = maxps(auVar37,auVar23);
        auVar48._4_4_ = auVar23._0_4_;
        auVar48._0_4_ = auVar23._4_4_;
        auVar48._8_4_ = auVar23._12_4_;
        auVar48._12_4_ = auVar23._8_4_;
        auVar23 = maxps(auVar48,auVar23);
        auVar38._8_4_ = auVar20._0_4_;
        auVar38._0_8_ = auVar20._8_8_;
        auVar38._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar38,auVar20);
        auVar57._4_4_ = auVar20._0_4_;
        auVar57._0_4_ = auVar20._4_4_;
        auVar57._8_4_ = auVar20._12_4_;
        auVar57._12_4_ = auVar20._8_4_;
        auVar36 = maxps(auVar57,auVar20);
        auVar20 = *(undefined1 (*) [16])(pNVar3 + 0x10);
        auVar60._8_4_ = auVar20._0_4_;
        auVar60._0_8_ = auVar20._8_8_;
        auVar60._12_4_ = auVar20._4_4_;
        auVar20 = maxps(auVar60,auVar20);
        auVar39._4_4_ = auVar20._0_4_;
        auVar39._0_4_ = auVar20._4_4_;
        auVar39._8_4_ = auVar20._12_4_;
        auVar39._12_4_ = auVar20._8_4_;
        auVar20 = maxps(auVar39,auVar20);
        auVar30._4_4_ = auVar36._0_4_;
        auVar30._0_4_ = auVar20._0_4_;
        auVar30._8_4_ = auVar23._0_4_;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
        lVar7 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
        (**(code **)(**(long **)param_1 + 0x10))
                  (*(long **)param_1,
                   *(uint *)(lVar7 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_78);
        if ((int)(uVar4 + 1) < 2) {
          auVar10 = local_78._0_12_;
          auVar30 = local_68._0_12_;
        }
        else {
          lVar9 = (lVar7 + 1) * 0x10;
          do {
            puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar9);
            lVar9 = lVar9 + 0x10;
            (**(code **)(**(long **)param_1 + 0x10))
                      (*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
            local_78 = minps(local_78,local_58);
            auVar10 = local_78._0_12_;
            local_68 = maxps(local_68,local_48);
            auVar30 = local_68._0_12_;
          } while (lVar9 != (lVar7 + 2 + (ulong)(uVar4 - 1)) * 0x10);
        }
      }
      auVar51._8_4_ = local_c8._4_4_;
      auVar51._0_8_ = local_c8._0_8_;
      auVar51._12_4_ = local_a8._4_4_;
      *(undefined4 *)pNVar6 = local_d8._0_4_;
      *(undefined4 *)(pNVar6 + 4) = local_b8._0_4_;
      *(undefined4 *)(pNVar6 + 8) = local_98._0_4_;
      *(int *)(pNVar6 + 0xc) = auVar10._0_4_;
      *(ulong *)(pNVar8 + (long)(pNVar5 + (0x80 - (long)pNVar8))) =
           CONCAT44(local_a8._0_4_,local_c8._0_4_);
      *(ulong *)(pNVar8 + (long)(pNVar5 + (0x80 - (long)pNVar8)) + 8) =
           CONCAT44(auVar30._0_4_,local_88._0_4_);
      pNVar6 = pNVar8 + (long)(pNVar5 + (0x90 - (long)pNVar8));
      *(undefined4 *)pNVar6 = local_d8._4_4_;
      *(undefined4 *)(pNVar6 + 4) = local_b8._4_4_;
      *(undefined4 *)(pNVar6 + 8) = local_98._4_4_;
      *(int *)(pNVar6 + 0xc) = auVar10._4_4_;
      pNVar6 = pNVar8 + (long)(pNVar5 + (0xa0 - (long)pNVar8));
      *(long *)pNVar6 = auVar51._8_8_;
      *(undefined4 *)(pNVar6 + 8) = local_88._4_4_;
      *(int *)(pNVar6 + 0xc) = auVar30._4_4_;
      pNVar6 = pNVar8 + (long)(pNVar5 + (0xb0 - (long)pNVar8));
      *(undefined4 *)pNVar6 = local_d8._8_4_;
      *(undefined4 *)(pNVar6 + 4) = local_b8._8_4_;
      *(undefined4 *)(pNVar6 + 8) = local_98._8_4_;
      *(int *)(pNVar6 + 0xc) = auVar10._8_4_;
      *(ulong *)(pNVar8 + (long)(pNVar5 + (0xc0 - (long)pNVar8))) =
           CONCAT44(local_a8._8_4_,local_c8._8_4_);
      *(ulong *)(pNVar8 + (long)(pNVar5 + (0xc0 - (long)pNVar8)) + 8) =
           CONCAT44(auVar30._8_4_,local_88._8_4_);
      pNVar6 = pNVar5;
    } while (param_2 + (long)param_3 * 0x70 <= pNVar5);
  }
  return;
}

