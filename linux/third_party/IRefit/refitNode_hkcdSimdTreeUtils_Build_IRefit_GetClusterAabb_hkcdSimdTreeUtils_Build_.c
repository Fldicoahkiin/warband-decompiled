// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x116dd40

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>
               (GetClusterAabb *param_1,Node *param_2,Node *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  Node *pNVar5;
  uint uVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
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
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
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
  
  uVar2 = *(uint *)(param_3 + 0x60);
  if (uVar2 == 0) {
    local_d8._8_4_ = 0x7f7fffee;
    local_d8._0_8_ = 0x7f7fffee7f7fffee;
    local_d8._12_4_ = 0x7f7fffee;
    local_c8._8_4_ = 0xff7fffee;
    local_c8._0_8_ = 0xff7fffeeff7fffee;
    local_c8._12_4_ = 0xff7fffee;
LAB_0116e005:
    uVar2 = *(uint *)(param_3 + 100);
    if (uVar2 == 0) goto LAB_0116de23;
LAB_0116e012:
    if ((uVar2 & 1) == 0) {
      hkcdFourAabb::getCompoundAabb
                ((hkcdFourAabb *)(param_2 + (ulong)(uVar2 >> 1) * 0x70),(hkAabb *)local_b8);
      goto LAB_0116de51;
    }
    uVar6 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
    lVar3 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
    (**(code **)(**(long **)param_1 + 0x10))
              (*(long **)param_1,*(uint *)(lVar3 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff
               ,local_b8);
    if ((int)(uVar6 + 1) < 2) goto LAB_0116de51;
    lVar4 = (lVar3 + 1) * 0x10;
    do {
      puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar4);
      lVar4 = lVar4 + 0x10;
      (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
      local_b8 = minps(local_b8,local_58);
      local_a8 = maxps(local_a8,local_48);
    } while (lVar4 != (lVar3 + 2 + (ulong)(uVar6 - 1)) * 0x10);
    uVar2 = *(uint *)(param_3 + 0x68);
    if (uVar2 == 0) goto LAB_0116e0d5;
LAB_0116de5e:
    if ((uVar2 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar13._8_4_ = auVar9._0_4_;
      auVar13._0_8_ = auVar9._8_8_;
      auVar13._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar13,auVar9);
      auVar27._4_4_ = auVar9._0_4_;
      auVar27._0_4_ = auVar9._4_4_;
      auVar27._8_4_ = auVar9._12_4_;
      auVar27._12_4_ = auVar9._8_4_;
      auVar23 = minps(auVar27,auVar9);
      auVar14._8_4_ = auVar12._0_4_;
      auVar14._0_8_ = auVar12._8_8_;
      auVar14._12_4_ = auVar12._4_4_;
      auVar9 = minps(auVar14,auVar12);
      auVar34._4_4_ = auVar9._0_4_;
      auVar34._0_4_ = auVar9._4_4_;
      auVar34._8_4_ = auVar9._12_4_;
      auVar34._12_4_ = auVar9._8_4_;
      auVar12 = minps(auVar34,auVar9);
      auVar9 = *(undefined1 (*) [16])pNVar5;
      auVar40._8_4_ = auVar9._0_4_;
      auVar40._0_8_ = auVar9._8_8_;
      auVar40._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar40,auVar9);
      auVar15._4_4_ = auVar9._0_4_;
      auVar15._0_4_ = auVar9._4_4_;
      auVar15._8_4_ = auVar9._12_4_;
      auVar15._12_4_ = auVar9._8_4_;
      auVar9 = minps(auVar15,auVar9);
      local_98._4_4_ = auVar12._0_4_;
      local_98._0_4_ = auVar9._0_4_;
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      local_98._8_4_ = auVar23._0_4_;
      local_98._12_4_ = 0;
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar16._8_4_ = auVar9._0_4_;
      auVar16._0_8_ = auVar9._8_8_;
      auVar16._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar16,auVar9);
      auVar28._4_4_ = auVar9._0_4_;
      auVar28._0_4_ = auVar9._4_4_;
      auVar28._8_4_ = auVar9._12_4_;
      auVar28._12_4_ = auVar9._8_4_;
      auVar23 = maxps(auVar28,auVar9);
      auVar17._8_4_ = auVar12._0_4_;
      auVar17._0_8_ = auVar12._8_8_;
      auVar17._12_4_ = auVar12._4_4_;
      auVar9 = maxps(auVar17,auVar12);
      auVar35._4_4_ = auVar9._0_4_;
      auVar35._0_4_ = auVar9._4_4_;
      auVar35._8_4_ = auVar9._12_4_;
      auVar35._12_4_ = auVar9._8_4_;
      auVar12 = maxps(auVar35,auVar9);
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar41._8_4_ = auVar9._0_4_;
      auVar41._0_8_ = auVar9._8_8_;
      auVar41._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar41,auVar9);
      auVar18._4_4_ = auVar9._0_4_;
      auVar18._0_4_ = auVar9._4_4_;
      auVar18._8_4_ = auVar9._12_4_;
      auVar18._12_4_ = auVar9._8_4_;
      auVar9 = maxps(auVar18,auVar9);
      local_88._4_4_ = auVar12._0_4_;
      local_88._0_4_ = auVar9._0_4_;
      local_88._8_4_ = auVar23._0_4_;
      local_88._12_4_ = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
      lVar3 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
      (**(code **)(**(long **)param_1 + 0x10))
                (*(long **)param_1,
                 *(uint *)(lVar3 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_98);
      if (1 < (int)(uVar6 + 1)) {
        lVar4 = (lVar3 + 1) * 0x10;
        do {
          puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar4);
          lVar4 = lVar4 + 0x10;
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
          local_98 = minps(local_98,local_58);
          local_88 = maxps(local_88,local_48);
        } while (lVar4 != (lVar3 + 2 + (ulong)(uVar6 - 1)) * 0x10);
        uVar2 = *(uint *)(param_3 + 0x6c);
        goto joined_r0x0116e10a;
      }
    }
  }
  else {
    if ((uVar2 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar23._8_4_ = auVar9._0_4_;
      auVar23._0_8_ = auVar9._8_8_;
      auVar23._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar23,auVar9);
      auVar29._4_4_ = auVar9._0_4_;
      auVar29._0_4_ = auVar9._4_4_;
      auVar29._8_4_ = auVar9._12_4_;
      auVar29._12_4_ = auVar9._8_4_;
      auVar23 = minps(auVar29,auVar9);
      auVar9._8_4_ = auVar12._0_4_;
      auVar9._0_8_ = auVar12._8_8_;
      auVar9._12_4_ = auVar12._4_4_;
      auVar9 = minps(auVar9,auVar12);
      auVar36._4_4_ = auVar9._0_4_;
      auVar36._0_4_ = auVar9._4_4_;
      auVar36._8_4_ = auVar9._12_4_;
      auVar36._12_4_ = auVar9._8_4_;
      auVar32 = minps(auVar36,auVar9);
      auVar9 = *(undefined1 (*) [16])pNVar5;
      auVar42._8_4_ = auVar9._0_4_;
      auVar42._0_8_ = auVar9._8_8_;
      auVar42._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar42,auVar9);
      auVar12._4_4_ = auVar9._0_4_;
      auVar12._0_4_ = auVar9._4_4_;
      auVar12._8_4_ = auVar9._12_4_;
      auVar12._12_4_ = auVar9._8_4_;
      auVar9 = minps(auVar12,auVar9);
      local_d8._4_4_ = auVar32._0_4_;
      local_d8._0_4_ = auVar9._0_4_;
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      local_d8._8_4_ = auVar23._0_4_;
      local_d8._12_4_ = 0;
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar32._8_4_ = auVar9._0_4_;
      auVar32._0_8_ = auVar9._8_8_;
      auVar32._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar32,auVar9);
      auVar30._4_4_ = auVar9._0_4_;
      auVar30._0_4_ = auVar9._4_4_;
      auVar30._8_4_ = auVar9._12_4_;
      auVar30._12_4_ = auVar9._8_4_;
      auVar23 = maxps(auVar30,auVar9);
      auVar19._8_4_ = auVar12._0_4_;
      auVar19._0_8_ = auVar12._8_8_;
      auVar19._12_4_ = auVar12._4_4_;
      auVar9 = maxps(auVar19,auVar12);
      auVar37._4_4_ = auVar9._0_4_;
      auVar37._0_4_ = auVar9._4_4_;
      auVar37._8_4_ = auVar9._12_4_;
      auVar37._12_4_ = auVar9._8_4_;
      auVar12 = maxps(auVar37,auVar9);
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar43._8_4_ = auVar9._0_4_;
      auVar43._0_8_ = auVar9._8_8_;
      auVar43._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar43,auVar9);
      auVar20._4_4_ = auVar9._0_4_;
      auVar20._0_4_ = auVar9._4_4_;
      auVar20._8_4_ = auVar9._12_4_;
      auVar20._12_4_ = auVar9._8_4_;
      auVar9 = maxps(auVar20,auVar9);
      local_c8._4_4_ = auVar12._0_4_;
      local_c8._0_4_ = auVar9._0_4_;
      local_c8._8_4_ = auVar23._0_4_;
      local_c8._12_4_ = 0;
      goto LAB_0116e005;
    }
    uVar6 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
    lVar3 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
    (**(code **)(**(long **)param_1 + 0x10))
              (*(long **)param_1,*(uint *)(lVar3 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff
               ,local_d8);
    if ((int)(uVar6 + 1) < 2) goto LAB_0116e005;
    lVar4 = (lVar3 + 1) * 0x10;
    do {
      puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar4);
      lVar4 = lVar4 + 0x10;
      (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
      local_d8 = minps(local_d8,local_58);
      local_c8 = maxps(local_c8,local_48);
    } while (lVar4 != (lVar3 + 2 + (ulong)(uVar6 - 1)) * 0x10);
    uVar2 = *(uint *)(param_3 + 100);
    if (uVar2 != 0) goto LAB_0116e012;
LAB_0116de23:
    local_b8._8_4_ = 0x7f7fffee;
    local_b8._0_8_ = 0x7f7fffee7f7fffee;
    local_b8._12_4_ = 0x7f7fffee;
    local_a8._8_4_ = 0xff7fffee;
    local_a8._0_8_ = 0xff7fffeeff7fffee;
    local_a8._12_4_ = 0xff7fffee;
LAB_0116de51:
    uVar2 = *(uint *)(param_3 + 0x68);
    if (uVar2 != 0) goto LAB_0116de5e;
LAB_0116e0d5:
    local_98._8_4_ = 0x7f7fffee;
    local_98._0_8_ = 0x7f7fffee7f7fffee;
    local_98._12_4_ = 0x7f7fffee;
    local_88._8_4_ = 0xff7fffee;
    local_88._0_8_ = 0xff7fffeeff7fffee;
    local_88._12_4_ = 0xff7fffee;
  }
  uVar2 = *(uint *)(param_3 + 0x6c);
