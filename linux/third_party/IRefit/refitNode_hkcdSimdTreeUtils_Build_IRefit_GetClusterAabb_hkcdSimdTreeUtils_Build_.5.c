// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>>(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x1173fa0

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>
   >(hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>>
               (GetClusterAabb *param_1,Node *param_2,Node *param_3)

{
  uint uVar1;
  Node *pNVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  undefined1 auVar21 [16];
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
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  ulong uStack_40;
  hkAabb local_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = *(uint *)(param_3 + 0x60);
  if (uVar1 == 0) {
    local_98 = 0x7f7fffee7f7fffee;
    uStack_90 = 0x7f7fffee7f7fffee;
    local_88 = 0xff7fffeeff7fffee;
    uStack_80 = 0xff7fffeeff7fffee;
LAB_0117410d:
    uVar1 = *(uint *)(param_3 + 100);
    if (uVar1 == 0) goto LAB_01173fdb;
LAB_01174118:
    if ((uVar1 & 1) == 0) {
      pNVar2 = param_2 + (ulong)(uVar1 >> 1) * 0x70;
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x40);
      auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x20);
      auVar13._8_4_ = auVar4._0_4_;
      auVar13._0_8_ = auVar4._8_8_;
      auVar13._12_4_ = auVar4._4_4_;
      auVar4 = minps(auVar13,auVar4);
      auVar29._4_4_ = auVar4._0_4_;
      auVar29._0_4_ = auVar4._4_4_;
      auVar29._8_4_ = auVar4._12_4_;
      auVar29._12_4_ = auVar4._8_4_;
      auVar23 = minps(auVar29,auVar4);
      auVar14._8_4_ = auVar34._0_4_;
      auVar14._0_8_ = auVar34._8_8_;
      auVar14._12_4_ = auVar34._4_4_;
      auVar4 = minps(auVar14,auVar34);
      uStack_70 = (ulong)auVar23._0_4_;
      auVar38._4_4_ = auVar4._0_4_;
      auVar38._0_4_ = auVar4._4_4_;
      auVar38._8_4_ = auVar4._12_4_;
      auVar38._12_4_ = auVar4._8_4_;
      auVar34 = minps(auVar38,auVar4);
      auVar4 = *(undefined1 (*) [16])pNVar2;
      auVar46._8_4_ = auVar4._0_4_;
      auVar46._0_8_ = auVar4._8_8_;
      auVar46._12_4_ = auVar4._4_4_;
      auVar4 = minps(auVar46,auVar4);
      auVar15._4_4_ = auVar4._0_4_;
      auVar15._0_4_ = auVar4._4_4_;
      auVar15._8_4_ = auVar4._12_4_;
      auVar15._12_4_ = auVar4._8_4_;
      auVar4 = minps(auVar15,auVar4);
      local_78 = CONCAT44(auVar34._0_4_,auVar4._0_4_);
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x50);
      auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x30);
      auVar16._8_4_ = auVar4._0_4_;
      auVar16._0_8_ = auVar4._8_8_;
      auVar16._12_4_ = auVar4._4_4_;
      auVar4 = maxps(auVar16,auVar4);
      auVar30._4_4_ = auVar4._0_4_;
      auVar30._0_4_ = auVar4._4_4_;
      auVar30._8_4_ = auVar4._12_4_;
      auVar30._12_4_ = auVar4._8_4_;
      auVar23 = maxps(auVar30,auVar4);
      auVar17._8_4_ = auVar34._0_4_;
      auVar17._0_8_ = auVar34._8_8_;
      auVar17._12_4_ = auVar34._4_4_;
      auVar4 = maxps(auVar17,auVar34);
      uStack_60 = (ulong)auVar23._0_4_;
      auVar39._4_4_ = auVar4._0_4_;
      auVar39._0_4_ = auVar4._4_4_;
      auVar39._8_4_ = auVar4._12_4_;
      auVar39._12_4_ = auVar4._8_4_;
      auVar34 = maxps(auVar39,auVar4);
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x10);
      auVar47._8_4_ = auVar4._0_4_;
      auVar47._0_8_ = auVar4._8_8_;
      auVar47._12_4_ = auVar4._4_4_;
      auVar4 = maxps(auVar47,auVar4);
      auVar18._4_4_ = auVar4._0_4_;
      auVar18._0_4_ = auVar4._4_4_;
      auVar18._8_4_ = auVar4._12_4_;
      auVar18._12_4_ = auVar4._8_4_;
      auVar4 = maxps(auVar18,auVar4);
      local_68 = CONCAT44(auVar34._0_4_,auVar4._0_4_);
      goto LAB_01174009;
    }
    GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
              ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)param_1,
               uVar1 >> 1,(hkAabb *)&local_78);
    uVar1 = *(uint *)(param_3 + 0x68);
    if (uVar1 != 0) goto LAB_01174014;
