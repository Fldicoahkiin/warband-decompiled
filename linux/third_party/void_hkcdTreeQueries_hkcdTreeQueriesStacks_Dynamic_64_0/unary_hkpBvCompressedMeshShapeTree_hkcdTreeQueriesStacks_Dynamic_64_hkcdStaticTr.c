// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&)  Linux 0x130f1d0

/* WARNING: Removing unreachable block (ram,0x0130f5ba) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,AabbCastWrapper *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  undefined1 auVar10 [13];
  undefined1 auVar11 [13];
  undefined1 auVar12 [13];
  undefined1 auVar13 [13];
  uint7 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [13];
  undefined1 auVar26 [13];
  uint5 uVar27;
  uint5 uVar28;
  undefined4 *puVar29;
  undefined8 *puVar30;
  uint uVar31;
  float *pfVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  Section *pSVar36;
  int iVar37;
  undefined4 uVar38;
  float fVar39;
  undefined4 uVar42;
  float fVar45;
  undefined1 auVar40 [16];
  float fVar43;
  float fVar44;
  float fVar46;
  undefined1 auVar41 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  byte bVar59;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar60;
  float fVar69;
  float fVar70;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar71;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar76;
  float fVar77;
  undefined1 auVar72 [16];
  float fVar78;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  byte bVar85;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float local_98 [4];
  float local_88 [4];
  float local_78 [2];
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
    uVar38 = *(undefined4 *)(param_3 + 0x2c);
    iVar1 = *(int *)(param_2 + 8);
    auVar72._4_4_ = uVar38;
    auVar72._0_4_ = uVar38;
    auVar72._8_4_ = uVar38;
    auVar72._12_4_ = uVar38;
    auVar84._0_8_ =
         CONCAT44(((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x44)) -
                  *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34),
                  ((*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x40)) -
                  *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30));
    auVar84._8_4_ =
         ((*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar84._12_4_ =
         ((*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar40._0_4_ =
         ((*(float *)(param_3 + 0x40) + *(float *)(param_1 + 0x20)) - *(float *)(param_3 + 0x10)) *
         *(float *)(param_3 + 0x30);
    auVar40._4_4_ =
         ((*(float *)(param_3 + 0x44) + *(float *)(param_1 + 0x24)) - *(float *)(param_3 + 0x14)) *
         *(float *)(param_3 + 0x34);
    auVar40._8_4_ =
         ((*(float *)(param_3 + 0x48) + *(float *)(param_1 + 0x28)) - *(float *)(param_3 + 0x18)) *
         *(float *)(param_3 + 0x38);
    auVar40._12_4_ =
         ((*(float *)(param_3 + 0x4c) + *(float *)(param_1 + 0x2c)) - *(float *)(param_3 + 0x1c)) *
         *(float *)(param_3 + 0x3c);
    auVar62._8_4_ = auVar84._8_4_;
    auVar62._0_8_ = auVar84._0_8_;
    auVar62._12_4_ = auVar84._12_4_;
    auVar55 = minps(auVar62,auVar40);
    auVar40 = maxps(auVar40,auVar84);
    uVar38 = auVar55._0_4_;
    uVar42 = auVar55._4_4_;
    auVar64._8_4_ = auVar55._8_4_;
    auVar79._4_4_ = uVar38;
    auVar79._0_4_ = uVar38;
    auVar79._8_4_ = uVar38;
    auVar79._12_4_ = uVar38;
    auVar61._4_4_ = uVar42;
    auVar61._0_4_ = uVar42;
    auVar61._8_4_ = uVar42;
    auVar61._12_4_ = uVar42;
    auVar62 = maxps(auVar61,auVar79);
    auVar64._4_4_ = auVar64._8_4_;
    auVar64._0_4_ = auVar64._8_4_;
    auVar64._12_4_ = auVar64._8_4_;
    uVar38 = auVar40._0_4_;
    uVar42 = auVar40._4_4_;
    auVar55._8_4_ = auVar40._8_4_;
    auVar80._4_4_ = uVar38;
    auVar80._0_4_ = uVar38;
    auVar80._8_4_ = uVar38;
    auVar80._12_4_ = uVar38;
    auVar40 = maxps(auVar64,auVar62);
    auVar63._4_4_ = uVar42;
    auVar63._0_4_ = uVar42;
    auVar63._8_4_ = uVar42;
    auVar63._12_4_ = uVar42;
    auVar64 = minps(auVar63,auVar80);
    auVar55._4_4_ = auVar55._8_4_;
    auVar55._0_4_ = auVar55._8_4_;
    auVar55._12_4_ = auVar55._8_4_;
    auVar62 = maxps(auVar40,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar40 = minps(auVar55,auVar64);
    auVar40 = minps(auVar40,auVar72);
    if (auVar62._0_4_ <= auVar40._0_4_) {
      puVar29 = *(undefined4 **)param_1;
      fVar89 = *(float *)(param_1 + 0x20);
      fVar90 = *(float *)(param_1 + 0x24);
      fVar91 = *(float *)(param_1 + 0x28);
      fVar92 = *(float *)(param_1 + 0x2c);
      fVar39 = *(float *)(param_1 + 0x10);
      fVar44 = *(float *)(param_1 + 0x14);
      fVar45 = *(float *)(param_1 + 0x18);
      fVar46 = *(float *)(param_1 + 0x1c);
      fVar43 = 0.0;
LAB_0130f290:
      do {
        uVar31 = (uint)*(byte *)((long)puVar29 + 3);
        fVar47 = fVar89;
        fVar48 = fVar90;
        fVar49 = fVar91;
        fVar50 = fVar92;
        fVar51 = fVar39;
        fVar52 = fVar44;
        fVar53 = fVar45;
        fVar54 = fVar46;
        if (-1 < (char)*(byte *)((long)puVar29 + 3)) goto LAB_0130f4da;
        while( true ) {
          local_78[0] = (float)((int)fVar43 + 1);
          fVar15 = *(float *)(param_3 + 0x10);
          fVar16 = *(float *)(param_3 + 0x14);
          fVar17 = *(float *)(param_3 + 0x18);
          fVar18 = *(float *)(param_3 + 0x1c);
          fVar19 = *(float *)(param_3 + 0x30);
          fVar20 = *(float *)(param_3 + 0x34);
          fVar21 = *(float *)(param_3 + 0x38);
          fVar22 = *(float *)(param_3 + 0x3c);
          uVar23 = *(undefined4 *)(param_3 + 0x2c);
          local_48 = (float)((int)fVar43 + ((uVar31 & 0x7f) << 8 | (uint)*(byte *)(puVar29 + 1)) * 2
                            );
          fVar60 = (fVar47 - fVar51) * (float)0x3b90fdbc;
          fVar69 = (fVar48 - fVar52) * (float)0x3b90fdbc;
          fVar70 = (fVar49 - fVar53) * (float)0x3b90fdbc;
          fVar71 = (fVar50 - fVar54) * (float)0x3b90fdbc;
          puVar29 = (undefined4 *)((long)(int)local_78[0] * 5 + *(long *)param_1);
          local_40 = (undefined4 *)((long)(int)local_48 * 5 + *(long *)param_1);
          uVar38 = *puVar29;
          uVar42 = *local_40;
          local_70 = puVar29;
          bVar85 = (byte)((uint)uVar38 >> 0x18);
          uVar14 = (uint7)(ushort)uVar38 & 0xffffffffff00ff;
          auVar10._7_5_ = 0;
          auVar10._0_7_ = uVar14;
          auVar10[0xc] = bVar85;
          uVar27 = CONCAT32(auVar10._10_3_,(ushort)(byte)((uint)uVar38 >> 0x10));
          auVar25._5_8_ = 0;
          auVar25._0_5_ = uVar27;
          auVar81._0_4_ = (uint)uVar14;
          auVar11[4] = (char)((uint)uVar38 >> 8);
          auVar11._0_4_ = auVar81._0_4_;
          auVar11[5] = 0;
          auVar11._6_7_ = SUB137(auVar25 << 0x40,6);
          auVar81._4_9_ = auVar11._4_9_;
          auVar81._13_3_ = 0;
          bVar59 = (byte)((uint)uVar42 >> 0x18);
          uVar14 = (uint7)(ushort)uVar42 & 0xffffffffff00ff;
          auVar12._7_5_ = 0;
          auVar12._0_7_ = uVar14;
          auVar12[0xc] = bVar59;
          uVar28 = CONCAT32(auVar12._10_3_,(ushort)(byte)((uint)uVar42 >> 0x10));
          auVar26._5_8_ = 0;
          auVar26._0_5_ = uVar28;
          auVar56._0_4_ = (uint)uVar14;
          auVar13[4] = (char)((uint)uVar42 >> 8);
          auVar13._0_4_ = auVar56._0_4_;
          auVar13[5] = 0;
          auVar13._6_7_ = SUB137(auVar26 << 0x40,6);
          auVar56._4_9_ = auVar13._4_9_;
          auVar56._13_3_ = 0;
          fVar43 = (float)(auVar11._4_4_ >> 4);
          fVar45 = (float)((uint)uVar27 >> 4);
          fVar46 = (float)(bVar85 >> 4);
          auVar55 = auVar81 & hkcdStaticTree::Codec3Axis::v_mask;
          auVar40 = auVar56 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar76 = (float)(auVar13._4_4_ >> 4);
          fVar77 = (float)((uint)uVar28 >> 4);
          fVar78 = (float)(bVar59 >> 4);
          fVar39 = (float)(auVar81._0_4_ >> 4) * (float)(auVar81._0_4_ >> 4) * fVar60 + fVar51;
          fVar44 = fVar43 * fVar43 * fVar69 + fVar52;
          fVar45 = fVar45 * fVar45 * fVar70 + fVar53;
          fVar46 = fVar46 * fVar46 * fVar71 + fVar54;
          fVar89 = fVar47 - (float)auVar55._0_4_ * (float)auVar55._0_4_ * fVar60;
          fVar90 = fVar48 - (float)auVar55._4_4_ * (float)auVar55._4_4_ * fVar69;
          fVar91 = fVar49 - (float)auVar55._8_4_ * (float)auVar55._8_4_ * fVar70;
          fVar92 = fVar50 - (float)auVar55._12_4_ * (float)auVar55._12_4_ * fVar71;
          local_58 = fVar47 - (float)auVar40._0_4_ * (float)auVar40._0_4_ * fVar60;
          fStack_54 = fVar48 - (float)auVar40._4_4_ * (float)auVar40._4_4_ * fVar69;
          fStack_50 = fVar49 - (float)auVar40._8_4_ * (float)auVar40._8_4_ * fVar70;
          fStack_4c = fVar50 - (float)auVar40._12_4_ * (float)auVar40._12_4_ * fVar71;
          fVar43 = *(float *)(param_3 + 0x40);
          fVar47 = *(float *)(param_3 + 0x44);
          fVar48 = *(float *)(param_3 + 0x48);
          fVar49 = *(float *)(param_3 + 0x4c);
          local_68 = fVar51 + (float)(auVar56._0_4_ >> 4) * (float)(auVar56._0_4_ >> 4) * fVar60;
          fStack_64 = fVar52 + fVar76 * fVar76 * fVar69;
          fStack_60 = fVar53 + fVar77 * fVar77 * fVar70;
          fStack_5c = fVar54 + fVar78 * fVar78 * fVar71;
          local_98[0] = fVar39;
          local_98[1] = fVar44;
          local_98[2] = fVar45;
          local_98[3] = fVar46;
          local_88[0] = fVar89;
          local_88[1] = fVar90;
          local_88[2] = fVar91;
          local_88[3] = fVar92;
          auVar86._0_8_ =
               CONCAT44(((fVar44 - fVar47) - fVar16) * fVar20,((fVar39 - fVar43) - fVar15) * fVar19)
          ;
          auVar86._8_4_ = ((fVar45 - fVar48) - fVar17) * fVar21;
          auVar86._12_4_ = ((fVar46 - fVar49) - fVar18) * fVar22;
          auVar65._0_4_ = ((fVar89 + fVar43) - fVar15) * fVar19;
          auVar65._4_4_ = ((fVar90 + fVar47) - fVar16) * fVar20;
          auVar65._8_4_ = ((fVar91 + fVar48) - fVar17) * fVar21;
          auVar65._12_4_ = ((fVar92 + fVar49) - fVar18) * fVar22;
          auVar82._8_4_ = auVar86._8_4_;
          auVar82._0_8_ = auVar86._0_8_;
          auVar82._12_4_ = auVar86._12_4_;
          auVar55 = minps(auVar82,auVar65);
          auVar73._0_8_ =
               CONCAT44(((fStack_64 - fVar47) - fVar16) * fVar20,
                        ((local_68 - fVar43) - fVar15) * fVar19);
          auVar73._8_4_ = ((fStack_60 - fVar48) - fVar17) * fVar21;
          auVar73._12_4_ = ((fStack_5c - fVar49) - fVar18) * fVar22;
          auVar40 = maxps(auVar65,auVar86);
          auVar57._0_4_ = ((fVar43 + local_58) - fVar15) * fVar19;
          auVar57._4_4_ = ((fVar47 + fStack_54) - fVar16) * fVar20;
          auVar57._8_4_ = ((fVar48 + fStack_50) - fVar17) * fVar21;
          auVar57._12_4_ = ((fVar49 + fStack_4c) - fVar18) * fVar22;
          uVar38 = auVar55._0_4_;
          uVar42 = auVar55._4_4_;
          auVar83._8_4_ = auVar55._8_4_;
          auVar87._4_4_ = uVar42;
          auVar87._0_4_ = uVar42;
          auVar87._8_4_ = uVar42;
          auVar87._12_4_ = uVar42;
          auVar7._4_4_ = uVar38;
          auVar7._0_4_ = uVar38;
          auVar7._8_4_ = uVar38;
          auVar7._12_4_ = uVar38;
          auVar55 = maxps(auVar87,auVar7);
          auVar83._4_4_ = auVar83._8_4_;
          auVar83._0_4_ = auVar83._8_4_;
          auVar83._12_4_ = auVar83._8_4_;
          uVar38 = auVar40._0_4_;
          uVar42 = auVar40._4_4_;
          auVar66._8_4_ = auVar40._8_4_;
          auVar55 = maxps(auVar83,auVar55);
          auVar88._4_4_ = uVar42;
          auVar88._0_4_ = uVar42;
          auVar88._8_4_ = uVar42;
          auVar88._12_4_ = uVar42;
          auVar8._4_4_ = uVar38;
          auVar8._0_4_ = uVar38;
          auVar8._8_4_ = uVar38;
          auVar8._12_4_ = uVar38;
          auVar40 = minps(auVar88,auVar8);
          auVar66._4_4_ = auVar66._8_4_;
          auVar66._0_4_ = auVar66._8_4_;
          auVar66._12_4_ = auVar66._8_4_;
          auVar40 = minps(auVar66,auVar40);
          auVar84 = maxps(auVar55,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar3._4_4_ = uVar23;
          auVar3._0_4_ = uVar23;
          auVar3._8_4_ = uVar23;
          auVar3._12_4_ = uVar23;
          auVar55 = minps(auVar40,auVar3);
          auVar67._8_4_ = auVar73._8_4_;
          auVar67._0_8_ = auVar73._0_8_;
          auVar67._12_4_ = auVar73._12_4_;
          auVar62 = minps(auVar67,auVar57);
          auVar40 = maxps(auVar57,auVar73);
          uVar38 = auVar62._0_4_;
          uVar42 = auVar62._4_4_;
          auVar68._8_4_ = auVar62._8_4_;
          auVar74._4_4_ = uVar42;
          auVar74._0_4_ = uVar42;
          auVar74._8_4_ = uVar42;
          auVar74._12_4_ = uVar42;
          auVar5._4_4_ = uVar38;
          auVar5._0_4_ = uVar38;
          auVar5._8_4_ = uVar38;
          auVar5._12_4_ = uVar38;
          auVar62 = maxps(auVar74,auVar5);
          auVar68._4_4_ = auVar68._8_4_;
          auVar68._0_4_ = auVar68._8_4_;
          auVar68._12_4_ = auVar68._8_4_;
          uVar38 = auVar40._0_4_;
          uVar42 = auVar40._4_4_;
          auVar58._8_4_ = auVar40._8_4_;
          auVar40 = maxps(auVar68,auVar62);
          auVar75._4_4_ = uVar42;
          auVar75._0_4_ = uVar42;
          auVar75._8_4_ = uVar42;
          auVar75._12_4_ = uVar42;
          auVar6._4_4_ = uVar38;
          auVar6._0_4_ = uVar38;
          auVar6._8_4_ = uVar38;
          auVar6._12_4_ = uVar38;
          auVar64 = minps(auVar75,auVar6);
          auVar58._4_4_ = auVar58._8_4_;
          auVar58._0_4_ = auVar58._8_4_;
          auVar58._12_4_ = auVar58._8_4_;
          auVar62 = maxps(auVar40,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar40 = minps(auVar58,auVar64);
          auVar4._4_4_ = uVar23;
          auVar4._0_4_ = uVar23;
          auVar4._8_4_ = uVar23;
          auVar4._12_4_ = uVar23;
          auVar40 = minps(auVar40,auVar4);
          bVar59 = -(auVar62._0_4_ <= auVar40._0_4_) & 2U | auVar84._0_4_ <= auVar55._0_4_;
          if (bVar59 == 3) break;
          if (bVar59 == 1) {
            fVar43 = local_78[0];
            goto LAB_0130f290;
          }
          puVar29 = local_40;
          fVar89 = local_58;
          fVar90 = fStack_54;
          fVar91 = fStack_50;
          fVar92 = fStack_4c;
          fVar39 = local_68;
          fVar44 = fStack_64;
          fVar45 = fStack_60;
          fVar46 = fStack_5c;
          fVar43 = local_48;
          if (bVar59 == 2) goto LAB_0130f290;
          iVar37 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar37 <= iVar1) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar37 + -1;
            pfVar32 = (float *)((long)(iVar37 + -1) * 0x30 + *(long *)param_2);
            fVar43 = pfVar32[8];
            fVar51 = *pfVar32;
            fVar52 = pfVar32[1];
            fVar53 = pfVar32[2];
            fVar54 = pfVar32[3];
            fVar47 = pfVar32[4];
            fVar48 = pfVar32[5];
            fVar49 = pfVar32[6];
            fVar50 = pfVar32[7];
            puVar29 = (undefined4 *)((long)(int)fVar43 * 5 + *(long *)param_1);
            uVar31 = (uint)*(byte *)((long)puVar29 + 3);
            if ((char)*(byte *)((long)puVar29 + 3) < '\0') break;
LAB_0130f4da:
            lVar35 = *(long *)param_3;
            lVar2 = *(long *)(lVar35 + 0x40);
            pSVar36 = (Section *)
                      ((long)(int)(uVar31 << 8 | (uint)*(byte *)(puVar29 + 1)) * 0x60 +
                      *(long *)(param_1 + 0x40));
            lVar33 = *(long *)(lVar2 + 0x40);
            iVar37 = (int)((long)pSVar36 - lVar33 >> 5) * -0x55555555;
            if ((iVar37 != *(int *)(lVar35 + 0x7c)) || (iVar37 != *(int *)(lVar35 + 0x80))) {
              *(int *)(lVar35 + 0x80) = iVar37;
              *(int *)(lVar35 + 0x7c) = iVar37;
              lVar33 = (long)iVar37 * 0x60 + lVar33;
              *(long *)(lVar35 + 0x48) = lVar33;
              *(ulong *)(lVar35 + 0x58) =
                   *(long *)(lVar2 + 0x70) + (ulong)*(uint *)(lVar33 + 0x48) * 4;
              *(ulong *)(lVar35 + 0x60) =
                   *(long *)(lVar2 + 0x80) + (ulong)*(byte *)(lVar33 + 0x5c) * 0x80000;
              *(ulong *)(lVar35 + 0x68) =
                   *(long *)(lVar2 + 0x60) + (ulong)(*(uint *)(lVar33 + 0x4c) >> 8) * 2;
              *(ulong *)(lVar35 + 0x70) =
                   *(long *)(lVar2 + 0x90) + (ulong)(*(uint *)(lVar33 + 0x54) >> 8) * 8;
              *(uint *)(lVar35 + 0x78) = (uint)*(byte *)(lVar33 + 0x4c);
              *(ulong *)(lVar35 + 0x50) =
                   *(long *)(lVar2 + 0x50) + (ulong)(*(uint *)(lVar33 + 0x50) >> 8) * 4;
              uVar24 = *(undefined8 *)(lVar33 + 0x38);
              *(undefined8 *)(lVar35 + 0x20) = *(undefined8 *)(lVar33 + 0x30);
              *(undefined8 *)(lVar35 + 0x28) = uVar24;
              auVar41._0_8_ = *(ulong *)(lVar33 + 0x3c) << 0x20;
              auVar41._8_8_ =
                   (ulong)*(uint *)(lVar33 + 0x44) << 0x20 | *(ulong *)(lVar33 + 0x3c) >> 0x20;
              *(undefined1 (*) [16])(lVar35 + 0x30) = auVar41 >> 0x20;
              *(long *)(lVar35 + 0x68) =
                   *(long *)(lVar35 + 0x68) + (ulong)*(byte *)(lVar33 + 0x4c) * -2;
            }
            unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbCastWrapper<hkpBvCompressedMeshShape_Internals::AabbCastQuery>>
                      (pSVar36,param_2,param_3);
            iVar37 = *(int *)(param_2 + 8);
          }
        }
        uVar9 = (uint)(auVar62._0_4_ < auVar84._0_4_);
        uVar34 = (ulong)uVar9;
        *(uint *)(param_3 + 0x50) = uVar9;
        uVar31 = *(uint *)(param_2 + 8);
        if (uVar31 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar31 = *(uint *)(param_2 + 8);
          uVar34 = (ulong)(int)uVar9;
        }
        *(uint *)(param_2 + 8) = uVar31 + 1;
        lVar35 = (long)(1 - (int)uVar34);
        puVar30 = (undefined8 *)((long)(int)uVar31 * 0x30 + *(long *)param_2);
        uVar24 = *(undefined8 *)(local_98 + lVar35 * 0xc + 2);
        *puVar30 = *(undefined8 *)(local_98 + lVar35 * 0xc);
        puVar30[1] = uVar24;
        uVar24 = *(undefined8 *)(local_88 + lVar35 * 0xc + 2);
        fVar43 = local_78[lVar35 * 0xc];
        puVar30[2] = *(undefined8 *)(local_88 + lVar35 * 0xc);
        puVar30[3] = uVar24;
        *(float *)(puVar30 + 4) = fVar43;
        fVar39 = local_98[uVar34 * 0xc];
        fVar44 = local_98[uVar34 * 0xc + 1];
        fVar45 = local_98[uVar34 * 0xc + 2];
        fVar46 = local_88[uVar34 * 0xc + -1];
        fVar89 = local_88[uVar34 * 0xc];
        fVar90 = local_88[uVar34 * 0xc + 1];
        fVar91 = local_88[uVar34 * 0xc + 2];
        fVar92 = local_78[uVar34 * 0xc + -1];
        fVar43 = local_78[uVar34 * 0xc];
        puVar29 = *(undefined4 **)(local_78 + uVar34 * 0xc + 2);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

