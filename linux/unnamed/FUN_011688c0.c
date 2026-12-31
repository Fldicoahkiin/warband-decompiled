// FUN_011688c0  Linux 0x11688c0

void FUN_011688c0(long param_1,undefined8 param_2,undefined4 param_3,long param_4,int param_5,
                 int param_6)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar3;
  undefined4 *puVar2;
  uint uVar4;
  undefined4 uVar5;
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
  undefined4 uVar25;
  undefined1 auVar26 [12];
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
  undefined4 uVar38;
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
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  ulong uStack_120;
  undefined8 local_118;
  ulong uStack_110;
  undefined8 local_108;
  ulong uStack_100;
  undefined8 local_f8;
  ulong uStack_f0;
  undefined8 local_e8;
  ulong uStack_e0;
  hkAabb local_d8 [32];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  local_b8 = *(undefined8 *)(param_1 + 0x10);
  local_b0 = *(undefined8 *)(param_1 + 0x18);
  local_a8 = *(undefined8 *)(param_1 + 0x20);
  local_a0 = *(undefined8 *)(param_1 + 0x28);
  local_98 = *(undefined8 *)(param_1 + 0x30);
  local_90 = *(undefined8 *)(param_1 + 0x38);
  local_88 = *(undefined8 *)(param_1 + 0x40);
  local_80 = *(undefined8 *)(param_1 + 0x48);
  local_78 = *(undefined8 *)(param_1 + 0x50);
  local_70 = *(undefined8 *)(param_1 + 0x58);
  local_68 = *(undefined8 *)(param_1 + 0x60);
  local_60 = *(undefined8 *)(param_1 + 0x68);
  local_58 = *(undefined8 *)(param_1 + 0x70);
  local_50 = *(undefined8 *)(param_1 + 0x78);
  local_3c = (1 << ((byte)param_3 & 0x1f)) + -1;
  if (param_6 != 0) {
    puVar2 = (undefined4 *)(((long)param_5 + -1 + (long)param_6) * 0x70 + param_4);
    local_48 = param_2;
    local_40 = param_3;
    do {
      puVar3 = puVar2 + -0x1c;
      uVar4 = puVar2[0x18];
      if (uVar4 == 0) {
        uVar4 = puVar2[0x19];
        local_138 = 0x7f7fffee7f7fffee;
        uStack_130 = 0x7f7fffee7f7fffee;
        local_128 = 0xff7fffeeff7fffee;
        uStack_120 = 0xff7fffeeff7fffee;
        if (uVar4 == 0) goto LAB_01168b93;
LAB_01168a34:
        if ((uVar4 & 1) == 0) {
          pauVar1 = (undefined1 (*) [16])((ulong)(uVar4 >> 1) * 0x70 + param_4);
          auVar10 = pauVar1[4];
          auVar42 = pauVar1[2];
          auVar19._8_4_ = auVar10._0_4_;
          auVar19._0_8_ = auVar10._8_8_;
          auVar19._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar19,auVar10);
          auVar36._4_4_ = auVar10._0_4_;
          auVar36._0_4_ = auVar10._4_4_;
          auVar36._8_4_ = auVar10._12_4_;
          auVar36._12_4_ = auVar10._8_4_;
          auVar30 = minps(auVar36,auVar10);
          auVar20._8_4_ = auVar42._0_4_;
          auVar20._0_8_ = auVar42._8_8_;
          auVar20._12_4_ = auVar42._4_4_;
          auVar10 = minps(auVar20,auVar42);
          uStack_110 = (ulong)auVar30._0_4_;
          auVar46._4_4_ = auVar10._0_4_;
          auVar46._0_4_ = auVar10._4_4_;
          auVar46._8_4_ = auVar10._12_4_;
          auVar46._12_4_ = auVar10._8_4_;
          auVar42 = minps(auVar46,auVar10);
          auVar10 = *pauVar1;
          auVar54._8_4_ = auVar10._0_4_;
          auVar54._0_8_ = auVar10._8_8_;
          auVar54._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar54,auVar10);
          auVar21._4_4_ = auVar10._0_4_;
          auVar21._0_4_ = auVar10._4_4_;
          auVar21._8_4_ = auVar10._12_4_;
          auVar21._12_4_ = auVar10._8_4_;
          auVar10 = minps(auVar21,auVar10);
          local_118 = CONCAT44(auVar42._0_4_,auVar10._0_4_);
          auVar10 = pauVar1[5];
          auVar42 = pauVar1[3];
          auVar22._8_4_ = auVar10._0_4_;
          auVar22._0_8_ = auVar10._8_8_;
          auVar22._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar22,auVar10);
          auVar37._4_4_ = auVar10._0_4_;
          auVar37._0_4_ = auVar10._4_4_;
          auVar37._8_4_ = auVar10._12_4_;
          auVar37._12_4_ = auVar10._8_4_;
          auVar30 = maxps(auVar37,auVar10);
          auVar23._8_4_ = auVar42._0_4_;
          auVar23._0_8_ = auVar42._8_8_;
          auVar23._12_4_ = auVar42._4_4_;
          auVar10 = maxps(auVar23,auVar42);
          uStack_100 = (ulong)auVar30._0_4_;
          auVar47._4_4_ = auVar10._0_4_;
          auVar47._0_4_ = auVar10._4_4_;
          auVar47._8_4_ = auVar10._12_4_;
          auVar47._12_4_ = auVar10._8_4_;
          auVar42 = maxps(auVar47,auVar10);
          auVar10 = pauVar1[1];
          auVar55._8_4_ = auVar10._0_4_;
          auVar55._0_8_ = auVar10._8_8_;
          auVar55._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar55,auVar10);
          auVar24._4_4_ = auVar10._0_4_;
          auVar24._0_4_ = auVar10._4_4_;
          auVar24._8_4_ = auVar10._12_4_;
          auVar24._12_4_ = auVar10._8_4_;
          auVar10 = maxps(auVar24,auVar10);
          local_108 = CONCAT44(auVar42._0_4_,auVar10._0_4_);
        }
        else {
          hkcdSimdTreeUtils::Build::IRefit::
          GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
                    ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)&local_b8,
                     uVar4 >> 1,(hkAabb *)&local_118);
        }
        uVar4 = puVar2[0x1a];
        if (uVar4 != 0) goto LAB_01168a60;