LAB_0117413c:
    local_58 = 0x7f7fffee7f7fffee;
    uStack_50 = 0x7f7fffee7f7fffee;
    local_48 = 0xff7fffeeff7fffee;
    uStack_40 = 0xff7fffeeff7fffee;
  }
  else {
    if ((uVar1 & 1) == 0) {
      pNVar2 = param_2 + (ulong)(uVar1 >> 1) * 0x70;
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x40);
      auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x20);
      auVar23._8_4_ = auVar4._0_4_;
      auVar23._0_8_ = auVar4._8_8_;
      auVar23._12_4_ = auVar4._4_4_;
      auVar4 = minps(auVar23,auVar4);
      auVar31._4_4_ = auVar4._0_4_;
      auVar31._0_4_ = auVar4._4_4_;
      auVar31._8_4_ = auVar4._12_4_;
      auVar31._12_4_ = auVar4._8_4_;
      auVar23 = minps(auVar31,auVar4);
      auVar4._8_4_ = auVar34._0_4_;
      auVar4._0_8_ = auVar34._8_8_;
      auVar4._12_4_ = auVar34._4_4_;
      auVar4 = minps(auVar4,auVar34);
      uStack_90 = (ulong)auVar23._0_4_;
      auVar40._4_4_ = auVar4._0_4_;
      auVar40._0_4_ = auVar4._4_4_;
      auVar40._8_4_ = auVar4._12_4_;
      auVar40._12_4_ = auVar4._8_4_;
      auVar23 = minps(auVar40,auVar4);
      auVar4 = *(undefined1 (*) [16])pNVar2;
      auVar48._8_4_ = auVar4._0_4_;
      auVar48._0_8_ = auVar4._8_8_;
      auVar48._12_4_ = auVar4._4_4_;
      auVar4 = minps(auVar48,auVar4);
      auVar34._4_4_ = auVar4._0_4_;
      auVar34._0_4_ = auVar4._4_4_;
      auVar34._8_4_ = auVar4._12_4_;
      auVar34._12_4_ = auVar4._8_4_;
      auVar4 = minps(auVar34,auVar4);
      local_98 = CONCAT44(auVar23._0_4_,auVar4._0_4_);
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x50);
      auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x30);
      auVar19._8_4_ = auVar4._0_4_;
      auVar19._0_8_ = auVar4._8_8_;
      auVar19._12_4_ = auVar4._4_4_;
      auVar4 = maxps(auVar19,auVar4);
      auVar32._4_4_ = auVar4._0_4_;
      auVar32._0_4_ = auVar4._4_4_;
      auVar32._8_4_ = auVar4._12_4_;
      auVar32._12_4_ = auVar4._8_4_;
      auVar23 = maxps(auVar32,auVar4);
      auVar20._8_4_ = auVar34._0_4_;
      auVar20._0_8_ = auVar34._8_8_;
      auVar20._12_4_ = auVar34._4_4_;
      auVar4 = maxps(auVar20,auVar34);
      uStack_80 = (ulong)auVar23._0_4_;
      auVar41._4_4_ = auVar4._0_4_;
      auVar41._0_4_ = auVar4._4_4_;
      auVar41._8_4_ = auVar4._12_4_;
      auVar41._12_4_ = auVar4._8_4_;
      auVar34 = maxps(auVar41,auVar4);
      auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x10);
      auVar49._8_4_ = auVar4._0_4_;
      auVar49._0_8_ = auVar4._8_8_;
      auVar49._12_4_ = auVar4._4_4_;
      auVar4 = maxps(auVar49,auVar4);
      auVar21._4_4_ = auVar4._0_4_;
      auVar21._0_4_ = auVar4._4_4_;
      auVar21._8_4_ = auVar4._12_4_;
      auVar21._12_4_ = auVar4._8_4_;
      auVar4 = maxps(auVar21,auVar4);
      local_88 = CONCAT44(auVar34._0_4_,auVar4._0_4_);
      goto LAB_0117410d;
    }
    GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
              ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)param_1,
               uVar1 >> 1,(hkAabb *)&local_98);
    uVar1 = *(uint *)(param_3 + 100);
    if (uVar1 != 0) goto LAB_01174118;
