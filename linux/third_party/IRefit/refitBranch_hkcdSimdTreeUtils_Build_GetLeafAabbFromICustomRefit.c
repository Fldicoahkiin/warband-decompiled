// void hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>(hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit const&, hkcdSimdTree::Node*, int, int)  Linux 0x116d690

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>(hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit
   const&, hkcdSimdTree::Node*, int, int) */

void hkcdSimdTreeUtils::Build::IRefit::
     _refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
               (GetLeafAabbFromICustomRefit *param_1,Node *param_2,int param_3,int param_4)

{
  Node *pNVar1;
  Node *pNVar2;
  Node *pNVar4;
  Node *pNVar3;
  uint uVar5;
  undefined4 uVar6;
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
  undefined4 uVar26;
  undefined1 auVar27 [12];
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
  undefined4 uVar39;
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
  undefined8 local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  ulong uStack_60;
  undefined4 local_58 [10];
  
  if (param_4 != 0) {
    pNVar2 = param_2 + ((long)param_3 + -1 + (long)param_4) * 0x70;
    pNVar4 = pNVar2;
    do {
      pNVar3 = pNVar4 + -0x70;
      uVar5 = *(uint *)(pNVar4 + 0x60);
      if (uVar5 == 0) {
        uVar5 = *(uint *)(pNVar4 + 100);
        local_b8 = 0x7f7fffee7f7fffee;
        uStack_b0 = 0x7f7fffee7f7fffee;
        local_a8 = 0xff7fffeeff7fffee;
        uStack_a0 = 0xff7fffeeff7fffee;
        if (uVar5 == 0) goto LAB_0116d893;
LAB_0116d739:
        if ((uVar5 & 1) == 0) {
          pNVar1 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x40);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x20);
          auVar20._8_4_ = auVar11._0_4_;
          auVar20._0_8_ = auVar11._8_8_;
          auVar20._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar20,auVar11);
          auVar37._4_4_ = auVar11._0_4_;
          auVar37._0_4_ = auVar11._4_4_;
          auVar37._8_4_ = auVar11._12_4_;
          auVar37._12_4_ = auVar11._8_4_;
          auVar31 = minps(auVar37,auVar11);
          auVar21._8_4_ = auVar43._0_4_;
          auVar21._0_8_ = auVar43._8_8_;
          auVar21._12_4_ = auVar43._4_4_;
          auVar11 = minps(auVar21,auVar43);
          uStack_90 = (ulong)auVar31._0_4_;
          auVar47._4_4_ = auVar11._0_4_;
          auVar47._0_4_ = auVar11._4_4_;
          auVar47._8_4_ = auVar11._12_4_;
          auVar47._12_4_ = auVar11._8_4_;
          auVar43 = minps(auVar47,auVar11);
          auVar11 = *(undefined1 (*) [16])pNVar1;
          auVar55._8_4_ = auVar11._0_4_;
          auVar55._0_8_ = auVar11._8_8_;
          auVar55._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar55,auVar11);
          auVar22._4_4_ = auVar11._0_4_;
          auVar22._0_4_ = auVar11._4_4_;
          auVar22._8_4_ = auVar11._12_4_;
          auVar22._12_4_ = auVar11._8_4_;
          auVar11 = minps(auVar22,auVar11);
          local_98 = CONCAT44(auVar43._0_4_,auVar11._0_4_);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x50);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x30);
          auVar23._8_4_ = auVar11._0_4_;
          auVar23._0_8_ = auVar11._8_8_;
          auVar23._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar23,auVar11);
          auVar38._4_4_ = auVar11._0_4_;
          auVar38._0_4_ = auVar11._4_4_;
          auVar38._8_4_ = auVar11._12_4_;
          auVar38._12_4_ = auVar11._8_4_;
          auVar31 = maxps(auVar38,auVar11);
          auVar24._8_4_ = auVar43._0_4_;
          auVar24._0_8_ = auVar43._8_8_;
          auVar24._12_4_ = auVar43._4_4_;
          auVar11 = maxps(auVar24,auVar43);
          uStack_80 = (ulong)auVar31._0_4_;
          auVar48._4_4_ = auVar11._0_4_;
          auVar48._0_4_ = auVar11._4_4_;
          auVar48._8_4_ = auVar11._12_4_;
          auVar48._12_4_ = auVar11._8_4_;
          auVar43 = maxps(auVar48,auVar11);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x10);
          auVar56._8_4_ = auVar11._0_4_;
          auVar56._0_8_ = auVar11._8_8_;
          auVar56._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar56,auVar11);
          auVar25._4_4_ = auVar11._0_4_;
          auVar25._0_4_ = auVar11._4_4_;
          auVar25._8_4_ = auVar11._12_4_;
          auVar25._12_4_ = auVar11._8_4_;
          auVar11 = maxps(auVar25,auVar11);
          local_88 = CONCAT44(auVar43._0_4_,auVar11._0_4_);
        }
        else {
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,uVar5 >> 1,&local_98);
        }
        uVar5 = *(uint *)(pNVar4 + 0x68);
        if (uVar5 != 0) goto LAB_0116d762;