LAB_01168bc0:
        uVar4 = puVar2[0x1b];
        local_f8 = 0x7f7fffee7f7fffee;
        uStack_f0 = 0x7f7fffee7f7fffee;
        local_e8 = 0xff7fffeeff7fffee;
        uStack_e0 = 0xff7fffeeff7fffee;
        if (uVar4 == 0) goto LAB_01168bed;
LAB_01168a8c:
        if ((uVar4 & 1) == 0) {
          pauVar1 = (undefined1 (*) [16])((ulong)(uVar4 >> 1) * 0x70 + param_4);
          auVar10 = pauVar1[4];
          auVar42 = pauVar1[2];
          auVar9._8_4_ = auVar10._0_4_;
          auVar9._0_8_ = auVar10._8_8_;
          auVar9._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar9,auVar10);
          auVar29._4_4_ = auVar10._0_4_;
          auVar29._0_4_ = auVar10._4_4_;
          auVar29._8_4_ = auVar10._12_4_;
          auVar29._12_4_ = auVar10._8_4_;
          auVar30 = minps(auVar29,auVar10);
          auVar11._8_4_ = auVar42._0_4_;
          auVar11._0_8_ = auVar42._8_8_;
          auVar11._12_4_ = auVar42._4_4_;
          auVar10 = minps(auVar11,auVar42);
          uVar25 = auVar30._0_4_;
          auVar41._4_4_ = auVar10._0_4_;
          auVar41._0_4_ = auVar10._4_4_;
          auVar41._8_4_ = auVar10._12_4_;
          auVar41._12_4_ = auVar10._8_4_;
          auVar42 = minps(auVar41,auVar10);
          auVar10 = *pauVar1;
          auVar50._8_4_ = auVar10._0_4_;
          auVar50._0_8_ = auVar10._8_8_;
          auVar50._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar50,auVar10);
          uVar38 = auVar42._0_4_;
          auVar12._4_4_ = auVar10._0_4_;
          auVar12._0_4_ = auVar10._4_4_;
          auVar12._8_4_ = auVar10._12_4_;
          auVar12._12_4_ = auVar10._8_4_;
          auVar42 = minps(auVar12,auVar10);
          auVar10 = pauVar1[3];
          uVar5 = auVar42._0_4_;
          auVar42 = pauVar1[5];
          auVar31._8_4_ = auVar42._0_4_;
          auVar31._0_8_ = auVar42._8_8_;
          auVar31._12_4_ = auVar42._4_4_;
          auVar42 = maxps(auVar31,auVar42);
          auVar43._4_4_ = auVar42._0_4_;
          auVar43._0_4_ = auVar42._4_4_;
          auVar43._8_4_ = auVar42._12_4_;
          auVar43._12_4_ = auVar42._8_4_;
          auVar42 = maxps(auVar43,auVar42);
          auVar32._8_4_ = auVar10._0_4_;
          auVar32._0_8_ = auVar10._8_8_;
          auVar32._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar32,auVar10);
          auVar51._4_4_ = auVar10._0_4_;
          auVar51._0_4_ = auVar10._4_4_;
          auVar51._8_4_ = auVar10._12_4_;
          auVar51._12_4_ = auVar10._8_4_;
          auVar30 = maxps(auVar51,auVar10);
          auVar10 = pauVar1[1];
          auVar56._8_4_ = auVar10._0_4_;
          auVar56._0_8_ = auVar10._8_8_;
          auVar56._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar56,auVar10);
          auVar33._4_4_ = auVar10._0_4_;
          auVar33._0_4_ = auVar10._4_4_;
          auVar33._8_4_ = auVar10._12_4_;
          auVar33._12_4_ = auVar10._8_4_;
          auVar10 = maxps(auVar33,auVar10);
          auVar26._4_4_ = auVar30._0_4_;
          auVar26._0_4_ = auVar10._0_4_;
          auVar26._8_4_ = auVar42._0_4_;
        }
        else {
          hkcdSimdTreeUtils::Build::IRefit::
          GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
                    ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)&local_b8,
                     uVar4 >> 1,local_d8);
          auVar26 = local_d8._16_12_;
          uVar5 = local_d8._0_4_;
          uVar38 = local_d8._4_4_;
          uVar25 = local_d8._8_4_;
        }
      }
      else {
        if ((uVar4 & 1) == 0) {
          pauVar1 = (undefined1 (*) [16])((ulong)(uVar4 >> 1) * 0x70 + param_4);
          auVar10 = pauVar1[4];
          auVar42 = pauVar1[2];
          auVar30._8_4_ = auVar10._0_4_;
          auVar30._0_8_ = auVar10._8_8_;
          auVar30._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar30,auVar10);
          auVar27._4_4_ = auVar10._0_4_;
          auVar27._0_4_ = auVar10._4_4_;
          auVar27._8_4_ = auVar10._12_4_;
          auVar27._12_4_ = auVar10._8_4_;
          auVar30 = minps(auVar27,auVar10);
          auVar10._8_4_ = auVar42._0_4_;
          auVar10._0_8_ = auVar42._8_8_;
          auVar10._12_4_ = auVar42._4_4_;
          auVar10 = minps(auVar10,auVar42);
          uStack_130 = (ulong)auVar30._0_4_;
          auVar39._4_4_ = auVar10._0_4_;
          auVar39._0_4_ = auVar10._4_4_;
          auVar39._8_4_ = auVar10._12_4_;
          auVar39._12_4_ = auVar10._8_4_;
          auVar30 = minps(auVar39,auVar10);
          auVar10 = *pauVar1;
          auVar48._8_4_ = auVar10._0_4_;
          auVar48._0_8_ = auVar10._8_8_;
          auVar48._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar48,auVar10);
          auVar42._4_4_ = auVar10._0_4_;
          auVar42._0_4_ = auVar10._4_4_;
          auVar42._8_4_ = auVar10._12_4_;
          auVar42._12_4_ = auVar10._8_4_;
          auVar10 = minps(auVar42,auVar10);
          local_138 = CONCAT44(auVar30._0_4_,auVar10._0_4_);
          auVar10 = pauVar1[5];
          auVar42 = pauVar1[3];
          auVar6._8_4_ = auVar10._0_4_;
          auVar6._0_8_ = auVar10._8_8_;
          auVar6._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar6,auVar10);
          auVar28._4_4_ = auVar10._0_4_;
          auVar28._0_4_ = auVar10._4_4_;
          auVar28._8_4_ = auVar10._12_4_;
          auVar28._12_4_ = auVar10._8_4_;
          auVar30 = maxps(auVar28,auVar10);
          auVar7._8_4_ = auVar42._0_4_;
          auVar7._0_8_ = auVar42._8_8_;
          auVar7._12_4_ = auVar42._4_4_;
          auVar10 = maxps(auVar7,auVar42);
          uStack_120 = (ulong)auVar30._0_4_;
          auVar40._4_4_ = auVar10._0_4_;
          auVar40._0_4_ = auVar10._4_4_;
          auVar40._8_4_ = auVar10._12_4_;
          auVar40._12_4_ = auVar10._8_4_;
          auVar42 = maxps(auVar40,auVar10);
          auVar10 = pauVar1[1];
          auVar49._8_4_ = auVar10._0_4_;
          auVar49._0_8_ = auVar10._8_8_;
          auVar49._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar49,auVar10);
          auVar8._4_4_ = auVar10._0_4_;
          auVar8._0_4_ = auVar10._4_4_;
          auVar8._8_4_ = auVar10._12_4_;
          auVar8._12_4_ = auVar10._8_4_;
          auVar10 = maxps(auVar8,auVar10);
          local_128 = CONCAT44(auVar42._0_4_,auVar10._0_4_);
        }
        else {
          hkcdSimdTreeUtils::Build::IRefit::
          GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
                    ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)&local_b8,
                     uVar4 >> 1,(hkAabb *)&local_138);
        }
        uVar4 = puVar2[0x19];
        if (uVar4 != 0) goto LAB_01168a34;