joined_r0x0116e10a:
  if (uVar2 == 0) {
    auVar7 = g_vectorfConstants._528_12_;
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
    auVar21._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
    auVar21._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  }
  else {
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
    if ((uVar2 & 1) == 0) {
      pNVar5 = param_2 + (ulong)(uVar2 >> 1) * 0x70;
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x40);
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x20);
      auVar8._8_4_ = auVar9._0_4_;
      auVar8._0_8_ = auVar9._8_8_;
      auVar8._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar8,auVar9);
      auVar22._4_4_ = auVar9._0_4_;
      auVar22._0_4_ = auVar9._4_4_;
      auVar22._8_4_ = auVar9._12_4_;
      auVar22._12_4_ = auVar9._8_4_;
      auVar23 = minps(auVar22,auVar9);
      auVar10._8_4_ = auVar12._0_4_;
      auVar10._0_8_ = auVar12._8_8_;
      auVar10._12_4_ = auVar12._4_4_;
      auVar9 = minps(auVar10,auVar12);
      auVar31._4_4_ = auVar9._0_4_;
      auVar31._0_4_ = auVar9._4_4_;
      auVar31._8_4_ = auVar9._12_4_;
      auVar31._12_4_ = auVar9._8_4_;
      auVar32 = minps(auVar31,auVar9);
      auVar9 = *(undefined1 (*) [16])pNVar5;
      auVar38._8_4_ = auVar9._0_4_;
      auVar38._0_8_ = auVar9._8_8_;
      auVar38._12_4_ = auVar9._4_4_;
      auVar9 = minps(auVar38,auVar9);
      auVar11._4_4_ = auVar9._0_4_;
      auVar11._0_4_ = auVar9._4_4_;
      auVar11._8_4_ = auVar9._12_4_;
      auVar11._12_4_ = auVar9._8_4_;
      auVar12 = minps(auVar11,auVar9);
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x30);
      auVar7._4_4_ = auVar32._0_4_;
      auVar7._0_4_ = auVar12._0_4_;
      auVar12 = *(undefined1 (*) [16])(pNVar5 + 0x50);
      auVar7._8_4_ = auVar23._0_4_;
      auVar24._8_4_ = auVar12._0_4_;
      auVar24._0_8_ = auVar12._8_8_;
      auVar24._12_4_ = auVar12._4_4_;
      auVar12 = maxps(auVar24,auVar12);
      auVar33._4_4_ = auVar12._0_4_;
      auVar33._0_4_ = auVar12._4_4_;
      auVar33._8_4_ = auVar12._12_4_;
      auVar33._12_4_ = auVar12._8_4_;
      auVar12 = maxps(auVar33,auVar12);
      auVar25._8_4_ = auVar9._0_4_;
      auVar25._0_8_ = auVar9._8_8_;
      auVar25._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar25,auVar9);
      auVar39._4_4_ = auVar9._0_4_;
      auVar39._0_4_ = auVar9._4_4_;
      auVar39._8_4_ = auVar9._12_4_;
      auVar39._12_4_ = auVar9._8_4_;
      auVar23 = maxps(auVar39,auVar9);
      auVar9 = *(undefined1 (*) [16])(pNVar5 + 0x10);
      auVar44._8_4_ = auVar9._0_4_;
      auVar44._0_8_ = auVar9._8_8_;
      auVar44._12_4_ = auVar9._4_4_;
      auVar9 = maxps(auVar44,auVar9);
      auVar26._4_4_ = auVar9._0_4_;
      auVar26._0_4_ = auVar9._4_4_;
      auVar26._8_4_ = auVar9._12_4_;
      auVar26._12_4_ = auVar9._8_4_;
      auVar9 = maxps(auVar26,auVar9);
      auVar21._4_4_ = auVar23._0_4_;
      auVar21._0_4_ = auVar9._0_4_;
      auVar21._8_4_ = auVar12._0_4_;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x14) & uVar2 >> 1;
      lVar3 = (long)(int)((uVar2 >> 1) >> ((byte)*(undefined4 *)(param_1 + 0x10) & 0x1f));
      (**(code **)(**(long **)param_1 + 0x10))
                (*(long **)param_1,
                 *(uint *)(lVar3 * 0x10 + *(long *)(param_1 + 8) + 0xc) & 0xc0ffffff,local_78);
      if ((int)(uVar6 + 1) < 2) {
        auVar7 = local_78._0_12_;
        auVar21 = local_68._0_12_;
      }
      else {
        lVar4 = (lVar3 + 1) * 0x10;
        do {
          puVar1 = (uint *)(*(long *)(param_1 + 8) + 0xc + lVar4);
          lVar4 = lVar4 + 0x10;
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,*puVar1 & 0xc0ffffff,local_58);
          local_78 = minps(local_78,local_58);
          auVar7 = local_78._0_12_;
          local_68 = maxps(local_68,local_48);
          auVar21 = local_68._0_12_;
        } while (lVar4 != (lVar3 + 2 + (ulong)(uVar6 - 1)) * 0x10);
      }
    }
  }
  *(undefined4 *)param_3 = local_d8._0_4_;
  *(undefined4 *)(param_3 + 4) = local_b8._0_4_;
  *(undefined4 *)(param_3 + 8) = local_98._0_4_;
  *(int *)(param_3 + 0xc) = auVar7._0_4_;
  *(ulong *)(param_3 + 0x10) = CONCAT44(local_a8._0_4_,local_c8._0_4_);
  *(ulong *)(param_3 + 0x18) = CONCAT44(auVar21._0_4_,local_88._0_4_);
  *(undefined4 *)(param_3 + 0x20) = local_d8._4_4_;
  *(undefined4 *)(param_3 + 0x24) = local_b8._4_4_;
  *(undefined4 *)(param_3 + 0x28) = local_98._4_4_;
  *(int *)(param_3 + 0x2c) = auVar7._4_4_;
  *(undefined4 *)(param_3 + 0x30) = local_c8._4_4_;
  *(undefined4 *)(param_3 + 0x34) = local_a8._4_4_;
  *(undefined4 *)(param_3 + 0x38) = local_88._4_4_;
  *(int *)(param_3 + 0x3c) = auVar21._4_4_;
  *(ulong *)(param_3 + 0x40) = CONCAT44(local_b8._8_4_,local_d8._8_4_);
  *(ulong *)(param_3 + 0x48) = CONCAT44(auVar7._8_4_,local_98._8_4_);
  *(ulong *)(param_3 + 0x50) = CONCAT44(local_a8._8_4_,local_c8._8_4_);
  *(ulong *)(param_3 + 0x58) = CONCAT44(auVar21._8_4_,local_88._8_4_);
  return;
}

