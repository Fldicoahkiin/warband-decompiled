// hkSimdInt<512>::compareFractions(hkSimdInt<512> const&, hkSimdInt<512> const&, hkSimdInt<512> const&, hkSimdInt<512> const&)  Linux 0x1149f50

/* hkSimdInt<512>::compareFractions(hkSimdInt<512> const&, hkSimdInt<512> const&, hkSimdInt<512>
   const&, hkSimdInt<512> const&) */

int hkSimdInt<512>::compareFractions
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
  uint uVar14;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar16 [16];
  undefined1 auVar20 [16];
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  hkSimdInt local_198 [64];
  int local_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int local_148;
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int local_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int local_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  ulong local_118;
  ulong uStack_110;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  int local_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  ulong uStack_20;
  
  auVar9._4_4_ = -(uint)((((*(int *)(param_1 + 4) == 0 && *(int *)(param_1 + 0x24) == 0) &&
                          (*(int *)(param_1 + 0x14) == 0 && *(int *)(param_1 + 0x34) == 0)) &&
                         ((*(uint *)(param_1 + 0xc) == 0 && *(int *)(param_1 + 0x2c) == 0) &&
                         (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x3c) == 0))) &&
                        (((*(int *)param_1 == 0 && *(int *)(param_1 + 0x20) == 0) &&
                         (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x30) == 0)) &&
                        ((*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0x28) == 0) &&
                        (*(int *)(param_1 + 0x18) == 0 && *(int *)(param_1 + 0x38) == 0))));
  auVar9._0_4_ = (int)(*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) >> 0x1f;
  auVar9._8_4_ = (int)(*(uint *)(param_4 + 0xc) ^ *(uint *)(param_3 + 0xc)) >> 0x1f;
  auVar9._12_4_ =
       -(uint)((((*(int *)param_3 == 0 && *(int *)(param_3 + 0x20) == 0) &&
                (*(int *)(param_3 + 0x10) == 0 && *(int *)(param_3 + 0x30) == 0)) &&
               ((*(int *)(param_3 + 8) == 0 && *(int *)(param_3 + 0x28) == 0) &&
               (*(int *)(param_3 + 0x18) == 0 && *(int *)(param_3 + 0x38) == 0))) &&
              (((*(int *)(param_3 + 4) == 0 && *(int *)(param_3 + 0x24) == 0) &&
               (*(int *)(param_3 + 0x14) == 0 && *(int *)(param_3 + 0x34) == 0)) &&
              ((*(uint *)(param_3 + 0xc) == 0 && *(int *)(param_3 + 0x2c) == 0) &&
              (*(int *)(param_3 + 0x1c) == 0 && *(int *)(param_3 + 0x3c) == 0))));
  iVar7 = movmskps((int)param_2,auVar9);
  uVar3 = 0x5252ae03 >> ((char)iVar7 * '\x02' & 0x1fU) & 3;
  if (uVar3 == 3) {
    uVar3 = (uint)(iVar7 == 5);
    setAbs((hkSimdInt<512> *)&local_298,param_1);
    setAbs((hkSimdInt<512> *)&local_258,param_2);
    setAbs((hkSimdInt<512> *)&local_218,param_3);
    setAbs((hkSimdInt<512> *)&local_1d8,param_4);
    while( true ) {
      computeUnsignedDivMod
                ((hkSimdInt *)&local_298,(hkSimdInt *)&local_258,local_198,(hkSimdInt *)&local_158);
      phVar6 = (hkSimdInt *)&local_d8;
      computeUnsignedDivMod
                ((hkSimdInt *)&local_218,(hkSimdInt *)&local_1d8,(hkSimdInt *)&local_118,phVar6);
      uVar5 = SUB84(phVar6,0);
      local_58 = ~local_118;
      uStack_50 = ~uStack_110;
      local_48 = ~local_108;
      uStack_40 = ~uStack_100;
      local_38 = ~local_f8;
      uStack_30 = ~uStack_f0;
      local_28 = ~local_e8;
      uStack_20 = ~uStack_e0;
      increment((hkSimdInt<512> *)&local_58);
      uVar4 = setAdd((hkSimdInt<512> *)&local_98,local_198,(hkSimdInt *)&local_58);
      uVar15 = -(uint)((local_78 == 0 && local_98 == 0) && (local_88 == 0 && local_68 == 0));
      uVar17 = -(uint)((iStack_74 == 0 && iStack_94 == 0) && (iStack_84 == 0 && iStack_64 == 0));
      uVar18 = -(uint)((iStack_70 == 0 && iStack_90 == 0) && (iStack_80 == 0 && iStack_60 == 0));
      uVar19 = -(uint)((iStack_6c == 0 && iStack_8c == 0) && (iStack_7c == 0 && iStack_5c == 0));
      uVar8 = uVar18 & uVar15;
      uVar14 = uVar19 & uVar17;
      uVar15 = uVar15 & uVar18;
      uVar17 = uVar17 & uVar19;
      auVar16._0_4_ = uVar14 & uVar8;
      auVar16._4_4_ = uVar8 & uVar14;
      auVar16._8_4_ = uVar17 & uVar15;
      auVar16._12_4_ = uVar15 & uVar17;
      iVar7 = movmskps(uVar4,auVar16);
      if (iVar7 == 0) {
        auVar20._12_4_ = iStack_8c >> 0x1f;
        auVar20._4_4_ = auVar20._12_4_;
        auVar20._0_4_ = auVar20._12_4_;
        auVar20._8_4_ = auVar20._12_4_;
        iVar7 = movmskps(0,auVar20);
        iVar7 = (-(uint)(iVar7 == 0) & 2) - 1;
        if (uVar3 != 0) {
          iVar7 = -iVar7;
        }
        return iVar7;
      }
      uVar8 = -(uint)((local_d8 == 0 && local_b8 == 0) && (local_c8 == 0 && local_a8 == 0));
      uVar14 = -(uint)((iStack_d4 == 0 && iStack_b4 == 0) && (iStack_c4 == 0 && iStack_a4 == 0));
      uVar15 = -(uint)((iStack_d0 == 0 && iStack_b0 == 0) && (iStack_c0 == 0 && iStack_a0 == 0));
      uVar17 = -(uint)((iStack_cc == 0 && iStack_ac == 0) && (iStack_bc == 0 && iStack_9c == 0));
      uVar18 = uVar15 & uVar8;
      uVar19 = uVar17 & uVar14;
      auVar10._4_4_ = uVar19;
      auVar10._0_4_ = uVar18;
      uVar8 = uVar8 & uVar15;
      uVar14 = uVar14 & uVar17;
      auVar10._8_4_ = uVar8;
      auVar10._12_4_ = uVar14;
      auVar1._4_8_ = auVar10._8_8_;
      auVar1._0_4_ = uVar18;
      auVar11._0_8_ = auVar1._0_8_ << 0x20;
      auVar11._8_4_ = uVar14;
      auVar11._12_4_ = uVar8;
      auVar2._4_8_ = auVar11._8_8_;
      auVar2._0_4_ = uVar18 & uVar19;
      auVar12._0_8_ = auVar2._0_8_ << 0x20;
      auVar12._8_4_ = uVar14 & uVar8;
      auVar12._12_4_ = uVar8 & uVar14;
      auVar13._4_12_ = auVar12._4_12_;
      auVar13._0_4_ =
           -(uint)((((local_158 == 0 && local_138 == 0) && (local_148 == 0 && local_128 == 0)) &&
                   ((iStack_150 == 0 && iStack_130 == 0) && (iStack_140 == 0 && iStack_120 == 0)))
                  && (((iStack_154 == 0 && iStack_134 == 0) && (iStack_144 == 0 && iStack_124 == 0))
                     && ((iStack_14c == 0 && iStack_12c == 0) &&
                        (iStack_13c == 0 && iStack_11c == 0))));
      uVar4 = movmskps(uVar5,auVar13);
      iVar7 = (0x53 >> ((byte)uVar4 & 3) * '\x02' & 3U) - 1;
      if (iVar7 != 2) break;
      local_298 = local_258;
      local_290 = local_250;
      local_288 = local_248;
      local_280 = local_240;
      local_278 = local_238;
      local_270 = local_230;
      local_268 = local_228;
      local_260 = local_220;
      local_258 = CONCAT44(iStack_154,local_158);
      local_250 = CONCAT44(iStack_14c,iStack_150);
      local_248 = CONCAT44(iStack_144,local_148);
      local_240 = CONCAT44(iStack_13c,iStack_140);
      local_238 = CONCAT44(iStack_134,local_138);
      local_230 = CONCAT44(iStack_12c,iStack_130);
      local_228 = CONCAT44(iStack_124,local_128);
      local_220 = CONCAT44(iStack_11c,iStack_120);
      local_218 = local_1d8;
      local_210 = local_1d0;
      local_208 = local_1c8;
      local_200 = local_1c0;
      local_1f8 = local_1b8;
      local_1f0 = local_1b0;
      local_1e8 = local_1a8;
      local_1e0 = local_1a0;
      local_1d8 = CONCAT44(iStack_d4,local_d8);
      local_1d0 = CONCAT44(iStack_cc,iStack_d0);
      local_1c8 = CONCAT44(iStack_c4,local_c8);
      local_1c0 = CONCAT44(iStack_bc,iStack_c0);
      local_1b8 = CONCAT44(iStack_b4,local_b8);
      local_1b0 = CONCAT44(iStack_ac,iStack_b0);
      local_1a8 = CONCAT44(iStack_a4,local_a8);
      local_1a0 = CONCAT44(iStack_9c,iStack_a0);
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