LAB_0116d8c0:
        uVar5 = *(uint *)(pNVar4 + 0x6c);
        local_78 = 0x7f7fffee7f7fffee;
        uStack_70 = 0x7f7fffee7f7fffee;
        local_68 = 0xff7fffeeff7fffee;
        uStack_60 = 0xff7fffeeff7fffee;
        if (uVar5 == 0) goto LAB_0116d8ed;
LAB_0116d78b:
        if ((uVar5 & 1) == 0) {
          pNVar1 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x40);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x20);
          auVar10._8_4_ = auVar11._0_4_;
          auVar10._0_8_ = auVar11._8_8_;
          auVar10._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar10,auVar11);
          auVar30._4_4_ = auVar11._0_4_;
          auVar30._0_4_ = auVar11._4_4_;
          auVar30._8_4_ = auVar11._12_4_;
          auVar30._12_4_ = auVar11._8_4_;
          auVar31 = minps(auVar30,auVar11);
          auVar12._8_4_ = auVar43._0_4_;
          auVar12._0_8_ = auVar43._8_8_;
          auVar12._12_4_ = auVar43._4_4_;
          auVar11 = minps(auVar12,auVar43);
          uVar26 = auVar31._0_4_;
          auVar42._4_4_ = auVar11._0_4_;
          auVar42._0_4_ = auVar11._4_4_;
          auVar42._8_4_ = auVar11._12_4_;
          auVar42._12_4_ = auVar11._8_4_;
          auVar43 = minps(auVar42,auVar11);
          auVar11 = *(undefined1 (*) [16])pNVar1;
          auVar51._8_4_ = auVar11._0_4_;
          auVar51._0_8_ = auVar11._8_8_;
          auVar51._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar51,auVar11);
          uVar39 = auVar43._0_4_;
          auVar13._4_4_ = auVar11._0_4_;
          auVar13._0_4_ = auVar11._4_4_;
          auVar13._8_4_ = auVar11._12_4_;
          auVar13._12_4_ = auVar11._8_4_;
          auVar43 = minps(auVar13,auVar11);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x30);
          uVar6 = auVar43._0_4_;
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x50);
          auVar32._8_4_ = auVar43._0_4_;
          auVar32._0_8_ = auVar43._8_8_;
          auVar32._12_4_ = auVar43._4_4_;
          auVar43 = maxps(auVar32,auVar43);
          auVar44._4_4_ = auVar43._0_4_;
          auVar44._0_4_ = auVar43._4_4_;
          auVar44._8_4_ = auVar43._12_4_;
          auVar44._12_4_ = auVar43._8_4_;
          auVar43 = maxps(auVar44,auVar43);
          auVar33._8_4_ = auVar11._0_4_;
          auVar33._0_8_ = auVar11._8_8_;
          auVar33._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar33,auVar11);
          auVar52._4_4_ = auVar11._0_4_;
          auVar52._0_4_ = auVar11._4_4_;
          auVar52._8_4_ = auVar11._12_4_;
          auVar52._12_4_ = auVar11._8_4_;
          auVar31 = maxps(auVar52,auVar11);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x10);
          auVar57._8_4_ = auVar11._0_4_;
          auVar57._0_8_ = auVar11._8_8_;
          auVar57._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar57,auVar11);
          auVar34._4_4_ = auVar11._0_4_;
          auVar34._0_4_ = auVar11._4_4_;
          auVar34._8_4_ = auVar11._12_4_;
          auVar34._12_4_ = auVar11._8_4_;
          auVar11 = maxps(auVar34,auVar11);
          auVar27._4_4_ = auVar31._0_4_;
          auVar27._0_4_ = auVar11._0_4_;
          auVar27._8_4_ = auVar43._0_4_;
        }
        else {
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,uVar5 >> 1,local_58);
          auVar27 = local_58._16_12_;
          uVar6 = local_58[0];
          uVar39 = local_58[1];
          uVar26 = local_58[2];
        }
      }
      else {
        if ((uVar5 & 1) == 0) {
          pNVar1 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x40);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x20);
          auVar31._8_4_ = auVar11._0_4_;
          auVar31._0_8_ = auVar11._8_8_;
          auVar31._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar31,auVar11);
          auVar28._4_4_ = auVar11._0_4_;
          auVar28._0_4_ = auVar11._4_4_;
          auVar28._8_4_ = auVar11._12_4_;
          auVar28._12_4_ = auVar11._8_4_;
          auVar31 = minps(auVar28,auVar11);
          auVar11._8_4_ = auVar43._0_4_;
          auVar11._0_8_ = auVar43._8_8_;
          auVar11._12_4_ = auVar43._4_4_;
          auVar11 = minps(auVar11,auVar43);
          uStack_b0 = (ulong)auVar31._0_4_;
          auVar40._4_4_ = auVar11._0_4_;
          auVar40._0_4_ = auVar11._4_4_;
          auVar40._8_4_ = auVar11._12_4_;
          auVar40._12_4_ = auVar11._8_4_;
          auVar31 = minps(auVar40,auVar11);
          auVar11 = *(undefined1 (*) [16])pNVar1;
          auVar49._8_4_ = auVar11._0_4_;
          auVar49._0_8_ = auVar11._8_8_;
          auVar49._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar49,auVar11);
          auVar43._4_4_ = auVar11._0_4_;
          auVar43._0_4_ = auVar11._4_4_;
          auVar43._8_4_ = auVar11._12_4_;
          auVar43._12_4_ = auVar11._8_4_;
          auVar11 = minps(auVar43,auVar11);
          local_b8 = CONCAT44(auVar31._0_4_,auVar11._0_4_);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x50);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x30);
          auVar7._8_4_ = auVar11._0_4_;
          auVar7._0_8_ = auVar11._8_8_;
          auVar7._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar7,auVar11);
          auVar29._4_4_ = auVar11._0_4_;
          auVar29._0_4_ = auVar11._4_4_;
          auVar29._8_4_ = auVar11._12_4_;
          auVar29._12_4_ = auVar11._8_4_;
          auVar31 = maxps(auVar29,auVar11);
          auVar8._8_4_ = auVar43._0_4_;
          auVar8._0_8_ = auVar43._8_8_;
          auVar8._12_4_ = auVar43._4_4_;
          auVar11 = maxps(auVar8,auVar43);
          uStack_a0 = (ulong)auVar31._0_4_;
          auVar41._4_4_ = auVar11._0_4_;
          auVar41._0_4_ = auVar11._4_4_;
          auVar41._8_4_ = auVar11._12_4_;
          auVar41._12_4_ = auVar11._8_4_;
          auVar43 = maxps(auVar41,auVar11);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x10);
          auVar50._8_4_ = auVar11._0_4_;
          auVar50._0_8_ = auVar11._8_8_;
          auVar50._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar50,auVar11);
          auVar9._4_4_ = auVar11._0_4_;
          auVar9._0_4_ = auVar11._4_4_;
          auVar9._8_4_ = auVar11._12_4_;
          auVar9._12_4_ = auVar11._8_4_;
          auVar11 = maxps(auVar9,auVar11);
          local_a8 = CONCAT44(auVar43._0_4_,auVar11._0_4_);
        }
        else {
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,uVar5 >> 1,&local_b8);
        }
        uVar5 = *(uint *)(pNVar4 + 100);
        if (uVar5 != 0) goto LAB_0116d739;