LAB_01173fdb:
    local_78 = 0x7f7fffee7f7fffee;
    uStack_70 = 0x7f7fffee7f7fffee;
    local_68 = 0xff7fffeeff7fffee;
    uStack_60 = 0xff7fffeeff7fffee;
LAB_01174009:
    uVar1 = *(uint *)(param_3 + 0x68);
    if (uVar1 == 0) goto LAB_0117413c;
LAB_01174014:
    if ((uVar1 & 1) != 0) {
      GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
                ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)param_1,
                 uVar1 >> 1,(hkAabb *)&local_58);
      uVar1 = *(uint *)(param_3 + 0x6c);
      goto joined_r0x0117416f;
    }
    pNVar2 = param_2 + (ulong)(uVar1 >> 1) * 0x70;
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x40);
    auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x20);
    auVar7._8_4_ = auVar4._0_4_;
    auVar7._0_8_ = auVar4._8_8_;
    auVar7._12_4_ = auVar4._4_4_;
    auVar4 = minps(auVar7,auVar4);
    auVar27._4_4_ = auVar4._0_4_;
    auVar27._0_4_ = auVar4._4_4_;
    auVar27._8_4_ = auVar4._12_4_;
    auVar27._12_4_ = auVar4._8_4_;
    auVar23 = minps(auVar27,auVar4);
    auVar8._8_4_ = auVar34._0_4_;
    auVar8._0_8_ = auVar34._8_8_;
    auVar8._12_4_ = auVar34._4_4_;
    auVar4 = minps(auVar8,auVar34);
    uStack_50 = (ulong)auVar23._0_4_;
    auVar36._4_4_ = auVar4._0_4_;
    auVar36._0_4_ = auVar4._4_4_;
    auVar36._8_4_ = auVar4._12_4_;
    auVar36._12_4_ = auVar4._8_4_;
    auVar34 = minps(auVar36,auVar4);
    auVar4 = *(undefined1 (*) [16])pNVar2;
    auVar44._8_4_ = auVar4._0_4_;
    auVar44._0_8_ = auVar4._8_8_;
    auVar44._12_4_ = auVar4._4_4_;
    auVar4 = minps(auVar44,auVar4);
    auVar9._4_4_ = auVar4._0_4_;
    auVar9._0_4_ = auVar4._4_4_;
    auVar9._8_4_ = auVar4._12_4_;
    auVar9._12_4_ = auVar4._8_4_;
    auVar4 = minps(auVar9,auVar4);
    local_58 = CONCAT44(auVar34._0_4_,auVar4._0_4_);
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x50);
    auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x30);
    auVar10._8_4_ = auVar4._0_4_;
    auVar10._0_8_ = auVar4._8_8_;
    auVar10._12_4_ = auVar4._4_4_;
    auVar4 = maxps(auVar10,auVar4);
    auVar28._4_4_ = auVar4._0_4_;
    auVar28._0_4_ = auVar4._4_4_;
    auVar28._8_4_ = auVar4._12_4_;
    auVar28._12_4_ = auVar4._8_4_;
    auVar23 = maxps(auVar28,auVar4);
    auVar11._8_4_ = auVar34._0_4_;
    auVar11._0_8_ = auVar34._8_8_;
    auVar11._12_4_ = auVar34._4_4_;
    auVar4 = maxps(auVar11,auVar34);
    uStack_40 = (ulong)auVar23._0_4_;
    auVar37._4_4_ = auVar4._0_4_;
    auVar37._0_4_ = auVar4._4_4_;
    auVar37._8_4_ = auVar4._12_4_;
    auVar37._12_4_ = auVar4._8_4_;
    auVar34 = maxps(auVar37,auVar4);
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x10);
    auVar45._8_4_ = auVar4._0_4_;
    auVar45._0_8_ = auVar4._8_8_;
    auVar45._12_4_ = auVar4._4_4_;
    auVar4 = maxps(auVar45,auVar4);
    auVar12._4_4_ = auVar4._0_4_;
    auVar12._0_4_ = auVar4._4_4_;
    auVar12._8_4_ = auVar4._12_4_;
    auVar12._12_4_ = auVar4._8_4_;
    auVar4 = maxps(auVar12,auVar4);
    local_48 = CONCAT44(auVar34._0_4_,auVar4._0_4_);
  }
  uVar1 = *(uint *)(param_3 + 0x6c);
