// hkSimdInt<256>::compareFractions(hkSimdInt<256> const&, hkSimdInt<256> const&, hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1146330

/* hkSimdInt<256>::compareFractions(hkSimdInt<256> const&, hkSimdInt<256> const&, hkSimdInt<256>
   const&, hkSimdInt<256> const&) */

int hkSimdInt<256>::compareFractions
              (hkSimdInt *param_1,hkSimdInt *param_2,hkSimdInt *param_3,hkSimdInt *param_4)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  hkSimdInt *phVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar17;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar16;
  uint uVar18;
  undefined1 auVar15 [16];
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  long lVar29;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  ulong local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  ulong uStack_20;
  
  auVar10._4_4_ =
       -(uint)(((*(int *)(param_1 + 0x14) == 0 && *(int *)(param_1 + 4) == 0) &&
               (*(int *)(param_1 + 0x1c) == 0 && *(uint *)(param_1 + 0xc) == 0)) &&
              ((*(int *)(param_1 + 0x10) == 0 && *(int *)param_1 == 0) &&
              (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 8) == 0)));
  auVar10._0_4_ = (int)(*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) >> 0x1f;
  auVar10._8_4_ = (int)(*(uint *)(param_4 + 0xc) ^ *(uint *)(param_3 + 0xc)) >> 0x1f;
  auVar10._12_4_ =
       -(uint)(((*(int *)param_3 == 0 && *(int *)(param_3 + 0x10) == 0) &&
               (*(int *)(param_3 + 8) == 0 && *(int *)(param_3 + 0x18) == 0)) &&
              ((*(int *)(param_3 + 4) == 0 && *(int *)(param_3 + 0x14) == 0) &&
              (*(uint *)(param_3 + 0xc) == 0 && *(int *)(param_3 + 0x1c) == 0)));
  iVar7 = movmskps((int)param_2,auVar10);
  uVar3 = 0x5252ae03 >> ((char)iVar7 * '\x02' & 0x1fU) & 3;
  if (uVar3 == 3) {
    uVar3 = (uint)(iVar7 == 5);
    setAbs((hkSimdInt<256> *)&local_138,param_1);
    setAbs((hkSimdInt<256> *)&local_118,param_2);
    setAbs((hkSimdInt<256> *)&local_f8,param_3);
    setAbs((hkSimdInt<256> *)&local_d8,param_4);
    while( true ) {
      computeUnsignedDivMod
                ((hkSimdInt *)&local_138,(hkSimdInt *)&local_118,(hkSimdInt *)&local_b8,
                 (hkSimdInt *)&local_98);
      phVar6 = (hkSimdInt *)&local_58;
      computeUnsignedDivMod
                ((hkSimdInt *)&local_f8,(hkSimdInt *)&local_d8,(hkSimdInt *)&local_78,phVar6);
      uVar5 = SUB84(phVar6,0);
      local_38 = ~local_78;
      uStack_30 = ~uStack_70;
      local_28 = ~local_68;
      uStack_20 = ~uStack_60;
      uVar4 = increment((hkSimdInt<256> *)&local_38);
      uVar9 = (local_a8 & 0xffffffff) + (local_28 & 0xffffffff);
      uVar20 = (uVar9 >> 0x20) + (local_a8 >> 0x20) + (local_28 >> 0x20);
      auVar24._0_8_ = (uVar20 >> 0x20) + (uStack_a0 & 0xffffffff) + (uStack_20 & 0xffffffff);
      lVar29 = (auVar24._0_8_ >> 0x20) + (uStack_a0 >> 0x20) + (uStack_20 >> 0x20);
      auVar24._8_4_ = (int)(auVar24._0_8_ >> 0x20);
      auVar24._12_4_ = (int)((ulong)lVar29 >> 0x20);
      uVar21 = (local_b8 & 0xffffffff) + (local_38 & 0xffffffff);
      uVar23 = (uVar21 >> 0x20) + (local_b8 >> 0x20) + (local_38 >> 0x20);
      uVar26 = (uVar23 >> 0x20) + (uStack_b0 & 0xffffffff) + (uStack_30 & 0xffffffff);
      uVar21 = (uVar21 & 0xffffffff) + (auVar24._8_8_ >> 0x20);
      uVar23 = (uVar21 >> 0x20) + (uVar23 & 0xffffffff);
      uVar27 = (uVar23 >> 0x20) + (uVar26 & 0xffffffff);
      iVar28 = (int)((uVar27 >> 0x20) +
                    ((uVar26 >> 0x20) + (uStack_b0 >> 0x20) + (uStack_30 >> 0x20) & 0xffffffff));
      uVar8 = -(uint)((int)uVar21 == 0 && (int)uVar9 == 0);
      uVar16 = -(uint)((int)uVar23 == 0 && (int)uVar20 == 0);
      uVar17 = -(uint)((int)uVar27 == 0 && (int)auVar24._0_8_ == 0);
      uVar18 = -(uint)(iVar28 == 0 && (int)lVar29 == 0);
      uVar19 = uVar17 & uVar8;
      uVar22 = uVar18 & uVar16;
      uVar8 = uVar8 & uVar17;
      uVar16 = uVar16 & uVar18;
      auVar15._0_4_ = uVar22 & uVar19;
      auVar15._4_4_ = uVar19 & uVar22;
      auVar15._8_4_ = uVar16 & uVar8;
      auVar15._12_4_ = uVar8 & uVar16;
      iVar7 = movmskps(uVar4,auVar15);
      if (iVar7 == 0) {
        auVar25._12_4_ = iVar28 >> 0x1f;
        auVar25._4_4_ = auVar25._12_4_;
        auVar25._0_4_ = auVar25._12_4_;
        auVar25._8_4_ = auVar25._12_4_;
        iVar7 = movmskps(0,auVar25);
        iVar7 = (-(uint)(iVar7 == 0) & 2) - 1;
        if (uVar3 != 0) {
          iVar7 = -iVar7;
        }
        return iVar7;
      }
      uVar8 = -(uint)(local_58 == 0 && local_48 == 0);
      uVar16 = -(uint)(iStack_54 == 0 && iStack_44 == 0);
      uVar17 = -(uint)(iStack_50 == 0 && iStack_40 == 0);
      uVar18 = -(uint)(iStack_4c == 0 && iStack_3c == 0);
      uVar19 = uVar17 & uVar8;
      uVar22 = uVar18 & uVar16;
      auVar11._4_4_ = uVar22;
      auVar11._0_4_ = uVar19;
      uVar8 = uVar8 & uVar17;
      uVar16 = uVar16 & uVar18;
      auVar11._8_4_ = uVar8;
      auVar11._12_4_ = uVar16;
      auVar1._4_8_ = auVar11._8_8_;
      auVar1._0_4_ = uVar19;
      auVar12._0_8_ = auVar1._0_8_ << 0x20;
      auVar12._8_4_ = uVar16;
      auVar12._12_4_ = uVar8;
      auVar2._4_8_ = auVar12._8_8_;
      auVar2._0_4_ = uVar19 & uVar22;
      auVar13._0_8_ = auVar2._0_8_ << 0x20;
      auVar13._8_4_ = uVar16 & uVar8;
      auVar13._12_4_ = uVar8 & uVar16;
      auVar14._4_12_ = auVar13._4_12_;
      auVar14._0_4_ =
           -(uint)(((local_98 == 0 && local_88 == 0) && (iStack_90 == 0 && iStack_80 == 0)) &&
                  ((iStack_94 == 0 && iStack_84 == 0) && (iStack_8c == 0 && iStack_7c == 0)));
      uVar4 = movmskps(uVar5,auVar14);
      iVar7 = (0x53 >> ((byte)uVar4 & 3) * '\x02' & 3U) - 1;
      if (iVar7 != 2) break;
      local_138 = local_118;
      local_130 = local_110;
      local_128 = local_108;
      local_120 = local_100;
      local_118 = CONCAT44(iStack_94,local_98);
      local_110 = CONCAT44(iStack_8c,iStack_90);
      local_108 = CONCAT44(iStack_84,local_88);
      local_100 = CONCAT44(iStack_7c,iStack_80);
      local_f8 = local_d8;
      local_f0 = local_d0;
      local_e8 = local_c8;
      local_e0 = local_c0;
      local_d8 = CONCAT44(iStack_54,local_58);
      local_d0 = CONCAT44(iStack_4c,iStack_50);
      local_c8 = CONCAT44(iStack_44,local_48);
      local_c0 = CONCAT44(iStack_3c,iStack_40);
      uVar3 = 1 - uVar3;
    }
    if (uVar3 != 0) {
      iVar7 = -iVar7;
    }
  }
  else {
    iVar7 = uVar3 - 1;
  }
  return iVar7;
}