LAB_0116d893:
        uVar5 = *(uint *)(pNVar4 + 0x68);
        local_98 = 0x7f7fffee7f7fffee;
        uStack_90 = 0x7f7fffee7f7fffee;
        local_88 = 0xff7fffeeff7fffee;
        uStack_80 = 0xff7fffeeff7fffee;
        if (uVar5 == 0) goto LAB_0116d8c0;
LAB_0116d762:
        if ((uVar5 & 1) == 0) {
          pNVar1 = param_2 + (ulong)(uVar5 >> 1) * 0x70;
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x40);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x20);
          auVar14._8_4_ = auVar11._0_4_;
          auVar14._0_8_ = auVar11._8_8_;
          auVar14._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar14,auVar11);
          auVar35._4_4_ = auVar11._0_4_;
          auVar35._0_4_ = auVar11._4_4_;
          auVar35._8_4_ = auVar11._12_4_;
          auVar35._12_4_ = auVar11._8_4_;
          auVar31 = minps(auVar35,auVar11);
          auVar15._8_4_ = auVar43._0_4_;
          auVar15._0_8_ = auVar43._8_8_;
          auVar15._12_4_ = auVar43._4_4_;
          auVar11 = minps(auVar15,auVar43);
          uStack_70 = (ulong)auVar31._0_4_;
          auVar45._4_4_ = auVar11._0_4_;
          auVar45._0_4_ = auVar11._4_4_;
          auVar45._8_4_ = auVar11._12_4_;
          auVar45._12_4_ = auVar11._8_4_;
          auVar43 = minps(auVar45,auVar11);
          auVar11 = *(undefined1 (*) [16])pNVar1;
          auVar53._8_4_ = auVar11._0_4_;
          auVar53._0_8_ = auVar11._8_8_;
          auVar53._12_4_ = auVar11._4_4_;
          auVar11 = minps(auVar53,auVar11);
          auVar16._4_4_ = auVar11._0_4_;
          auVar16._0_4_ = auVar11._4_4_;
          auVar16._8_4_ = auVar11._12_4_;
          auVar16._12_4_ = auVar11._8_4_;
          auVar11 = minps(auVar16,auVar11);
          local_78 = CONCAT44(auVar43._0_4_,auVar11._0_4_);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x50);
          auVar43 = *(undefined1 (*) [16])(pNVar1 + 0x30);
          auVar17._8_4_ = auVar11._0_4_;
          auVar17._0_8_ = auVar11._8_8_;
          auVar17._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar17,auVar11);
          auVar36._4_4_ = auVar11._0_4_;
          auVar36._0_4_ = auVar11._4_4_;
          auVar36._8_4_ = auVar11._12_4_;
          auVar36._12_4_ = auVar11._8_4_;
          auVar31 = maxps(auVar36,auVar11);
          auVar18._8_4_ = auVar43._0_4_;
          auVar18._0_8_ = auVar43._8_8_;
          auVar18._12_4_ = auVar43._4_4_;
          auVar11 = maxps(auVar18,auVar43);
          uStack_60 = (ulong)auVar31._0_4_;
          auVar46._4_4_ = auVar11._0_4_;
          auVar46._0_4_ = auVar11._4_4_;
          auVar46._8_4_ = auVar11._12_4_;
          auVar46._12_4_ = auVar11._8_4_;
          auVar43 = maxps(auVar46,auVar11);
          auVar11 = *(undefined1 (*) [16])(pNVar1 + 0x10);
          auVar54._8_4_ = auVar11._0_4_;
          auVar54._0_8_ = auVar11._8_8_;
          auVar54._12_4_ = auVar11._4_4_;
          auVar11 = maxps(auVar54,auVar11);
          auVar19._4_4_ = auVar11._0_4_;
          auVar19._0_4_ = auVar11._4_4_;
          auVar19._8_4_ = auVar11._12_4_;
          auVar19._12_4_ = auVar11._8_4_;
          auVar11 = maxps(auVar19,auVar11);
          local_68 = CONCAT44(auVar43._0_4_,auVar11._0_4_);
        }
        else {
          (**(code **)(**(long **)param_1 + 0x10))(*(long **)param_1,uVar5 >> 1,&local_78);
        }
        uVar5 = *(uint *)(pNVar4 + 0x6c);
        if (uVar5 != 0) goto LAB_0116d78b;