LAB_01168b93:
        uVar4 = puVar2[0x1a];
        local_118 = 0x7f7fffee7f7fffee;
        uStack_110 = 0x7f7fffee7f7fffee;
        local_108 = 0xff7fffeeff7fffee;
        uStack_100 = 0xff7fffeeff7fffee;
        if (uVar4 == 0) goto LAB_01168bc0;
LAB_01168a60:
        if ((uVar4 & 1) == 0) {
          pauVar1 = (undefined1 (*) [16])((ulong)(uVar4 >> 1) * 0x70 + param_4);
          auVar10 = pauVar1[4];
          auVar42 = pauVar1[2];
          auVar13._8_4_ = auVar10._0_4_;
          auVar13._0_8_ = auVar10._8_8_;
          auVar13._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar13,auVar10);
          auVar34._4_4_ = auVar10._0_4_;
          auVar34._0_4_ = auVar10._4_4_;
          auVar34._8_4_ = auVar10._12_4_;
          auVar34._12_4_ = auVar10._8_4_;
          auVar30 = minps(auVar34,auVar10);
          auVar14._8_4_ = auVar42._0_4_;
          auVar14._0_8_ = auVar42._8_8_;
          auVar14._12_4_ = auVar42._4_4_;
          auVar10 = minps(auVar14,auVar42);
          uStack_f0 = (ulong)auVar30._0_4_;
          auVar44._4_4_ = auVar10._0_4_;
          auVar44._0_4_ = auVar10._4_4_;
          auVar44._8_4_ = auVar10._12_4_;
          auVar44._12_4_ = auVar10._8_4_;
          auVar42 = minps(auVar44,auVar10);
          auVar10 = *pauVar1;
          auVar52._8_4_ = auVar10._0_4_;
          auVar52._0_8_ = auVar10._8_8_;
          auVar52._12_4_ = auVar10._4_4_;
          auVar10 = minps(auVar52,auVar10);
          auVar15._4_4_ = auVar10._0_4_;
          auVar15._0_4_ = auVar10._4_4_;
          auVar15._8_4_ = auVar10._12_4_;
          auVar15._12_4_ = auVar10._8_4_;
          auVar10 = minps(auVar15,auVar10);
          local_f8 = CONCAT44(auVar42._0_4_,auVar10._0_4_);
          auVar10 = pauVar1[5];
          auVar42 = pauVar1[3];
          auVar16._8_4_ = auVar10._0_4_;
          auVar16._0_8_ = auVar10._8_8_;
          auVar16._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar16,auVar10);
          auVar35._4_4_ = auVar10._0_4_;
          auVar35._0_4_ = auVar10._4_4_;
          auVar35._8_4_ = auVar10._12_4_;
          auVar35._12_4_ = auVar10._8_4_;
          auVar30 = maxps(auVar35,auVar10);
          auVar17._8_4_ = auVar42._0_4_;
          auVar17._0_8_ = auVar42._8_8_;
          auVar17._12_4_ = auVar42._4_4_;
          auVar10 = maxps(auVar17,auVar42);
          uStack_e0 = (ulong)auVar30._0_4_;
          auVar45._4_4_ = auVar10._0_4_;
          auVar45._0_4_ = auVar10._4_4_;
          auVar45._8_4_ = auVar10._12_4_;
          auVar45._12_4_ = auVar10._8_4_;
          auVar42 = maxps(auVar45,auVar10);
          auVar10 = pauVar1[1];
          auVar53._8_4_ = auVar10._0_4_;
          auVar53._0_8_ = auVar10._8_8_;
          auVar53._12_4_ = auVar10._4_4_;
          auVar10 = maxps(auVar53,auVar10);
          auVar18._4_4_ = auVar10._0_4_;
          auVar18._0_4_ = auVar10._4_4_;
          auVar18._8_4_ = auVar10._12_4_;
          auVar18._12_4_ = auVar10._8_4_;
          auVar10 = maxps(auVar18,auVar10);
          local_e8 = CONCAT44(auVar42._0_4_,auVar10._0_4_);
        }
        else {
          hkcdSimdTreeUtils::Build::IRefit::
          GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::operator()
                    ((GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *)&local_b8,
                     uVar4 >> 1,(hkAabb *)&local_f8);
        }
        uVar4 = puVar2[0x1b];
        if (uVar4 != 0) goto LAB_01168a8c;