joined_r0x0117416f:
  if (uVar1 == 0) {
    local_38._0_4_ = 0x7f7fffee;
    local_38._4_4_ = 0x7f7fffee;
    local_38._8_4_ = 0x7f7fffee;
    local_28 = 0xff7fffee;
    uStack_24 = 0xff7fffee;
    uStack_20 = 0xff7fffee;
  }
  else if ((uVar1 & 1) == 0) {
    pNVar2 = param_2 + (ulong)(uVar1 >> 1) * 0x70;
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x40);
    auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x20);
    auVar3._8_4_ = auVar4._0_4_;
    auVar3._0_8_ = auVar4._8_8_;
    auVar3._12_4_ = auVar4._4_4_;
    auVar4 = minps(auVar3,auVar4);
    auVar22._4_4_ = auVar4._0_4_;
    auVar22._0_4_ = auVar4._4_4_;
    auVar22._8_4_ = auVar4._12_4_;
    auVar22._12_4_ = auVar4._8_4_;
    auVar23 = minps(auVar22,auVar4);
    auVar5._8_4_ = auVar34._0_4_;
    auVar5._0_8_ = auVar34._8_8_;
    auVar5._12_4_ = auVar34._4_4_;
    auVar4 = minps(auVar5,auVar34);
    local_38._8_4_ = auVar23._0_4_;
    auVar33._4_4_ = auVar4._0_4_;
    auVar33._0_4_ = auVar4._4_4_;
    auVar33._8_4_ = auVar4._12_4_;
    auVar33._12_4_ = auVar4._8_4_;
    auVar34 = minps(auVar33,auVar4);
    auVar4 = *(undefined1 (*) [16])pNVar2;
    auVar42._8_4_ = auVar4._0_4_;
    auVar42._0_8_ = auVar4._8_8_;
    auVar42._12_4_ = auVar4._4_4_;
    auVar4 = minps(auVar42,auVar4);
    local_38._4_4_ = auVar34._0_4_;
    auVar6._4_4_ = auVar4._0_4_;
    auVar6._0_4_ = auVar4._4_4_;
    auVar6._8_4_ = auVar4._12_4_;
    auVar6._12_4_ = auVar4._8_4_;
    auVar34 = minps(auVar6,auVar4);
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x30);
    local_38._0_4_ = auVar34._0_4_;
    auVar34 = *(undefined1 (*) [16])(pNVar2 + 0x50);
    auVar24._8_4_ = auVar34._0_4_;
    auVar24._0_8_ = auVar34._8_8_;
    auVar24._12_4_ = auVar34._4_4_;
    auVar34 = maxps(auVar24,auVar34);
    auVar35._4_4_ = auVar34._0_4_;
    auVar35._0_4_ = auVar34._4_4_;
    auVar35._8_4_ = auVar34._12_4_;
    auVar35._12_4_ = auVar34._8_4_;
    auVar34 = maxps(auVar35,auVar34);
    auVar25._8_4_ = auVar4._0_4_;
    auVar25._0_8_ = auVar4._8_8_;
    auVar25._12_4_ = auVar4._4_4_;
    auVar4 = maxps(auVar25,auVar4);
    uStack_20 = auVar34._0_4_;
    auVar43._4_4_ = auVar4._0_4_;
    auVar43._0_4_ = auVar4._4_4_;
    auVar43._8_4_ = auVar4._12_4_;
    auVar43._12_4_ = auVar4._8_4_;
    auVar34 = maxps(auVar43,auVar4);
    auVar4 = *(undefined1 (*) [16])(pNVar2 + 0x10);
    auVar50._8_4_ = auVar4._0_4_;
    auVar50._0_8_ = auVar4._8_8_;
    auVar50._12_4_ = auVar4._4_4_;
    auVar4 = maxps(auVar50,auVar4);
    uStack_24 = auVar34._0_4_;
    auVar26._4_4_ = auVar4._0_4_;
    auVar26._0_4_ = auVar4._4_4_;
    auVar26._8_4_ = auVar4._12_4_;
    auVar26._12_4_ = auVar4._8_4_;
    auVar4 = maxps(auVar26,auVar4);
    local_28 = auVar4._0_4_;
  }
  else {
    GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
              ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)param_1,
               uVar1 >> 1,local_38);
  }
  *(undefined4 *)param_3 = (undefined4)local_98;
  *(undefined4 *)(param_3 + 4) = (undefined4)local_78;
  *(undefined4 *)(param_3 + 8) = (undefined4)local_58;
  *(undefined4 *)(param_3 + 0xc) = local_38._0_4_;
  *(ulong *)(param_3 + 0x10) = CONCAT44((undefined4)local_68,(undefined4)local_88);
  *(ulong *)(param_3 + 0x18) = CONCAT44(local_28,(undefined4)local_48);
  *(undefined4 *)(param_3 + 0x20) = local_98._4_4_;
  *(undefined4 *)(param_3 + 0x24) = local_78._4_4_;
  *(undefined4 *)(param_3 + 0x28) = local_58._4_4_;
  *(undefined4 *)(param_3 + 0x2c) = local_38._4_4_;
  *(undefined4 *)(param_3 + 0x30) = local_88._4_4_;
  *(undefined4 *)(param_3 + 0x34) = local_68._4_4_;
  *(undefined4 *)(param_3 + 0x38) = local_48._4_4_;
  *(undefined4 *)(param_3 + 0x3c) = uStack_24;
  *(ulong *)(param_3 + 0x40) = CONCAT44((undefined4)uStack_70,(undefined4)uStack_90);
  *(ulong *)(param_3 + 0x48) = CONCAT44(local_38._8_4_,(undefined4)uStack_50);
  *(ulong *)(param_3 + 0x50) = CONCAT44((undefined4)uStack_60,(undefined4)uStack_80);
  *(ulong *)(param_3 + 0x58) = CONCAT44(uStack_20,(undefined4)uStack_40);
  return;
}

