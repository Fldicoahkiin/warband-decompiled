// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>&)  Linux 0x12ef250

/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>
   >(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkcdStaticTree::DefaultTreeStorage6,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpStaticCompoundShape_Internals::RayCastQuery>>
               (DefaultTreeStorage6 *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [13];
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
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [13];
  undefined1 auVar24 [13];
  hkQsTransformf *phVar25;
  uint5 uVar26;
  char cVar27;
  float *pfVar28;
  hkQsTransformf *this;
  undefined8 *puVar29;
  int *piVar30;
  uint uVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  undefined4 *puVar35;
  ulong uVar36;
  undefined **ppuVar37;
  int iVar38;
  long lVar39;
  undefined8 *in_FS_OFFSET;
  bool bVar40;
  undefined4 uVar41;
  undefined4 uVar45;
  undefined1 auVar42 [16];
  float fVar46;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 uVar62;
  byte bVar63;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar64;
  float fVar70;
  float fVar71;
  undefined1 auVar65 [16];
  float fVar73;
  undefined1 auVar66 [16];
  undefined4 uVar72;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar82;
  float fVar83;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar84;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  byte bVar89;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  long local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined4 local_130;
  undefined8 local_128;
  long *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined **local_d8;
  undefined4 local_d0;
  long *local_c8;
  long local_c0;
  hkQsTransformf *local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 *local_a8;
  undefined ***local_a0;
  undefined1 local_98 [4];
  float fStack_94;
  undefined8 uStack_90;
  undefined8 local_88;
  float afStack_80 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  undefined4 *local_40;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar41 = *(undefined4 *)(param_3 + 0x2c);
    iVar1 = *(int *)(param_2 + 8);
    auVar65._4_4_ = uVar41;
    auVar65._0_4_ = uVar41;
    auVar65._8_4_ = uVar41;
    auVar65._12_4_ = uVar41;
    auVar74._0_8_ =
         CONCAT44((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  (*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar74._8_4_ =
         (*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar74._12_4_ =
         (*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar42._0_4_ =
         (*(float *)(param_1 + 0x20) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar42._4_4_ =
         (*(float *)(param_1 + 0x24) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar42._8_4_ =
         (*(float *)(param_1 + 0x28) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar42._12_4_ =
         (*(float *)(param_1 + 0x2c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar76._8_4_ = auVar74._8_4_;
    auVar76._0_8_ = auVar74._0_8_;
    auVar76._12_4_ = auVar74._12_4_;
    auVar55 = minps(auVar76,auVar42);
    auVar42 = maxps(auVar42,auVar74);
    uVar41 = auVar55._0_4_;
    uVar45 = auVar55._4_4_;
    auVar78._8_4_ = auVar55._8_4_;
    auVar85._4_4_ = uVar41;
    auVar85._0_4_ = uVar41;
    auVar85._8_4_ = uVar41;
    auVar85._12_4_ = uVar41;
    auVar75._4_4_ = uVar45;
    auVar75._0_4_ = uVar45;
    auVar75._8_4_ = uVar45;
    auVar75._12_4_ = uVar45;
    auVar76 = maxps(auVar75,auVar85);
    auVar78._4_4_ = auVar78._8_4_;
    auVar78._0_4_ = auVar78._8_4_;
    auVar78._12_4_ = auVar78._8_4_;
    uVar41 = auVar42._0_4_;
    uVar45 = auVar42._4_4_;
    auVar55._8_4_ = auVar42._8_4_;
    auVar86._4_4_ = uVar41;
    auVar86._0_4_ = uVar41;
    auVar86._8_4_ = uVar41;
    auVar86._12_4_ = uVar41;
    auVar42 = maxps(auVar78,auVar76);
    auVar77._4_4_ = uVar45;
    auVar77._0_4_ = uVar45;
    auVar77._8_4_ = uVar45;
    auVar77._12_4_ = uVar45;
    auVar78 = minps(auVar77,auVar86);
    auVar55._4_4_ = auVar55._8_4_;
    auVar55._0_4_ = auVar55._8_4_;
    auVar55._12_4_ = auVar55._8_4_;
    auVar76 = maxps(auVar42,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar42 = minps(auVar55,auVar78);
    auVar42 = minps(auVar42,auVar65);
    if (auVar76._0_4_ <= auVar42._0_4_) {
      puVar35 = *(undefined4 **)param_1;
      fVar90 = *(float *)(param_1 + 0x20);
      fVar91 = *(float *)(param_1 + 0x24);
      fVar92 = *(float *)(param_1 + 0x28);
      fVar93 = *(float *)(param_1 + 0x2c);
      auVar43._0_4_ = *(float *)(param_1 + 0x10);
      auVar43._4_4_ = *(float *)(param_1 + 0x14);
      auVar43._8_4_ = *(float *)(param_1 + 0x18);
      auVar43._12_4_ = *(float *)(param_1 + 0x1c);
      fVar46 = 0.0;
LAB_012ef300:
      do {
        phVar25 = (hkQsTransformf *)CONCAT44(local_78._4_4_,(float)local_78);
        bVar63 = *(byte *)((long)puVar35 + 3);
        fVar47 = fVar90;
        fVar48 = fVar91;
        fVar49 = fVar92;
        fVar50 = fVar93;
        fVar51 = auVar43._0_4_;
        fVar52 = auVar43._4_4_;
        fVar53 = auVar43._8_4_;
        fVar54 = auVar43._12_4_;
        if (-1 < (char)bVar63) goto LAB_012ef561;
LAB_012ef30e:
        local_78._0_4_ = (float)((int)fVar46 + 1);
        fVar14 = *(float *)(param_3 + 0x10);
        fVar15 = *(float *)(param_3 + 0x14);
        fVar16 = *(float *)(param_3 + 0x18);
        fVar17 = *(float *)(param_3 + 0x1c);
        fVar18 = *(float *)(param_3 + 0x30);
        fVar19 = *(float *)(param_3 + 0x34);
        fVar20 = *(float *)(param_3 + 0x38);
        fVar21 = *(float *)(param_3 + 0x3c);
        fVar64 = (fVar47 - fVar51) * (float)0x3b90fdbc;
        fVar70 = (fVar48 - fVar52) * (float)0x3b90fdbc;
        fVar71 = (fVar49 - fVar53) * (float)0x3b90fdbc;
        fVar73 = (fVar50 - fVar54) * (float)0x3b90fdbc;
        local_48 = (float)((int)fVar46 +
                          ((bVar63 & 0x7f) << 0x10 | (uint)*(ushort *)(puVar35 + 1)) * 2);
        puVar35 = (undefined4 *)(*(long *)param_1 + (long)(int)(float)local_78 * 6);
        uStack_70._0_1_ = SUB81(puVar35,0);
        uStack_70._1_1_ = (undefined1)((ulong)puVar35 >> 8);
        uStack_70._2_6_ = (undefined6)((ulong)puVar35 >> 0x10);
        local_40 = (undefined4 *)(*(long *)param_1 + (long)(int)local_48 * 6);
        uVar41 = *puVar35;
        uVar45 = *local_40;
        bVar89 = (byte)((uint)uVar41 >> 0x18);
        uVar13 = (uint7)(ushort)uVar41 & 0xffffffffff00ff;
        bVar63 = (byte)((uint)uVar45 >> 0x18);
        uVar62 = (undefined1)((uint)uVar45 >> 8);
        uVar36 = (ulong)CONCAT12(uVar62,(short)uVar45) & 0xffffffffffff00ff;
        auVar8._7_5_ = 0;
        auVar8._0_7_ = uVar13;
        auVar8[0xc] = bVar89;
        uVar26 = CONCAT32(auVar8._10_3_,(ushort)(byte)((uint)uVar41 >> 0x10));
        auVar23._5_8_ = 0;
        auVar23._0_5_ = uVar26;
        auVar87._0_4_ = (uint)uVar13;
        auVar9[4] = (char)((uint)uVar41 >> 8);
        auVar9._0_4_ = auVar87._0_4_;
        auVar9[5] = 0;
        auVar9._6_7_ = SUB137(auVar23 << 0x40,6);
        auVar87._4_9_ = auVar9._4_9_;
        auVar87._13_3_ = 0;
        auVar10._8_4_ = 0;
        auVar10._0_8_ = uVar36;
        auVar10[0xc] = bVar63;
        auVar11[8] = (char)((uint)uVar45 >> 0x10);
        auVar11._0_8_ = uVar36;
        auVar11[9] = 0;
        auVar11._10_3_ = auVar10._10_3_;
        auVar24._5_8_ = 0;
        auVar24._0_5_ = auVar11._8_5_;
        auVar12[4] = uVar62;
        auVar12._0_4_ = (uint)uVar36;
        auVar12[5] = 0;
        auVar12._6_7_ = SUB137(auVar24 << 0x40,6);
        auVar56._0_4_ = (uint)uVar36 & 0xffff;
        auVar56._4_9_ = auVar12._4_9_;
        auVar56._13_3_ = 0;
        fVar46 = (float)(auVar9._4_4_ >> 4);
        auVar43._8_4_ = (float)((uint)uVar26 >> 4);
        auVar43._12_4_ = (float)(bVar89 >> 4);
        auVar55 = auVar87 & hkcdStaticTree::Codec3Axis::v_mask;
        fVar82 = (float)(auVar12._4_4_ >> 4);
        fVar83 = (float)(auVar11._8_4_ >> 4);
        fVar84 = (float)(bVar63 >> 4);
        auVar42 = auVar56 & hkcdStaticTree::Codec3Axis::v_mask;
        auVar43._0_4_ = (float)(auVar87._0_4_ >> 4) * (float)(auVar87._0_4_ >> 4) * fVar64 + fVar51;
        auVar43._4_4_ = fVar46 * fVar46 * fVar70 + fVar52;
        auVar43._8_4_ = auVar43._8_4_ * auVar43._8_4_ * fVar71 + fVar53;
        auVar43._12_4_ = auVar43._12_4_ * auVar43._12_4_ * fVar73 + fVar54;
        fVar90 = fVar47 - (float)auVar55._0_4_ * (float)auVar55._0_4_ * fVar64;
        fVar91 = fVar48 - (float)auVar55._4_4_ * (float)auVar55._4_4_ * fVar70;
        fVar92 = fVar49 - (float)auVar55._8_4_ * (float)auVar55._8_4_ * fVar71;
        fVar93 = fVar50 - (float)auVar55._12_4_ * (float)auVar55._12_4_ * fVar73;
        uVar41 = *(undefined4 *)(param_3 + 0x2c);
        fVar51 = fVar51 + (float)(auVar56._0_4_ >> 4) * (float)(auVar56._0_4_ >> 4) * fVar64;
        fVar52 = fVar52 + fVar82 * fVar82 * fVar70;
        fVar53 = fVar53 + fVar83 * fVar83 * fVar71;
        fVar54 = fVar54 + fVar84 * fVar84 * fVar73;
        local_58 = fVar47 - (float)auVar42._0_4_ * (float)auVar42._0_4_ * fVar64;
        fStack_54 = fVar48 - (float)auVar42._4_4_ * (float)auVar42._4_4_ * fVar70;
        fStack_50 = fVar49 - (float)auVar42._8_4_ * (float)auVar42._8_4_ * fVar71;
        fStack_4c = fVar50 - (float)auVar42._12_4_ * (float)auVar42._12_4_ * fVar73;
        auVar88._4_4_ = uVar41;
        auVar88._0_4_ = uVar41;
        auVar88._8_4_ = uVar41;
        auVar88._12_4_ = uVar41;
        _local_98 = auVar43;
        local_88 = (long *)CONCAT44(fVar91,fVar90);
        afStack_80[0] = fVar92;
        afStack_80[1] = fVar93;
        local_68 = CONCAT44(fVar52,fVar51);
        uStack_60 = (undefined ***)CONCAT44(fVar54,fVar53);
        auVar79._0_8_ =
             CONCAT44((auVar43._4_4_ - fVar15) * fVar19,(auVar43._0_4_ - fVar14) * fVar18);
        auVar79._8_4_ = (auVar43._8_4_ - fVar16) * fVar20;
        auVar79._12_4_ = (auVar43._12_4_ - fVar17) * fVar21;
        auVar57._0_4_ = (fVar90 - fVar14) * fVar18;
        auVar57._4_4_ = (fVar91 - fVar15) * fVar19;
        auVar57._8_4_ = (fVar92 - fVar16) * fVar20;
        auVar57._12_4_ = (fVar93 - fVar17) * fVar21;
        auVar66._8_4_ = auVar79._8_4_;
        auVar66._0_8_ = auVar79._0_8_;
        auVar66._12_4_ = auVar79._12_4_;
        auVar55 = minps(auVar66,auVar57);
        auVar42 = maxps(auVar57,auVar79);
        uVar41 = auVar55._0_4_;
        uVar45 = auVar55._4_4_;
        uVar72 = auVar55._8_4_;
        auVar80._4_4_ = uVar41;
        auVar80._0_4_ = uVar41;
        auVar80._8_4_ = uVar41;
        auVar80._12_4_ = uVar41;
        auVar94._4_4_ = uVar45;
        auVar94._0_4_ = uVar45;
        auVar94._8_4_ = uVar45;
        auVar94._12_4_ = uVar45;
        auVar55 = maxps(auVar94,auVar80);
        auVar81._4_4_ = uVar72;
        auVar81._0_4_ = uVar72;
        auVar81._8_4_ = uVar72;
        auVar81._12_4_ = uVar72;
        uVar41 = auVar42._0_4_;
        uVar45 = auVar42._4_4_;
        auVar58._8_4_ = auVar42._8_4_;
        auVar55 = maxps(auVar81,auVar55);
        auVar67._4_4_ = uVar45;
        auVar67._0_4_ = uVar45;
        auVar67._8_4_ = uVar45;
        auVar67._12_4_ = uVar45;
        auVar95._4_4_ = uVar41;
        auVar95._0_4_ = uVar41;
        auVar95._8_4_ = uVar41;
        auVar95._12_4_ = uVar41;
        auVar42 = minps(auVar67,auVar95);
        auVar58._4_4_ = auVar58._8_4_;
        auVar58._0_4_ = auVar58._8_4_;
        auVar58._12_4_ = auVar58._8_4_;
        auVar55 = maxps(auVar55,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar42 = minps(auVar58,auVar42);
        auVar42 = minps(auVar42,auVar88);
        auVar96._0_8_ = CONCAT44((fVar52 - fVar15) * fVar19,(fVar51 - fVar14) * fVar18);
        auVar96._8_4_ = (fVar53 - fVar16) * fVar20;
        auVar96._12_4_ = (fVar54 - fVar17) * fVar21;
        fVar47 = auVar55._0_4_;
        auVar68._8_4_ = auVar96._8_4_;
        auVar68._0_8_ = auVar96._0_8_;
        auVar68._12_4_ = auVar96._12_4_;
        auVar59._0_4_ = (local_58 - fVar14) * fVar18;
        auVar59._4_4_ = (fStack_54 - fVar15) * fVar19;
        auVar59._8_4_ = (fStack_50 - fVar16) * fVar20;
        auVar59._12_4_ = (fStack_4c - fVar17) * fVar21;
        auVar76 = minps(auVar68,auVar59);
        auVar55 = maxps(auVar59,auVar96);
        uVar41 = auVar76._0_4_;
        uVar45 = auVar76._4_4_;
        auVar69._8_4_ = auVar76._8_4_;
        auVar97._4_4_ = uVar45;
        auVar97._0_4_ = uVar45;
        auVar97._8_4_ = uVar45;
        auVar97._12_4_ = uVar45;
        auVar6._4_4_ = uVar41;
        auVar6._0_4_ = uVar41;
        auVar6._8_4_ = uVar41;
        auVar6._12_4_ = uVar41;
        auVar76 = maxps(auVar97,auVar6);
        auVar69._4_4_ = auVar69._8_4_;
        auVar69._0_4_ = auVar69._8_4_;
        auVar69._12_4_ = auVar69._8_4_;
        uVar41 = auVar55._0_4_;
        uVar45 = auVar55._4_4_;
        auVar60._8_4_ = auVar55._8_4_;
        auVar55 = maxps(auVar69,auVar76);
        auVar98._4_4_ = uVar45;
        auVar98._0_4_ = uVar45;
        auVar98._8_4_ = uVar45;
        auVar98._12_4_ = uVar45;
        auVar7._4_4_ = uVar41;
        auVar7._0_4_ = uVar41;
        auVar7._8_4_ = uVar41;
        auVar7._12_4_ = uVar41;
        auVar78 = minps(auVar98,auVar7);
        auVar60._4_4_ = auVar60._8_4_;
        auVar60._0_4_ = auVar60._8_4_;
        auVar60._12_4_ = auVar60._8_4_;
        auVar76 = maxps(auVar55,(undefined1  [16])g_vectorfConstants._32_16_);
        auVar55 = minps(auVar60,auVar78);
        auVar55 = minps(auVar55,auVar88);
        fVar46 = auVar76._0_4_;
        bVar63 = -(fVar46 <= auVar55._0_4_) & 2U | fVar47 <= auVar42._0_4_;
        if (bVar63 != 3) {
          if (bVar63 == 1) {
            fVar46 = (float)local_78;
          }
          else {
            puVar35 = local_40;
            fVar90 = local_58;
            fVar91 = fStack_54;
            fVar92 = fStack_50;
            fVar93 = fStack_4c;
            auVar43._0_4_ = fVar51;
            auVar43._4_4_ = fVar52;
            auVar43._8_4_ = fVar53;
            auVar43._12_4_ = fVar54;
            fVar46 = local_48;
            phVar25 = (hkQsTransformf *)CONCAT44(local_78._4_4_,(float)local_78);
            if (bVar63 != 2) {
LAB_012ef514:
              do {
                iVar38 = *(int *)(param_2 + 8);
                while( true ) {
                  if (iVar38 <= iVar1) {
                    return;
                  }
                  local_78._4_4_ = (float)((ulong)phVar25 >> 0x20);
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                  *(int *)(param_2 + 8) = iVar38 + -1;
                  pfVar28 = (float *)((long)(iVar38 + -1) * 0x30 + *(long *)param_2);
                  fVar46 = pfVar28[8];
                  fVar51 = *pfVar28;
                  fVar52 = pfVar28[1];
                  fVar53 = pfVar28[2];
                  fVar54 = pfVar28[3];
                  fVar47 = pfVar28[4];
                  fVar48 = pfVar28[5];
                  fVar49 = pfVar28[6];
                  fVar50 = pfVar28[7];
                  puVar35 = (undefined4 *)(*(long *)param_1 + (long)(int)fVar46 * 6);
                  bVar63 = *(byte *)((long)puVar35 + 3);
                  if ((char)bVar63 < '\0') goto LAB_012ef30e;
LAB_012ef561:
                  plVar3 = *(long **)param_3;
                  lVar32 = *(long *)*in_FS_OFFSET;
                  puVar29 = *(undefined8 **)(lVar32 + 8);
                  if (puVar29 < *(undefined8 **)(lVar32 + 0x18)) {
                    *puVar29 = "TtRayCastQuery::processLeaf";
                    uVar5 = rdtsc();
                    *(int *)(puVar29 + 1) = (int)uVar5;
                    *(undefined8 **)(lVar32 + 8) = puVar29 + 2;
                    bVar63 = *(byte *)((long)puVar35 + 3);
                  }
                  fVar46 = (float)(uint)CONCAT12(bVar63,*(undefined2 *)(puVar35 + 1));
                  this = (hkQsTransformf *)((long)(int)fVar46 * 0x50 + *(long *)(*plVar3 + 0x30));
                  uVar31 = *(uint *)(this + 0xc);
                  if ((uVar31 & 0x10) != 0) break;
                  local_118 = plVar3[2];
                  uStack_110 = plVar3[3];
                  local_108 = plVar3[4];
                  uStack_100 = plVar3[5];
                  local_f8 = plVar3[6];
                  local_f0 = plVar3[7];
                  local_e8 = plVar3[8];
                  local_e0 = plVar3[9];
                  local_78 = phVar25;
                  if ((uVar31 & 2) == 0) {
LAB_012ef634:
                    lVar39 = plVar3[0x10];
                    ppuVar37 = *(undefined ***)(this + 0x30);
                    if (lVar39 != 0) goto LAB_012ef648;
LAB_012ef940:
                    bVar40 = (uVar31 & 0x60) != 0;
                    if ((local_f0 != 0) || (bVar40)) {
                      local_120 = &local_158;
                      uStack_90._0_4_ = 1.0;
                      local_78._0_4_ = 1.0;
                      local_a8 = local_98;
                      local_78._4_4_ = -NAN;
                      local_48 = 0.0;
                      local_68 = CONCAT44(local_68._4_4_,0xffffffff);
                      _local_98 = &PTR_addRayHit_019da6d0;
                      local_40 = (undefined4 *)0x0;
                      local_158 = *plVar3;
                      local_c0 = CONCAT44(local_c0._4_4_,fVar46);
                      local_148 = 0x1444b20;
                      local_128 = 0x1444b20;
                      local_d8 = &PTR_FUN_01966e70;
                      local_a0 = &local_138;
                      local_140 = 0;
                      local_150 = 0xffffffff;
                      local_130 = 0;
                      local_d0 = 0x3f800000;
                      local_af = 0;
                      local_138 = ppuVar37;
                      local_c8 = plVar3;
                      local_b8 = this;
                      local_b0 = bVar40;
                      (**(code **)(*ppuVar37 + 0x40))(ppuVar37,&local_118,local_a0,&local_d8);
                      if (local_40 != (undefined4 *)0x0) {
                        plVar4 = (long *)plVar3[10];
                        *plVar4 = (long)local_88;
                        plVar4[1] = CONCAT44(afStack_80[1],afStack_80[0]);
                        *(float *)(plVar4 + 2) = (float)local_78;
                        *(float *)((long)plVar4 + 0x14) = local_78._4_4_;
                        plVar4[3] = CONCAT62(uStack_70._2_6_,
                                             CONCAT11(uStack_70._1_1_,(undefined1)uStack_70));
                        if ((int)plVar4[8] == 0) {
                          plVar4[4] = local_68;
                          plVar4[5] = (long)uStack_60;
                          plVar4[6] = CONCAT44(fStack_54,local_58);
                          plVar4[7] = CONCAT44(fStack_4c,fStack_50);
                          *(float *)(plVar4 + 8) = local_48;
                        }
                        else {
                          piVar30 = (int *)&local_68;
                          iVar38 = 0;
                          do {
                            iVar38 = iVar38 + 1;
                            iVar2 = *piVar30;
                            piVar30 = piVar30 + 1;
                            *(int *)(plVar3[10] + 0x20 + (long)*(int *)(plVar3[10] + 0x40) * 4) =
                                 iVar2;
                            *(int *)(plVar3[10] + 0x40) = *(int *)(plVar3[10] + 0x40) + 1;
                          } while (iVar2 != -1);
                          *(int *)(plVar3[10] + 0x40) = *(int *)(plVar3[10] + 0x40) - iVar38;
                        }
                        goto LAB_012efb5a;
                      }
                    }
                    else {
                      cVar27 = (**(code **)(*ppuVar37 + 0x38))(ppuVar37,&local_118,plVar3[10]);
                      if (cVar27 != '\0') {
                        lVar39 = plVar3[10];
                        lVar33 = (long)*(int *)(lVar39 + 0x40);
                        uVar34 = *(uint *)(lVar39 + 0x20 + lVar33 * 4);
                        if ((((uVar31 & 1) == 0) || (1 < *(byte *)((long)ppuVar37 + 0xc) - 10)) &&
                           (uVar34 != 0xffffffff)) {
                          *(uint *)(lVar39 + 0x20 + lVar33 * 4) =
                               (int)fVar46 << (*(byte *)(*plVar3 + 0x28) & 0x1f) | uVar34;
                        }
                        else {
                          *(int *)(lVar39 + 0x20 + lVar33 * 4) =
                               (int)fVar46 << (*(byte *)(*plVar3 + 0x28) & 0x1f);
                          *(int *)(plVar3[10] + 0x40) = *(int *)(plVar3[10] + 0x40) + 1;
                          *(undefined4 *)(plVar3[10] + 0x20 + (long)*(int *)(plVar3[10] + 0x40) * 4)
                               = 0xffffffff;
                          *(int *)(plVar3[10] + 0x40) = *(int *)(plVar3[10] + 0x40) + -1;
                        }
LAB_012efb5a:
                        auVar43._4_4_ = *(float *)(param_3 + 0x2c);
                        auVar43._0_4_ = *(float *)(plVar3[10] + 0x10);
                        fVar91 = auVar43._0_4_ * auVar43._4_4_;
                        *(float *)(plVar3 + 0xb) = auVar43._0_4_ * auVar43._4_4_;
                        auVar43._8_4_ = *(float *)(param_3 + 0x20);
                        auVar43._12_4_ = *(float *)(param_3 + 0x24);
                        fVar90 = *(float *)(param_3 + 0x28);
                        *(float *)(param_3 + 0x20) = auVar43._8_4_;
                        *(float *)(param_3 + 0x24) = auVar43._12_4_;
                        *(float *)(param_3 + 0x28) = fVar90;
                        *(float *)(param_3 + 0x2c) = fVar91;
                        auVar44._0_4_ =
                             auVar43._0_4_ * auVar43._4_4_ * auVar43._8_4_ +
                             *(float *)(param_3 + 0x10);
                        auVar44._4_4_ =
                             auVar43._0_4_ * auVar43._4_4_ * auVar43._12_4_ +
                             *(float *)(param_3 + 0x14);
                        auVar44._8_4_ =
                             auVar43._0_4_ * auVar43._4_4_ * fVar90 + *(float *)(param_3 + 0x18);
                        auVar44._12_4_ = fVar91 * fVar91 + *(float *)(param_3 + 0x1c);
                        *(undefined1 (*) [16])(plVar3 + 4) = auVar44;
                        *(undefined4 *)(plVar3[10] + 0x10) = 0x3f800000;
                        *(float *)(plVar3 + 0xe) = fVar46;
                      }
                    }
                  }
                  else {
                    hkQsTransformf::copyToTransformNoScale(this,(hkTransformf *)local_98);
                    auVar22[8] = (undefined1)uStack_70;
                    auVar22._0_8_ = local_78;
                    auVar22[9] = uStack_70._1_1_;
                    auVar22._10_6_ = uStack_70._2_6_;
                    auVar43._0_4_ = auVar22._8_4_;
                    auVar43._4_4_ = (float)((uint6)uStack_70._2_6_ >> 0x10);
                    auVar61._4_4_ = afStack_80[0];
                    auVar61._0_4_ = (float)uStack_90;
                    auVar61._8_4_ = auVar43._0_4_;
                    auVar61._12_4_ = auVar43._4_4_;
                    auVar43._8_4_ = *(float *)(plVar3 + 2) - (float)local_68;
                    auVar43._12_4_ = *(float *)((long)plVar3 + 0x14) - local_68._4_4_;
                    fVar90 = *(float *)(plVar3 + 3) - (float)uStack_60;
                    fVar93 = auVar43._8_4_ * (float)local_98 + auVar43._12_4_ * fStack_94 +
                             fVar90 * (float)uStack_90;
                    fVar51 = auVar43._8_4_ * (float)local_88 + auVar43._12_4_ * local_88._4_4_ +
                             fVar90 * afStack_80[0];
                    fVar52 = auVar43._8_4_ * (float)local_78 + auVar43._12_4_ * local_78._4_4_ +
                             fVar90 * auVar43._0_4_;
                    fVar53 = auVar43._8_4_ * local_78._4_4_ + auVar43._12_4_ * auVar43._4_4_ +
                             fVar90 * auVar43._4_4_;
                    auVar43._8_4_ = *(float *)(plVar3 + 4) - (float)local_68;
                    auVar43._12_4_ = *(float *)((long)plVar3 + 0x24) - local_68._4_4_;
                    fVar90 = *(float *)(plVar3 + 5) - (float)uStack_60;
                    local_118 = CONCAT44(fVar51,fVar93);
                    uStack_110 = CONCAT44(fVar53,fVar52);
                    fVar91 = auVar43._8_4_ * (float)local_98 + auVar43._12_4_ * fStack_94 +
                             fVar90 * (float)uStack_90;
                    fVar92 = auVar43._8_4_ * (float)local_88 + auVar43._12_4_ * local_88._4_4_ +
                             fVar90 * afStack_80[0];
                    auVar43._0_4_ =
                         auVar43._8_4_ * (float)local_78 + auVar43._12_4_ * local_78._4_4_ +
                         fVar90 * auVar43._0_4_;
                    auVar43._4_4_ =
                         auVar43._8_4_ * local_78._4_4_ + auVar43._12_4_ * auVar43._4_4_ +
                         fVar90 * auVar43._4_4_;
                    local_108 = CONCAT44(fVar92,fVar91);
                    uStack_100 = CONCAT44(auVar43._4_4_,auVar43._0_4_);
                    if ((uVar31 & 4) == 0) goto LAB_012ef634;
                    auVar42 = *(undefined1 (*) [16])(this + 0x20);
                    auVar55 = rcpps(auVar61,auVar42);
                    ppuVar37 = *(undefined ***)(this + 0x30);
                    lVar39 = plVar3[0x10];
                    auVar43._8_4_ =
                         ((float)0x40000000 - auVar42._0_4_ * auVar55._0_4_) * auVar55._0_4_;
                    auVar43._12_4_ =
                         ((float)0x40000000 - auVar42._4_4_ * auVar55._4_4_) * auVar55._4_4_;
                    fVar90 = ((float)0x40000000 - auVar42._8_4_ * auVar55._8_4_) * auVar55._8_4_;
                    fVar54 = ((float)0x40000000 - auVar42._12_4_ * auVar55._12_4_) * auVar55._12_4_;
                    local_118 = CONCAT44(fVar51 * auVar43._12_4_,fVar93 * auVar43._8_4_);
                    uStack_110 = CONCAT44(fVar53 * fVar54,fVar52 * fVar90);
                    local_108 = CONCAT44(fVar92 * auVar43._12_4_,fVar91 * auVar43._8_4_);
                    uStack_100 = CONCAT44(auVar43._4_4_ * fVar54,auVar43._0_4_ * fVar90);
                    if (lVar39 == 0) goto LAB_012ef940;
LAB_012ef648:
                    local_c0 = plVar3[0xf];
                    uStack_70._0_1_ = (uVar31 & 0x60) != 0;
                    local_c8 = *(long **)(local_c0 + 0x10);
                    uStack_60 = &local_d8;
                    uStack_70._1_1_ = (uVar31 & 2) != 0;
                    local_d0 = 0;
                    uStack_90._0_4_ = 1.0;
                    _local_98 = &PTR_FUN_01966e70;
                    local_d8 = ppuVar37;
                    local_88 = plVar3;
                    afStack_80[0] = fVar46;
                    local_68 = lVar39;
                    local_78 = this;
                    (**(code **)(*ppuVar37 + 0x40))(ppuVar37,&local_118,&local_d8,local_98);
                  }
                  puVar29 = *(undefined8 **)(lVar32 + 8);
                  phVar25 = local_78;
                  if (*(undefined8 **)(lVar32 + 0x18) <= puVar29) goto LAB_012ef514;
                  *puVar29 = &DAT_01448397;
                  uVar5 = rdtsc();
                  *(int *)(puVar29 + 1) = (int)uVar5;
                  *(undefined8 **)(lVar32 + 8) = puVar29 + 2;
                  iVar38 = *(int *)(param_2 + 8);
                }
                puVar29 = *(undefined8 **)(lVar32 + 8);
                if (puVar29 < *(undefined8 **)(lVar32 + 0x18)) {
                  *puVar29 = &DAT_01448397;
                  uVar5 = rdtsc();
                  *(int *)(puVar29 + 1) = (int)uVar5;
                  *(undefined8 **)(lVar32 + 8) = puVar29 + 2;
                }
              } while( true );
            }
          }
          goto LAB_012ef300;
        }
        uVar36 = (ulong)(fVar46 < fVar47);
        uVar34 = (uint)(fVar46 < fVar47);
        *(uint *)(param_3 + 0x40) = uVar34;
        uVar31 = *(uint *)(param_2 + 8);
        if (uVar31 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar31 = *(uint *)(param_2 + 8);
        }
        *(uint *)(param_2 + 8) = uVar31 + 1;
        lVar32 = (long)(int)(1 - uVar34);
        puVar29 = (undefined8 *)((long)(int)uVar31 * 0x30 + *(long *)param_2);
        uVar5 = *(undefined8 *)(local_98 + lVar32 * 0x30 + 8);
        *puVar29 = *(undefined8 *)(local_98 + lVar32 * 0x30);
        puVar29[1] = uVar5;
        *(undefined1 (*) [16])(puVar29 + 2) = *(undefined1 (*) [16])(afStack_80 + lVar32 * 0xc + -2)
        ;
        *(float *)(puVar29 + 4) = afStack_80[lVar32 * 0xc + 2];
        lVar32 = uVar36 * 0x30;
        auVar43._0_4_ = *(float *)(local_98 + lVar32);
        auVar43._4_4_ = *(float *)(local_98 + lVar32 + 4);
        auVar43._8_4_ = *(float *)(local_98 + lVar32 + 8);
        auVar43._12_4_ = afStack_80[uVar36 * 0xc + -3];
        fVar90 = afStack_80[uVar36 * 0xc + -2];
        fVar91 = afStack_80[uVar36 * 0xc + -1];
        fVar92 = afStack_80[uVar36 * 0xc];
        fVar93 = afStack_80[uVar36 * 0xc + 1];
        fVar46 = afStack_80[uVar36 * 0xc + 2];
        puVar35 = (undefined4 *)(&uStack_70)[uVar36 * 6];
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

