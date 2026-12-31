// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&)  Linux 0x130ecd0

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticMeshTreeBase::Section, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>
   >(hkcdStaticMeshTreeBase::Section const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
               (Section *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [13];
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  uint7 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined1 auVar22 [13];
  undefined1 auVar23 [13];
  uint5 uVar24;
  uint5 uVar25;
  int iVar26;
  float *pfVar27;
  char *pcVar28;
  undefined8 *puVar29;
  undefined4 *puVar30;
  uint uVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  ulong uVar35;
  undefined4 uVar36;
  undefined4 uVar40;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  byte bVar53;
  undefined4 uVar54;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar55;
  float fVar56;
  float fVar66;
  float fVar67;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar68;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar73;
  float fVar74;
  undefined1 auVar69 [16];
  float fVar75;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  byte bVar81;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  undefined1 local_98 [4];
  float fStack_94;
  undefined8 uStack_90;
  float local_88 [6];
  undefined4 *local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar36 = *(undefined4 *)(param_3 + 0x2c);
    iVar2 = *(int *)(param_2 + 8);
    auVar69._4_4_ = uVar36;
    auVar69._0_4_ = uVar36;
    auVar69._8_4_ = uVar36;
    auVar69._12_4_ = uVar36;
    auVar57._0_8_ =
         CONCAT44(((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) -
                  *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) -
                  *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar57._8_4_ =
         ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar57._12_4_ =
         ((*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar37._0_4_ =
         ((*(float *)(param_3 + 0x40) + *(float *)(param_1 + 0x20)) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar37._4_4_ =
         ((*(float *)(param_3 + 0x44) + *(float *)(param_1 + 0x24)) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar37._8_4_ =
         ((*(float *)(param_3 + 0x48) + *(float *)(param_1 + 0x28)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar37._12_4_ =
         ((*(float *)(param_3 + 0x4c) + *(float *)(param_1 + 0x2c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar59._8_4_ = auVar57._8_4_;
    auVar59._0_8_ = auVar57._0_8_;
    auVar59._12_4_ = auVar57._12_4_;
    auVar49 = minps(auVar59,auVar37);
    auVar37 = maxps(auVar37,auVar57);
    uVar36 = auVar49._0_4_;
    uVar40 = auVar49._4_4_;
    auVar61._8_4_ = auVar49._8_4_;
    auVar76._4_4_ = uVar36;
    auVar76._0_4_ = uVar36;
    auVar76._8_4_ = uVar36;
    auVar76._12_4_ = uVar36;
    auVar58._4_4_ = uVar40;
    auVar58._0_4_ = uVar40;
    auVar58._8_4_ = uVar40;
    auVar58._12_4_ = uVar40;
    auVar59 = maxps(auVar58,auVar76);
    auVar61._4_4_ = auVar61._8_4_;
    auVar61._0_4_ = auVar61._8_4_;
    auVar61._12_4_ = auVar61._8_4_;
    uVar36 = auVar37._0_4_;
    uVar40 = auVar37._4_4_;
    auVar49._8_4_ = auVar37._8_4_;
    auVar77._4_4_ = uVar36;
    auVar77._0_4_ = uVar36;
    auVar77._8_4_ = uVar36;
    auVar77._12_4_ = uVar36;
    auVar37 = maxps(auVar61,auVar59);
    auVar60._4_4_ = uVar40;
    auVar60._0_4_ = uVar40;
    auVar60._8_4_ = uVar40;
    auVar60._12_4_ = uVar40;
    auVar61 = minps(auVar60,auVar77);
    auVar49._4_4_ = auVar49._8_4_;
    auVar49._0_4_ = auVar49._8_4_;
    auVar49._12_4_ = auVar49._8_4_;
    auVar59 = maxps(auVar37,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar37 = minps(auVar49,auVar61);
    auVar37 = minps(auVar37,auVar69);
    if (auVar59._0_4_ <= auVar37._0_4_) {
      puVar30 = *(undefined4 **)param_1;
      fVar85 = *(float *)(param_1 + 0x20);
      fVar86 = *(float *)(param_1 + 0x24);
      fVar87 = *(float *)(param_1 + 0x28);
      fVar88 = *(float *)(param_1 + 0x2c);
      auVar38._0_4_ = *(float *)(param_1 + 0x10);
      auVar38._4_4_ = *(float *)(param_1 + 0x14);
      auVar38._8_4_ = *(float *)(param_1 + 0x18);
      auVar38._12_4_ = *(float *)(param_1 + 0x1c);
      fVar56 = 0.0;
LAB_0130ed80:
      do {
        bVar53 = *(byte *)((long)puVar30 + 3);
        fVar41 = fVar85;
        fVar42 = fVar86;
        fVar43 = fVar87;
        fVar44 = fVar88;
        fVar45 = auVar38._0_4_;
        fVar46 = auVar38._4_4_;
        fVar47 = auVar38._8_4_;
        fVar48 = auVar38._12_4_;
        if ((bVar53 & 1) == 0) goto LAB_0130efc1;
LAB_0130ed8f:
        local_88[4] = (float)((int)fVar56 + 1);
        local_48 = (float)((int)fVar56 + (bVar53 & 0xfe));
        fVar56 = *(float *)(param_3 + 0x10);
        fVar14 = *(float *)(param_3 + 0x14);
        fVar15 = *(float *)(param_3 + 0x18);
        fVar16 = *(float *)(param_3 + 0x1c);
        puVar30 = (undefined4 *)(*(long *)param_1 + (long)(int)local_88[4] * 4);
        fVar17 = *(float *)(param_3 + 0x30);
        fVar18 = *(float *)(param_3 + 0x34);
        fVar19 = *(float *)(param_3 + 0x38);
        fVar20 = *(float *)(param_3 + 0x3c);
        local_40 = (undefined4 *)(*(long *)param_1 + (long)(int)local_48 * 4);
        uVar36 = *puVar30;
        uVar40 = *local_40;
        bVar81 = (byte)((uint)uVar36 >> 0x18);
        uVar13 = (uint7)(ushort)uVar36 & 0xffffffffff00ff;
        auVar9._7_5_ = 0;
        auVar9._0_7_ = uVar13;
        auVar9[0xc] = bVar81;
        uVar24 = CONCAT32(auVar9._10_3_,(ushort)(byte)((uint)uVar36 >> 0x10));
        auVar22._5_8_ = 0;
        auVar22._0_5_ = uVar24;
        auVar78._0_4_ = (uint)uVar13;
        auVar10[4] = (char)((uint)uVar36 >> 8);
        auVar10._0_4_ = auVar78._0_4_;
        auVar10[5] = 0;
        auVar10._6_7_ = SUB137(auVar22 << 0x40,6);
        auVar78._4_9_ = auVar10._4_9_;
        auVar78._13_3_ = 0;
        bVar53 = (byte)((uint)uVar40 >> 0x18);
        uVar13 = (uint7)(ushort)uVar40 & 0xffffffffff00ff;
        auVar11._7_5_ = 0;
        auVar11._0_7_ = uVar13;
        auVar11[0xc] = bVar53;
        uVar25 = CONCAT32(auVar11._10_3_,(ushort)(byte)((uint)uVar40 >> 0x10));
        auVar23._5_8_ = 0;
        auVar23._0_5_ = uVar25;
        auVar50._0_4_ = (uint)uVar13;
        auVar12[4] = (char)((uint)uVar40 >> 8);
        auVar12._0_4_ = auVar50._0_4_;
        auVar12[5] = 0;
        auVar12._6_7_ = SUB137(auVar23 << 0x40,6);
        auVar50._4_9_ = auVar12._4_9_;
        auVar50._13_3_ = 0;
        fVar55 = (fVar41 - fVar45) * (float)0x3b90fdbc;
        fVar66 = (fVar42 - fVar46) * (float)0x3b90fdbc;
        fVar67 = (fVar43 - fVar47) * (float)0x3b90fdbc;
        fVar68 = (fVar44 - fVar48) * (float)0x3b90fdbc;
        auVar38._4_4_ = (float)(auVar10._4_4_ >> 4);
        auVar38._8_4_ = (float)((uint)uVar24 >> 4);
        auVar38._12_4_ = (float)(bVar81 >> 4);
        auVar49 = auVar78 & hkcdStaticTree::Codec3Axis::v_mask;
        auVar37 = auVar50 & hkcdStaticTree::Codec3Axis::v_mask;
        fVar73 = (float)(auVar12._4_4_ >> 4);
        fVar74 = (float)((uint)uVar25 >> 4);
        fVar75 = (float)(bVar53 >> 4);
        uVar36 = *(undefined4 *)(param_3 + 0x2c);
        local_70 = puVar30;
        auVar38._0_4_ = (float)(auVar78._0_4_ >> 4) * (float)(auVar78._0_4_ >> 4) * fVar55 + fVar45;
        auVar38._4_4_ = auVar38._4_4_ * auVar38._4_4_ * fVar66 + fVar46;
        auVar38._8_4_ = auVar38._8_4_ * auVar38._8_4_ * fVar67 + fVar47;
        auVar38._12_4_ = auVar38._12_4_ * auVar38._12_4_ * fVar68 + fVar48;
        fVar85 = fVar41 - (float)auVar49._0_4_ * (float)auVar49._0_4_ * fVar55;
        fVar86 = fVar42 - (float)auVar49._4_4_ * (float)auVar49._4_4_ * fVar66;
        fVar87 = fVar43 - (float)auVar49._8_4_ * (float)auVar49._8_4_ * fVar67;
        fVar88 = fVar44 - (float)auVar49._12_4_ * (float)auVar49._12_4_ * fVar68;
        local_58 = fVar41 - (float)auVar37._0_4_ * (float)auVar37._0_4_ * fVar55;
        fStack_54 = fVar42 - (float)auVar37._4_4_ * (float)auVar37._4_4_ * fVar66;
        fStack_50 = fVar43 - (float)auVar37._8_4_ * (float)auVar37._8_4_ * fVar67;
        fStack_4c = fVar44 - (float)auVar37._12_4_ * (float)auVar37._12_4_ * fVar68;
        fVar41 = *(float *)(param_3 + 0x40);
        fVar42 = *(float *)(param_3 + 0x44);
        fVar43 = *(float *)(param_3 + 0x48);
        fVar44 = *(float *)(param_3 + 0x4c);
        local_68 = fVar45 + (float)(auVar50._0_4_ >> 4) * (float)(auVar50._0_4_ >> 4) * fVar55;
        fStack_64 = fVar46 + fVar73 * fVar73 * fVar66;
        fStack_60 = fVar47 + fVar74 * fVar74 * fVar67;
        fStack_5c = fVar48 + fVar75 * fVar75 * fVar68;
        _local_98 = auVar38;
        local_88[0] = fVar85;
        local_88[1] = fVar86;
        local_88[2] = fVar87;
        local_88[3] = fVar88;
        auVar82._0_8_ =
             CONCAT44(((auVar38._4_4_ - fVar42) - fVar14) * fVar18,
                      ((auVar38._0_4_ - fVar41) - fVar56) * fVar17);
        auVar82._8_4_ = ((auVar38._8_4_ - fVar43) - fVar15) * fVar19;
        auVar82._12_4_ = ((auVar38._12_4_ - fVar44) - fVar16) * fVar20;
        auVar62._0_4_ = ((fVar85 + fVar41) - fVar56) * fVar17;
        auVar62._4_4_ = ((fVar86 + fVar42) - fVar14) * fVar18;
        auVar62._8_4_ = ((fVar87 + fVar43) - fVar15) * fVar19;
        auVar62._12_4_ = ((fVar88 + fVar44) - fVar16) * fVar20;
        auVar79._8_4_ = auVar82._8_4_;
        auVar79._0_8_ = auVar82._0_8_;
        auVar79._12_4_ = auVar82._12_4_;
        auVar49 = minps(auVar79,auVar62);
        auVar70._0_8_ =
             CONCAT44(((fStack_64 - fVar42) - fVar14) * fVar18,
                      ((local_68 - fVar41) - fVar56) * fVar17);
        auVar70._8_4_ = ((fStack_60 - fVar43) - fVar15) * fVar19;
        auVar70._12_4_ = ((fStack_5c - fVar44) - fVar16) * fVar20;
        auVar37 = maxps(auVar62,auVar82);
        auVar51._0_4_ = ((fVar41 + local_58) - fVar56) * fVar17;
        auVar51._4_4_ = ((fVar42 + fStack_54) - fVar14) * fVar18;
        auVar51._8_4_ = ((fVar43 + fStack_50) - fVar15) * fVar19;
        auVar51._12_4_ = ((fVar44 + fStack_4c) - fVar16) * fVar20;
        uVar40 = auVar49._0_4_;
        uVar54 = auVar49._4_4_;
        auVar80._8_4_ = auVar49._8_4_;
        auVar83._4_4_ = uVar54;
        auVar83._0_4_ = uVar54;
        auVar83._8_4_ = uVar54;
        auVar83._12_4_ = uVar54;
        auVar7._4_4_ = uVar40;
        auVar7._0_4_ = uVar40;
        auVar7._8_4_ = uVar40;
        auVar7._12_4_ = uVar40;
        auVar49 = maxps(auVar83,auVar7);
        auVar80._4_4_ = auVar80._8_4_;
        auVar80._0_4_ = auVar80._8_4_;
        auVar80._12_4_ = auVar80._8_4_;
        uVar40 = auVar37._0_4_;
        uVar54 = auVar37._4_4_;
        auVar63._8_4_ = auVar37._8_4_;
        auVar49 = maxps(auVar80,auVar49);
        auVar84._4_4_ = uVar54;
        auVar84._0_4_ = uVar54;
        auVar84._8_4_ = uVar54;
        auVar84._12_4_ = uVar54;
        auVar8._4_4_ = uVar40;
        auVar8._0_4_ = uVar40;
        auVar8._8_4_ = uVar40;
        auVar8._12_4_ = uVar40;
        auVar37 = minps(auVar84,auVar8);
        auVar63._4_4_ = auVar63._8_4_;
        auVar63._0_4_ = auVar63._8_4_;
        auVar63._12_4_ = auVar63._8_4_;
        auVar37 = minps(auVar63,auVar37);
        auVar59 = maxps(auVar49,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar3._4_4_ = uVar36;
        auVar3._0_4_ = uVar36;
        auVar3._8_4_ = uVar36;
        auVar3._12_4_ = uVar36;
        auVar49 = minps(auVar37,auVar3);
        fVar45 = auVar59._0_4_;
        auVar64._8_4_ = auVar70._8_4_;
        auVar64._0_8_ = auVar70._0_8_;
        auVar64._12_4_ = auVar70._12_4_;
        auVar59 = minps(auVar64,auVar51);
        auVar37 = maxps(auVar51,auVar70);
        uVar40 = auVar59._0_4_;
        uVar54 = auVar59._4_4_;
        auVar65._8_4_ = auVar59._8_4_;
        auVar71._4_4_ = uVar54;
        auVar71._0_4_ = uVar54;
        auVar71._8_4_ = uVar54;
        auVar71._12_4_ = uVar54;
        auVar5._4_4_ = uVar40;
        auVar5._0_4_ = uVar40;
        auVar5._8_4_ = uVar40;
        auVar5._12_4_ = uVar40;
        auVar59 = maxps(auVar71,auVar5);
        auVar65._4_4_ = auVar65._8_4_;
        auVar65._0_4_ = auVar65._8_4_;
        auVar65._12_4_ = auVar65._8_4_;
        uVar40 = auVar37._0_4_;
        uVar54 = auVar37._4_4_;
        auVar52._8_4_ = auVar37._8_4_;
        auVar37 = maxps(auVar65,auVar59);
        auVar72._4_4_ = uVar54;
        auVar72._0_4_ = uVar54;
        auVar72._8_4_ = uVar54;
        auVar72._12_4_ = uVar54;
        auVar6._4_4_ = uVar40;
        auVar6._0_4_ = uVar40;
        auVar6._8_4_ = uVar40;
        auVar6._12_4_ = uVar40;
        auVar61 = minps(auVar72,auVar6);
        auVar52._4_4_ = auVar52._8_4_;
        auVar52._0_4_ = auVar52._8_4_;
        auVar52._12_4_ = auVar52._8_4_;
        auVar59 = maxps(auVar37,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar37 = minps(auVar52,auVar61);
        auVar4._4_4_ = uVar36;
        auVar4._0_4_ = uVar36;
        auVar4._8_4_ = uVar36;
        auVar4._12_4_ = uVar36;
        auVar37 = minps(auVar37,auVar4);
        fVar56 = auVar59._0_4_;
        bVar53 = -(fVar56 <= auVar37._0_4_) & 2U | fVar45 <= auVar49._0_4_;
        if (bVar53 != 3) {
          if (bVar53 == 1) {
            fVar56 = local_88[4];
          }
          else {
            puVar30 = local_40;
            fVar85 = local_58;
            fVar86 = fStack_54;
            fVar87 = fStack_50;
            fVar88 = fStack_4c;
            auVar38._0_4_ = local_68;
            auVar38._4_4_ = fStack_64;
            auVar38._8_4_ = fStack_60;
            auVar38._12_4_ = fStack_5c;
            fVar56 = local_48;
            if (bVar53 != 2) {
              do {
                iVar26 = *(int *)(param_2 + 8);
                if (iVar26 <= iVar2) {
                  return;
                }
                while( true ) {
                  *(int *)(param_2 + 8) = iVar26 + -1;
                  pfVar27 = (float *)((long)(iVar26 + -1) * 0x30 + *(long *)param_2);
                  fVar56 = pfVar27[8];
                  fVar45 = *pfVar27;
                  fVar46 = pfVar27[1];
                  fVar47 = pfVar27[2];
                  fVar48 = pfVar27[3];
                  fVar41 = pfVar27[4];
                  fVar42 = pfVar27[5];
                  fVar43 = pfVar27[6];
                  fVar44 = pfVar27[7];
                  bVar53 = *(byte *)(*(long *)param_1 + (long)(int)fVar56 * 4 + 3);
                  if ((bVar53 & 1) != 0) goto LAB_0130ed8f;
LAB_0130efc1:
                  lVar33 = *(long *)param_3;
                  lVar32 = (long)((int)(uint)bVar53 >> 1) * 4;
                  pcVar28 = (char *)(*(long *)(lVar33 + 0x50) + lVar32);
                  if ((((pcVar28[3] != pcVar28[2]) && (pcVar28[1] == -0x53)) && (*pcVar28 == -0x22))
                     && ((pcVar28[3] == -0x53 && (pcVar28[2] == -0x22)))) break;
                  uVar31 = ((int)(uint)bVar53 >> 1) * 2;
                  (**(code **)**(undefined8 **)(lVar33 + 0x90))
                            (*(undefined8 **)(lVar33 + 0x90),*(int *)(lVar33 + 0x7c) << 8 | uVar31);
                  pcVar28 = (char *)(*(long *)(lVar33 + 0x50) + lVar32);
                  cVar1 = pcVar28[3];
                  if (cVar1 == pcVar28[2]) {
                    iVar26 = (uint)(cVar1 == pcVar28[1]) * 2 + 1;
                  }
                  else if (((pcVar28[1] != -0x53) || (*pcVar28 != -0x22)) ||
                          ((cVar1 != -0x53 || (iVar26 = 0, pcVar28[2] != -0x22)))) {
                    iVar26 = 2;
                  }
                  if (1 < (int)(&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar26]) {
                    (**(code **)**(undefined8 **)(lVar33 + 0x90))
                              (*(undefined8 **)(lVar33 + 0x90),
                               uVar31 | 1 | *(int *)(lVar33 + 0x7c) << 8);
                  }
                  auVar39._0_12_ = SUB1612(*(undefined1 (*) [16])(param_3 + 0x20),0);
                  auVar39._12_4_ = *(undefined4 *)(*(long *)(lVar33 + 0x90) + 0x1c);
                  *(undefined1 (*) [16])(param_3 + 0x20) = auVar39;
                  iVar26 = *(int *)(param_2 + 8);
                  if (iVar26 <= iVar2) {
                    return;
                  }
                }
              } while( true );
            }
          }
          goto LAB_0130ed80;
        }
        uVar35 = (ulong)(fVar56 < fVar45);
        uVar34 = (uint)(fVar56 < fVar45);
        *(uint *)(param_3 + 0x50) = uVar34;
        uVar31 = *(uint *)(param_2 + 8);
        if (uVar31 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar31 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar31 + 1;
        lVar33 = (long)(int)(1 - uVar34);
        puVar29 = (undefined8 *)((long)(int)uVar31 * 0x30 + *(long *)param_2);
        uVar21 = *(undefined8 *)(local_98 + lVar33 * 0x30 + 8);
        *puVar29 = *(undefined8 *)(local_98 + lVar33 * 0x30);
        puVar29[1] = uVar21;
        fVar56 = local_88[lVar33 * 0xc + 4];
        *(undefined1 (*) [16])(puVar29 + 2) = *(undefined1 (*) [16])(local_88 + lVar33 * 0xc);
        *(float *)(puVar29 + 4) = fVar56;
        lVar33 = uVar35 * 0x30;
        auVar38._0_4_ = *(float *)(local_98 + lVar33);
        auVar38._4_4_ = *(float *)(local_98 + lVar33 + 4);
        auVar38._8_4_ = *(float *)(local_98 + lVar33 + 8);
        auVar38._12_4_ = local_88[uVar35 * 0xc + -1];
        fVar85 = local_88[uVar35 * 0xc];
        fVar86 = local_88[uVar35 * 0xc + 1];
        fVar87 = local_88[uVar35 * 0xc + 2];
        fVar88 = local_88[uVar35 * 0xc + 3];
        fVar56 = local_88[uVar35 * 0xc + 4];
        puVar30 = *(undefined4 **)(local_88 + uVar35 * 0xc + 6);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