LAB_0116d8ed:
        auVar27._8_4_ = 0xff7fffee;
        auVar27._0_8_ = 0xff7fffeeff7fffee;
        uVar6 = 0x7f7fffee;
        uVar39 = 0x7f7fffee;
        uVar26 = 0x7f7fffee;
      }
      *(undefined4 *)pNVar4 = (undefined4)local_b8;
      *(undefined4 *)(pNVar4 + 4) = (undefined4)local_98;
      *(undefined4 *)(pNVar4 + 8) = (undefined4)local_78;
      *(undefined4 *)(pNVar4 + 0xc) = uVar6;
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0x80 - (long)pNVar2))) =
           CONCAT44((undefined4)local_88,(undefined4)local_a8);
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0x80 - (long)pNVar2)) + 8) =
           CONCAT44(auVar27._0_4_,(undefined4)local_68);
      pNVar4 = pNVar2 + (long)(pNVar3 + (0x90 - (long)pNVar2));
      *(undefined4 *)pNVar4 = local_b8._4_4_;
      *(undefined4 *)(pNVar4 + 4) = local_98._4_4_;
      *(undefined4 *)(pNVar4 + 8) = local_78._4_4_;
      *(undefined4 *)(pNVar4 + 0xc) = uVar39;
      pNVar4 = pNVar2 + (long)(pNVar3 + (0xa0 - (long)pNVar2));
      *(undefined4 *)pNVar4 = local_a8._4_4_;
      *(undefined4 *)(pNVar4 + 4) = local_88._4_4_;
      *(undefined4 *)(pNVar4 + 8) = local_68._4_4_;
      *(int *)(pNVar4 + 0xc) = auVar27._4_4_;
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0xb0 - (long)pNVar2))) =
           CONCAT44((undefined4)uStack_90,(undefined4)uStack_b0);
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0xb0 - (long)pNVar2)) + 8) =
           CONCAT44(uVar26,(undefined4)uStack_70);
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0xc0 - (long)pNVar2))) =
           CONCAT44((undefined4)uStack_80,(undefined4)uStack_a0);
      *(ulong *)(pNVar2 + (long)(pNVar3 + (0xc0 - (long)pNVar2)) + 8) =
           CONCAT44(auVar27._8_4_,(undefined4)uStack_60);
      pNVar4 = pNVar3;
    } while (param_2 + (long)param_3 * 0x70 <= pNVar3);
  }
  return;
}

