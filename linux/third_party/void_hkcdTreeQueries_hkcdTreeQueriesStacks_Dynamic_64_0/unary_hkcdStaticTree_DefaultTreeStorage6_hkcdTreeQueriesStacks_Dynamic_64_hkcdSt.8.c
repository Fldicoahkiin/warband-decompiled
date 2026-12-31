// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>&)  Linux 0x12ee9e0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpStaticCompoundShape_Internals::AabbCastQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  int iVar1;
  hkpStaticCompoundShape hVar2;
  int iVar3;
  hkAabb *phVar4;
  hkpStaticCompoundShape *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [13];
  undefined1 auVar16 [13];
  undefined1 auVar17 [13];
  uint7 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [13];
  undefined1 auVar33 [13];
  uint5 uVar34;
  byte bVar35;
  uint uVar36;
  float *pfVar37;
  long *plVar38;
  hkQsTransformf *phVar39;
  undefined8 *puVar40;
  long lVar41;
  ulong uVar42;
  uint uVar43;
  undefined4 *puVar44;
  hkQsTransformf *this_00;
  uint uVar45;
  float fVar46;
  undefined8 *in_FS_OFFSET;
  undefined4 uVar47;
  undefined4 uVar51;
  float fVar53;
  undefined1 auVar48 [16];
  float fVar52;
  float fVar54;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  undefined1 uVar64;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar65;
  float fVar66;
  float fVar76;
  float fVar77;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar78;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  float fVar83;
  float fVar84;
  undefined1 auVar79 [16];
  float fVar85;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  byte bVar92;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  float fVar96;
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined1 local_128 [8];
  float fStack_120;
  float fStack_11c;
  hkTransformf local_118 [64];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 local_98 [4];
  float fStack_94;
  undefined8 uStack_90;
  float local_88 [4];
  undefined8 local_78;
  undefined4 *local_70;
  float local_68;
  float fStack_64;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar47 = *(undefined4 *)(param_3 + 0x2c);
    iVar3 = *(int *)(param_2 + 8);
    auVar79._4_4_ = uVar47;
    auVar79._0_4_ = uVar47;
    auVar79._8_4_ = uVar47;
    auVar79._12_4_ = uVar47;
    auVar67._0_8_ =
         CONCAT44(((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) -
                  *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) -
                  *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar67._8_4_ =
         ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar67._12_4_ =
         ((*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar48._0_4_ =
         ((*(float *)(param_3 + 0x40) + *(float *)(param_1 + 0x20)) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar48._4_4_ =
         ((*(float *)(param_3 + 0x44) + *(float *)(param_1 + 0x24)) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar48._8_4_ =
         ((*(float *)(param_3 + 0x48) + *(float *)(param_1 + 0x28)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar48._12_4_ =
         ((*(float *)(param_3 + 0x4c) + *(float *)(param_1 + 0x2c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar69._8_4_ = auVar67._8_4_;
    auVar69._0_8_ = auVar67._0_8_;
    auVar69._12_4_ = auVar67._12_4_;
    auVar59 = minps(auVar69,auVar48);
    auVar48 = maxps(auVar48,auVar67);
    uVar47 = auVar59._0_4_;
    uVar51 = auVar59._4_4_;
    auVar71._8_4_ = auVar59._8_4_;
    auVar87._4_4_ = uVar47;
    auVar87._0_4_ = uVar47;
    auVar87._8_4_ = uVar47;
    auVar87._12_4_ = uVar47;
    auVar68._4_4_ = uVar51;
    auVar68._0_4_ = uVar51;
    auVar68._8_4_ = uVar51;
    auVar68._12_4_ = uVar51;
    auVar69 = maxps(auVar68,auVar87);
    auVar71._4_4_ = auVar71._8_4_;
    auVar71._0_4_ = auVar71._8_4_;
    auVar71._12_4_ = auVar71._8_4_;
    uVar47 = auVar48._0_4_;
    uVar51 = auVar48._4_4_;
    auVar59._8_4_ = auVar48._8_4_;
    auVar88._4_4_ = uVar47;
    auVar88._0_4_ = uVar47;
    auVar88._8_4_ = uVar47;
    auVar88._12_4_ = uVar47;
    auVar48 = maxps(auVar71,auVar69);
    auVar70._4_4_ = uVar51;
    auVar70._0_4_ = uVar51;
    auVar70._8_4_ = uVar51;
    auVar70._12_4_ = uVar51;
    auVar71 = minps(auVar70,auVar88);
    auVar59._4_4_ = auVar59._8_4_;
    auVar59._0_4_ = auVar59._8_4_;
    auVar59._12_4_ = auVar59._8_4_;
    auVar69 = maxps(auVar48,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar48 = minps(auVar59,auVar71);
    auVar48 = minps(auVar48,auVar79);
    if (auVar69._0_4_ <= auVar48._0_4_) {
      puVar44 = *(undefined4 **)param_1;
      auVar49._0_4_ = *(float *)(param_1 + 0x10);
      auVar49._4_4_ = *(float *)(param_1 + 0x14);
      auVar49._8_4_ = *(float *)(param_1 + 0x18);
      auVar49._12_4_ = *(float *)(param_1 + 0x1c);
      fVar46 = 0.0;
      fVar52 = *(float *)(param_1 + 0x20);
      fVar53 = *(float *)(param_1 + 0x24);
      fVar54 = *(float *)(param_1 + 0x28);
      fVar96 = *(float *)(param_1 + 0x2c);
LAB_012eea98:
      bVar35 = *(byte *)((long)puVar44 + 3);
      fVar30 = auVar49._0_4_;
      fVar31 = auVar49._4_4_;
      fVar57 = auVar49._8_4_;
      fVar58 = auVar49._12_4_;
      auVar49._0_4_ = fVar46;
      fVar66 = fVar52;
      fVar86 = fVar53;
      fVar19 = fVar54;
      fVar20 = fVar96;
      do {
        uVar45 = (uint)bVar35;
        if ((char)bVar35 < '\0') {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
          fVar46 = (float)((int)auVar49._0_4_ + 1);
          uVar42 = (ulong)local_78 >> 0x20;
          local_78 = CONCAT44((int)uVar42,fVar46);
          fVar21 = *(float *)(param_3 + 0x10);
          fVar22 = *(float *)(param_3 + 0x14);
          fVar23 = *(float *)(param_3 + 0x18);
          fVar24 = *(float *)(param_3 + 0x1c);
          fVar25 = *(float *)(param_3 + 0x30);
          fVar26 = *(float *)(param_3 + 0x34);
          fVar27 = *(float *)(param_3 + 0x38);
          fVar28 = *(float *)(param_3 + 0x3c);
          local_48 = (float)((int)auVar49._0_4_ +
                            ((uVar45 & 0x7f) << 0x10 | (uint)*(ushort *)(puVar44 + 1)) * 2);
          uVar29 = *(undefined4 *)(param_3 + 0x2c);
          fVar65 = (fVar66 - fVar30) * (float)0x3b90fdbc;
          fVar76 = (fVar86 - fVar31) * (float)0x3b90fdbc;
          fVar77 = (fVar19 - fVar57) * (float)0x3b90fdbc;
          fVar78 = (fVar20 - fVar58) * (float)0x3b90fdbc;
          puVar44 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar46 * 6);
          local_70 = puVar44;
          local_40 = (undefined4 *)(*(long *)param_1 + (long)(int)local_48 * 6);
          uVar47 = *puVar44;
          uVar51 = *local_40;
          bVar92 = (byte)((uint)uVar47 >> 0x18);
          uVar18 = (uint7)(ushort)uVar47 & 0xffffffffff00ff;
          bVar35 = (byte)((uint)uVar51 >> 0x18);
          uVar64 = (undefined1)((uint)uVar51 >> 8);
          uVar42 = (ulong)CONCAT12(uVar64,(short)uVar51) & 0xffffffffffff00ff;
          auVar15._8_4_ = 0;
          auVar15._0_8_ = uVar42;
          auVar15[0xc] = bVar35;
          auVar16[8] = (char)((uint)uVar51 >> 0x10);
          auVar16._0_8_ = uVar42;
          auVar16[9] = 0;
          auVar16._10_3_ = auVar15._10_3_;
          auVar32._5_8_ = 0;
          auVar32._0_5_ = auVar16._8_5_;
          auVar17[4] = uVar64;
          auVar17._0_4_ = (uint)uVar42;
          auVar17[5] = 0;
          auVar17._6_7_ = SUB137(auVar32 << 0x40,6);
          auVar60._0_4_ = (uint)uVar42 & 0xffff;
          auVar60._4_9_ = auVar17._4_9_;
          auVar60._13_3_ = 0;
          auVar13._7_5_ = 0;
          auVar13._0_7_ = uVar18;
          auVar13[0xc] = bVar92;
          uVar34 = CONCAT32(auVar13._10_3_,(ushort)(byte)((uint)uVar47 >> 0x10));
          auVar33._5_8_ = 0;
          auVar33._0_5_ = uVar34;
          auVar89._0_4_ = (uint)uVar18;
          auVar14[4] = (char)((uint)uVar47 >> 8);
          auVar14._0_4_ = auVar89._0_4_;
          auVar14[5] = 0;
          auVar14._6_7_ = SUB137(auVar33 << 0x40,6);
          auVar89._4_9_ = auVar14._4_9_;
          auVar89._13_3_ = 0;
          fVar52 = (float)(auVar14._4_4_ >> 4);
          fVar53 = (float)((uint)uVar34 >> 4);
          fVar54 = (float)(bVar92 >> 4);
          auVar59 = auVar89 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar48 = auVar60 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar83 = (float)(auVar17._4_4_ >> 4);
          fVar84 = (float)(auVar16._8_4_ >> 4);
          fVar85 = (float)(bVar35 >> 4);
          auVar49._0_4_ =
               (float)(auVar89._0_4_ >> 4) * (float)(auVar89._0_4_ >> 4) * fVar65 + fVar30;
          auVar49._4_4_ = fVar52 * fVar52 * fVar76 + fVar31;
          auVar49._8_4_ = fVar53 * fVar53 * fVar77 + fVar57;
          auVar49._12_4_ = fVar54 * fVar54 * fVar78 + fVar58;
          fVar52 = fVar66 - (float)auVar59._0_4_ * (float)auVar59._0_4_ * fVar65;
          fVar53 = fVar86 - (float)auVar59._4_4_ * (float)auVar59._4_4_ * fVar76;
          fVar54 = fVar19 - (float)auVar59._8_4_ * (float)auVar59._8_4_ * fVar77;
          fVar96 = fVar20 - (float)auVar59._12_4_ * (float)auVar59._12_4_ * fVar78;
          local_58 = fVar66 - (float)auVar48._0_4_ * (float)auVar48._0_4_ * fVar65;
          fStack_54 = fVar86 - (float)auVar48._4_4_ * (float)auVar48._4_4_ * fVar76;
          fStack_50 = fVar19 - (float)auVar48._8_4_ * (float)auVar48._8_4_ * fVar77;
          fStack_4c = fVar20 - (float)auVar48._12_4_ * (float)auVar48._12_4_ * fVar78;
          fVar66 = *(float *)(param_3 + 0x40);
          fVar86 = *(float *)(param_3 + 0x44);
          fVar19 = *(float *)(param_3 + 0x48);
          fVar20 = *(float *)(param_3 + 0x4c);
          local_68 = fVar30 + (float)(auVar60._0_4_ >> 4) * (float)(auVar60._0_4_ >> 4) * fVar65;
          fStack_64 = fVar31 + fVar83 * fVar83 * fVar76;
          fVar57 = fVar57 + fVar84 * fVar84 * fVar77;
          fVar58 = fVar58 + fVar85 * fVar85 * fVar78;
          _local_98 = auVar49;
          local_88[1] = fVar53;
          local_88[0] = fVar52;
          local_88[3] = fVar96;
          local_88[2] = fVar54;
          uStack_60 = (hkQsTransformf *)CONCAT44(fVar58,fVar57);
          auVar93._0_8_ =
               CONCAT44(((auVar49._4_4_ - fVar86) - fVar22) * fVar26,
                        ((auVar49._0_4_ - fVar66) - fVar21) * fVar25);
          auVar93._8_4_ = ((auVar49._8_4_ - fVar19) - fVar23) * fVar27;
          auVar93._12_4_ = ((auVar49._12_4_ - fVar20) - fVar24) * fVar28;
          auVar72._0_4_ = ((fVar52 + fVar66) - fVar21) * fVar25;
          auVar72._4_4_ = ((fVar53 + fVar86) - fVar22) * fVar26;
          auVar72._8_4_ = ((fVar54 + fVar19) - fVar23) * fVar27;
          auVar72._12_4_ = ((fVar96 + fVar20) - fVar24) * fVar28;
          auVar90._8_4_ = auVar93._8_4_;
          auVar90._0_8_ = auVar93._0_8_;
          auVar90._12_4_ = auVar93._12_4_;
          auVar59 = minps(auVar90,auVar72);
          auVar80._0_8_ =
               CONCAT44(((fStack_64 - fVar86) - fVar22) * fVar26,
                        ((local_68 - fVar66) - fVar21) * fVar25);
          auVar80._8_4_ = ((fVar57 - fVar19) - fVar23) * fVar27;
          auVar80._12_4_ = ((fVar58 - fVar20) - fVar24) * fVar28;
          auVar48 = maxps(auVar72,auVar93);
          auVar61._0_4_ = ((fVar66 + local_58) - fVar21) * fVar25;
          auVar61._4_4_ = ((fVar86 + fStack_54) - fVar22) * fVar26;
          auVar61._8_4_ = ((fVar19 + fStack_50) - fVar23) * fVar27;
          auVar61._12_4_ = ((fVar20 + fStack_4c) - fVar24) * fVar28;
          uVar47 = auVar59._0_4_;
          uVar51 = auVar59._4_4_;
          auVar91._8_4_ = auVar59._8_4_;
          auVar94._4_4_ = uVar51;
          auVar94._0_4_ = uVar51;
          auVar94._8_4_ = uVar51;
          auVar94._12_4_ = uVar51;
          auVar11._4_4_ = uVar47;
          auVar11._0_4_ = uVar47;
          auVar11._8_4_ = uVar47;
          auVar11._12_4_ = uVar47;
          auVar59 = maxps(auVar94,auVar11);
          auVar91._4_4_ = auVar91._8_4_;
          auVar91._0_4_ = auVar91._8_4_;
          auVar91._12_4_ = auVar91._8_4_;
          uVar47 = auVar48._0_4_;
          uVar51 = auVar48._4_4_;
          auVar73._8_4_ = auVar48._8_4_;
          auVar59 = maxps(auVar91,auVar59);
          auVar95._4_4_ = uVar51;
          auVar95._0_4_ = uVar51;
          auVar95._8_4_ = uVar51;
          auVar95._12_4_ = uVar51;
          auVar12._4_4_ = uVar47;
          auVar12._0_4_ = uVar47;
          auVar12._8_4_ = uVar47;
          auVar12._12_4_ = uVar47;
          auVar48 = minps(auVar95,auVar12);
          auVar73._4_4_ = auVar73._8_4_;
          auVar73._0_4_ = auVar73._8_4_;
          auVar73._12_4_ = auVar73._8_4_;
          auVar48 = minps(auVar73,auVar48);
          auVar69 = maxps(auVar59,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar7._4_4_ = uVar29;
          auVar7._0_4_ = uVar29;
          auVar7._8_4_ = uVar29;
          auVar7._12_4_ = uVar29;
          auVar59 = minps(auVar48,auVar7);
          fVar86 = auVar69._0_4_;
          auVar74._8_4_ = auVar80._8_4_;
          auVar74._0_8_ = auVar80._0_8_;
          auVar74._12_4_ = auVar80._12_4_;
          auVar69 = minps(auVar74,auVar61);
          auVar48 = maxps(auVar61,auVar80);
          uVar47 = auVar69._0_4_;
          uVar51 = auVar69._4_4_;
          auVar75._8_4_ = auVar69._8_4_;
          auVar81._4_4_ = uVar51;
          auVar81._0_4_ = uVar51;
          auVar81._8_4_ = uVar51;
          auVar81._12_4_ = uVar51;
          auVar9._4_4_ = uVar47;
          auVar9._0_4_ = uVar47;
          auVar9._8_4_ = uVar47;
          auVar9._12_4_ = uVar47;
          auVar69 = maxps(auVar81,auVar9);
          auVar75._4_4_ = auVar75._8_4_;
          auVar75._0_4_ = auVar75._8_4_;
          auVar75._12_4_ = auVar75._8_4_;
          uVar47 = auVar48._0_4_;
          uVar51 = auVar48._4_4_;
          auVar62._8_4_ = auVar48._8_4_;
          auVar48 = maxps(auVar75,auVar69);
          auVar82._4_4_ = uVar51;
          auVar82._0_4_ = uVar51;
          auVar82._8_4_ = uVar51;
          auVar82._12_4_ = uVar51;
          auVar10._4_4_ = uVar47;
          auVar10._0_4_ = uVar47;
          auVar10._8_4_ = uVar47;
          auVar10._12_4_ = uVar47;
          auVar71 = minps(auVar82,auVar10);
          auVar62._4_4_ = auVar62._8_4_;
          auVar62._0_4_ = auVar62._8_4_;
          auVar62._12_4_ = auVar62._8_4_;
          auVar69 = maxps(auVar48,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar48 = minps(auVar62,auVar71);
          auVar8._4_4_ = uVar29;
          auVar8._0_4_ = uVar29;
          auVar8._8_4_ = uVar29;
          auVar8._12_4_ = uVar29;
          auVar48 = minps(auVar48,auVar8);
          fVar66 = auVar69._0_4_;
          bVar35 = -(fVar66 <= auVar48._0_4_) & 2U | fVar86 <= auVar59._0_4_;
          if (bVar35 == 3) {
            uVar42 = (ulong)(fVar66 < fVar86);
            uVar36 = (uint)(fVar66 < fVar86);
            *(uint *)(param_3 + 0x50) = uVar36;
            uVar45 = *(uint *)(param_2 + 8);
            if (uVar45 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
              uVar45 = *(uint *)(param_2 + 8);
            }
            *(uint *)(param_2 + 8) = uVar45 + 1;
            puVar40 = (undefined8 *)((long)(int)uVar45 * 0x30 + *(long *)param_2);
            lVar41 = (long)(int)(1 - uVar36);
            uVar5 = *(undefined8 *)(local_98 + lVar41 * 0x30 + 8);
            *puVar40 = *(undefined8 *)(local_98 + lVar41 * 0x30);
            puVar40[1] = uVar5;
            *(undefined1 (*) [16])(puVar40 + 2) = *(undefined1 (*) [16])(local_88 + lVar41 * 0xc);
            *(float *)(puVar40 + 4) = local_88[lVar41 * 0xc + 4];
            lVar41 = uVar42 * 0x30;
            auVar49._0_4_ = *(float *)(local_98 + lVar41);
            auVar49._4_4_ = *(float *)(local_98 + lVar41 + 4);
            auVar49._8_4_ = *(float *)(local_98 + lVar41 + 8);
            auVar49._12_4_ = local_88[uVar42 * 0xc + -1];
            fVar52 = local_88[uVar42 * 0xc];
            fVar53 = local_88[uVar42 * 0xc + 1];
            fVar54 = local_88[uVar42 * 0xc + 2];
            fVar96 = local_88[uVar42 * 0xc + 3];
            fVar46 = local_88[uVar42 * 0xc + 4];
            puVar44 = (&local_70)[uVar42 * 6];
            goto LAB_012eea98;
          }
          if (bVar35 == 1) goto LAB_012eea98;
          puVar44 = local_40;
          auVar49._0_4_ = local_68;
          auVar49._4_4_ = fStack_64;
          auVar49._8_4_ = fVar57;
          auVar49._12_4_ = fVar58;
          fVar46 = local_48;
          fVar52 = local_58;
          fVar53 = fStack_54;
          fVar54 = fStack_50;
          fVar96 = fStack_4c;
          if (bVar35 == 2) goto LAB_012eea98;
        }
        else {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
          phVar4 = *(hkAabb **)param_3;
          lVar41 = *(long *)*in_FS_OFFSET;
          puVar40 = *(undefined8 **)(lVar41 + 8);
          if (puVar40 < *(undefined8 **)(lVar41 + 0x18)) {
            *puVar40 = "TtAabbCastQuery::processLeaf";
            uVar5 = rdtsc();
            *(int *)(puVar40 + 1) = (int)uVar5;
            *(undefined8 **)(lVar41 + 8) = puVar40 + 2;
            uVar45 = (uint)*(byte *)((long)puVar44 + 3);
          }
          fVar46 = (float)(uVar45 << 0x10 | (uint)*(ushort *)(puVar44 + 1));
          this_00 = (hkQsTransformf *)
                    ((long)(int)fVar46 * 0x50 + *(long *)(*(long *)(phVar4 + 0x48) + 0x30));
          uVar45 = *(uint *)(this_00 + 0xc);
          if ((uVar45 & 0x10) == 0) {
            if ((uVar45 & 1) == 0) {
              this = *(hkpStaticCompoundShape **)(this_00 + 0x30);
              hVar2 = this[0xc];
              if (((hVar2 == (hkpStaticCompoundShape)0x9) || (hVar2 == (hkpStaticCompoundShape)0x16)
                  ) || ((byte)hVar2 - 0x10 < 2)) {
                hkQsTransformf::copyToTransformNoScale(this_00,local_118);
                hkTransformf::setInverse(local_118,local_118);
                local_78 = *(undefined8 *)(phVar4 + 0x48);
                local_58 = (float)(uVar45 & 0x7f);
                local_70 = *(undefined4 **)(phVar4 + 0x58);
                local_88[0] = 1.0;
                local_88[1] = 1.0;
                local_88[2] = 1.0;
                local_88[3] = 1.0;
                _local_98 = &PTR_addHit_019ce990;
                local_68 = fVar46;
                uStack_60 = this_00;
                if (*(long *)(phVar4 + 0x50) == 0) {
                  hkAabbUtil::calcAabb(local_118,phVar4,(hkAabb *)local_138);
                }
                else {
                  hkTransformf::setMul
                            ((hkTransformf *)&local_d8,local_118,*(hkTransformf **)(phVar4 + 0x40));
                  if (((uVar45 >> 2 & 1) == 0) && (hVar2 == (hkpStaticCompoundShape)0x10)) {
                    hkVector4f::setTransformedPos
                              ((hkVector4f *)local_138,local_118,(hkVector4f *)(phVar4 + 0x30));
                    hkpStaticCompoundShape::castAabb
                              (this,*(hkpShape **)(phVar4 + 0x50),(hkTransformf *)&local_d8,
                               (hkVector4f *)local_138,(hkpAabbCastCollector *)local_98,0.0);
                    goto LAB_012eeefb;
                  }
                  (**(code **)(**(long **)(phVar4 + 0x50) + 0x30))
                            (*(long **)(phVar4 + 0x50),(hkTransformf *)&local_d8,local_138);
                }
                hkVector4f::setTransformedPos
                          ((hkVector4f *)&local_d8,local_118,(hkVector4f *)(phVar4 + 0x20));
                auVar55._8_8_ = extraout_XMM1_Qb;
                auVar55._0_8_ = extraout_XMM1_Qa;
                if ((uVar45 >> 2 & 1) != 0) {
                  auVar48 = *(undefined1 (*) [16])(this_00 + 0x20);
                  auVar59 = rcpps(auVar55,auVar48);
                  fVar46 = ((float)0x40000000 - auVar48._0_4_ * auVar59._0_4_) * auVar59._0_4_;
                  fVar52 = ((float)0x40000000 - auVar48._4_4_ * auVar59._4_4_) * auVar59._4_4_;
                  fVar53 = ((float)0x40000000 - auVar48._8_4_ * auVar59._8_4_) * auVar59._8_4_;
                  fVar54 = ((float)0x40000000 - auVar48._12_4_ * auVar59._12_4_) * auVar59._12_4_;
                  fVar96 = (float)local_138._0_4_ * fVar46;
                  auVar49._0_4_ = (float)local_138._4_4_ * fVar52;
                  auVar49._4_4_ = fStack_130 * fVar53;
                  auVar49._8_4_ = fStack_12c * fVar54;
                  auVar56._0_4_ = (float)local_128._0_4_ * fVar46;
                  auVar56._4_4_ = (float)local_128._4_4_ * fVar52;
                  auVar56._8_4_ = fStack_120 * fVar53;
                  auVar56._12_4_ = fStack_11c * fVar54;
                  local_d8 = fVar46 * local_d8;
                  fStack_d4 = fVar52 * fStack_d4;
                  fStack_d0 = fVar53 * fStack_d0;
                  fStack_cc = fVar54 * fStack_cc;
                  auVar63._4_4_ = auVar49._0_4_;
                  auVar63._0_4_ = fVar96;
                  auVar63._8_4_ = auVar49._4_4_;
                  auVar63._12_4_ = auVar49._8_4_;
                  _local_138 = minps(auVar63,auVar56);
                  auVar6._4_4_ = auVar49._0_4_;
                  auVar6._0_4_ = fVar96;
                  auVar6._8_4_ = auVar49._4_4_;
                  auVar6._12_4_ = auVar49._8_4_;
                  _local_128 = maxps(auVar56,auVar6);
                }
                (**(code **)(*(long *)this + 0xa0))(this,local_138,(hkVector4f *)&local_d8,local_98)
                ;
              }
              else {
                plVar38 = (long *)(**(code **)(*(long *)this + 0x80))();
                uVar36 = (**(code **)(*plVar38 + 0x18))(plVar38);
                for (; uVar36 != 0xffffffff; uVar36 = (**(code **)(*plVar38 + 0x20))(plVar38,uVar36)
                    ) {
                  uVar43 = (int)fVar46 << (*(byte *)(*(long *)(phVar4 + 0x48) + 0x28) & 0x1f) |
                           uVar36;
                  if (uVar36 < 0x25) {
                    if ((uVar45 & 0x20) != 0) {
                      if (uVar36 < 0xd) {
                        bVar35 = (char)uVar36 + 0xb;
                        phVar39 = this_00;
                      }
                      else {
                        bVar35 = (char)uVar36 - 0xd;
                        phVar39 = this_00 + 0x20;
                      }
                      bVar35 = (*(uint *)(phVar39 + 0xc) & 1 << (bVar35 & 0x1f) & 0xc0ffffff) == 0;
                      goto LAB_012eee4a;
                    }
LAB_012eee89:
                    (**(code **)**(undefined8 **)(phVar4 + 0x58))
                              (*(undefined8 **)(phVar4 + 0x58),uVar43);
                    uVar47 = *(undefined4 *)(*(long *)(phVar4 + 0x58) + 0x1c);
                    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_3 + 0x20);
                    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_3 + 0x24);
                    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_3 + 0x28);
                    *(undefined4 *)(param_3 + 0x2c) = uVar47;
                  }
                  else {
                    if ((uVar45 & 0x40) == 0) goto LAB_012eee89;
                    bVar35 = hkpShapeKeyTable::exists
                                       ((hkpShapeKeyTable *)(*(long *)(phVar4 + 0x48) + 0x50),uVar43
                                       );
                    bVar35 = bVar35 ^ 1;
LAB_012eee4a:
                    if (bVar35 != 0) goto LAB_012eee89;
                  }
                }
              }
              puVar40 = *(undefined8 **)(lVar41 + 8);
              if (puVar40 < *(undefined8 **)(lVar41 + 0x18)) {
                *puVar40 = &DAT_01448397;
                uVar5 = rdtsc();
                *(int *)(puVar40 + 1) = (int)uVar5;
                *(undefined8 **)(lVar41 + 8) = puVar40 + 2;
              }
              goto LAB_012eecc0;
            }
            (**(code **)**(undefined8 **)(phVar4 + 0x58))
                      (*(undefined8 **)(phVar4 + 0x58),
                       (int)fVar46 << (*(byte *)(*(long *)(phVar4 + 0x48) + 0x28) & 0x1f));
            auVar50._0_12_ = SUB1612(*(undefined1 (*) [16])(param_3 + 0x20),0);
            auVar50._12_4_ = *(undefined4 *)(*(long *)(phVar4 + 0x58) + 0x1c);
            *(undefined1 (*) [16])(param_3 + 0x20) = auVar50;
          }
LAB_012eeefb:
          puVar40 = *(undefined8 **)(lVar41 + 8);
          if (puVar40 < *(undefined8 **)(lVar41 + 0x18)) {
            *puVar40 = &DAT_01448397;
            uVar5 = rdtsc();
            *(int *)(puVar40 + 1) = (int)uVar5;
            *(undefined8 **)(lVar41 + 8) = puVar40 + 2;
          }
        }
LAB_012eecc0:
        if (*(int *)(param_2 + 8) <= iVar3) {
          return;
        }
        iVar1 = *(int *)(param_2 + 8) + -1;
        *(int *)(param_2 + 8) = iVar1;
        pfVar37 = (float *)((long)iVar1 * 0x30 + *(long *)param_2);
        auVar49._0_4_ = pfVar37[8];
        fVar30 = *pfVar37;
        fVar31 = pfVar37[1];
        fVar57 = pfVar37[2];
        fVar58 = pfVar37[3];
        fVar66 = pfVar37[4];
        fVar86 = pfVar37[5];
        fVar19 = pfVar37[6];
        fVar20 = pfVar37[7];
        puVar44 = (undefined4 *)(*(long *)param_1 + (long)(int)auVar49._0_4_ * 6);
        bVar35 = *(byte *)((long)puVar44 + 3);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