LAB_01168bed:
        auVar26._8_4_ = 0xff7fffee;
        auVar26._0_8_ = 0xff7fffeeff7fffee;
        uVar5 = 0x7f7fffee;
        uVar38 = 0x7f7fffee;
        uVar25 = 0x7f7fffee;
      }
      *puVar2 = (undefined4)local_138;
      puVar2[1] = (undefined4)local_118;
      puVar2[2] = (undefined4)local_f8;
      puVar2[3] = uVar5;
      *(ulong *)(puVar3 + 0x20) = CONCAT44((undefined4)local_108,(undefined4)local_128);
      *(ulong *)(puVar3 + 0x22) = CONCAT44(auVar26._0_4_,(undefined4)local_e8);
      puVar3[0x24] = local_138._4_4_;
      puVar3[0x25] = local_118._4_4_;
      puVar3[0x26] = local_f8._4_4_;
      puVar3[0x27] = uVar38;
      puVar3[0x28] = local_128._4_4_;
      puVar3[0x29] = local_108._4_4_;
      puVar3[0x2a] = local_e8._4_4_;
      puVar3[0x2b] = auVar26._4_4_;
      *(ulong *)(puVar3 + 0x2c) = CONCAT44((undefined4)uStack_110,(undefined4)uStack_130);
      *(ulong *)(puVar3 + 0x2e) = CONCAT44(uVar25,(undefined4)uStack_f0);
      *(ulong *)(puVar3 + 0x30) = CONCAT44((undefined4)uStack_100,(undefined4)uStack_120);
      *(ulong *)(puVar3 + 0x32) = CONCAT44(auVar26._8_4_,(undefined4)uStack_e0);
      puVar2 = puVar3;
    } while ((undefined4 *)((long)param_5 * 0x70 + param_4) <= puVar3);
  }
  return;
}

