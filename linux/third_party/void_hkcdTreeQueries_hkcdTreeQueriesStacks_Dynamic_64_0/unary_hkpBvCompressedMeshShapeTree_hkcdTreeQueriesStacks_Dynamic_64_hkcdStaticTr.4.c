// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&)  Linux 0x1312a10

/* WARNING: Removing unreachable block (ram,0x01312de6) */
/* void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkpBvCompressedMeshShapeTree,
   hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>
   >(hkpBvCompressedMeshShapeTree const&, hkcdTreeQueriesStacks::Dynamic<64,
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>&,
   hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>&) */

void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
     unary<hkpBvCompressedMeshShapeTree,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
               (hkpBvCompressedMeshShapeTree *param_1,Dynamic *param_2,RayCastWrapper *param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  undefined1 auVar6 [13];
  undefined1 auVar7 [13];
  undefined1 auVar8 [13];
  undefined1 auVar9 [13];
  uint7 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined1 auVar20 [13];
  undefined1 auVar21 [13];
  uint5 uVar22;
  uint5 uVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  float *pfVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  Section *pSVar31;
  int iVar32;
  undefined4 uVar33;
  float fVar34;
  undefined4 uVar37;
  float fVar40;
  undefined1 auVar35 [16];
  float fVar38;
  float fVar39;
  float fVar41;
  undefined1 auVar36 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  byte bVar56;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar57;
  float fVar62;
  float fVar63;
  float fVar65;
  undefined1 auVar58 [16];
  undefined4 uVar64;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar74;
  float fVar75;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  float fVar76;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  byte bVar81;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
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
    uVar33 = *(undefined4 *)(param_3 + 0x2c);
    iVar1 = *(int *)(param_2 + 8);
    auVar91._4_4_ = uVar33;
    auVar91._0_4_ = uVar33;
    auVar91._8_4_ = uVar33;
    auVar91._12_4_ = uVar33;
    auVar66._0_8_ =
         CONCAT44((*(float *)(param_1 + 0x14) - *(float *)(param_3 + 0x14)) *
                  *(float *)(param_3 + 0x34),
                  (*(float *)(param_1 + 0x10) - *(float *)(param_3 + 0x10)) *
                  *(float *)(param_3 + 0x30));
    auVar66._8_4_ =
         (*(float *)(param_1 + 0x18) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar66._12_4_ =
         (*(float *)(param_1 + 0x1c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar35._0_4_ =
         (*(float *)(param_1 + 0x20) - *(float *)(param_3 + 0x10)) * *(float *)(param_3 + 0x30);
    auVar35._4_4_ =
         (*(float *)(param_1 + 0x24) - *(float *)(param_3 + 0x14)) * *(float *)(param_3 + 0x34);
    auVar35._8_4_ =
         (*(float *)(param_1 + 0x28) - *(float *)(param_3 + 0x18)) * *(float *)(param_3 + 0x38);
    auVar35._12_4_ =
         (*(float *)(param_1 + 0x2c) - *(float *)(param_3 + 0x1c)) * *(float *)(param_3 + 0x3c);
    auVar68._8_4_ = auVar66._8_4_;
    auVar68._0_8_ = auVar66._0_8_;
    auVar68._12_4_ = auVar66._12_4_;
    auVar50 = minps(auVar68,auVar35);
    auVar35 = maxps(auVar35,auVar66);
    uVar33 = auVar50._0_4_;
    uVar37 = auVar50._4_4_;
    auVar70._8_4_ = auVar50._8_4_;
    auVar77._4_4_ = uVar33;
    auVar77._0_4_ = uVar33;
    auVar77._8_4_ = uVar33;
    auVar77._12_4_ = uVar33;
    auVar67._4_4_ = uVar37;
    auVar67._0_4_ = uVar37;
    auVar67._8_4_ = uVar37;
    auVar67._12_4_ = uVar37;
    auVar68 = maxps(auVar67,auVar77);
    auVar70._4_4_ = auVar70._8_4_;
    auVar70._0_4_ = auVar70._8_4_;
    auVar70._12_4_ = auVar70._8_4_;
    uVar33 = auVar35._0_4_;
    uVar37 = auVar35._4_4_;
    auVar50._8_4_ = auVar35._8_4_;
    auVar78._4_4_ = uVar33;
    auVar78._0_4_ = uVar33;
    auVar78._8_4_ = uVar33;
    auVar78._12_4_ = uVar33;
    auVar35 = maxps(auVar70,auVar68);
    auVar69._4_4_ = uVar37;
    auVar69._0_4_ = uVar37;
    auVar69._8_4_ = uVar37;
    auVar69._12_4_ = uVar37;
    auVar70 = minps(auVar69,auVar78);
    auVar50._4_4_ = auVar50._8_4_;
    auVar50._0_4_ = auVar50._8_4_;
    auVar50._12_4_ = auVar50._8_4_;
    auVar68 = maxps(auVar35,(undefined1  [16])g_vectorfConstants._32_16_);
    auVar35 = minps(auVar50,auVar70);
    auVar35 = minps(auVar35,auVar91);
    if (auVar68._0_4_ <= auVar35._0_4_) {
      puVar24 = *(undefined4 **)param_1;
      fVar82 = *(float *)(param_1 + 0x20);
      fVar83 = *(float *)(param_1 + 0x24);
      fVar84 = *(float *)(param_1 + 0x28);
      fVar85 = *(float *)(param_1 + 0x2c);
      fVar34 = *(float *)(param_1 + 0x10);
      fVar39 = *(float *)(param_1 + 0x14);
      fVar40 = *(float *)(param_1 + 0x18);
      fVar41 = *(float *)(param_1 + 0x1c);
      fVar38 = 0.0;
LAB_01312ac8:
      do {
        uVar26 = (uint)*(byte *)((long)puVar24 + 3);
        fVar42 = fVar82;
        fVar43 = fVar83;
        fVar44 = fVar84;
        fVar45 = fVar85;
        fVar46 = fVar34;
        fVar47 = fVar39;
        fVar48 = fVar40;
        fVar49 = fVar41;
        if (-1 < (char)*(byte *)((long)puVar24 + 3)) goto LAB_01312d06;
        while( true ) {
          local_78[0] = (float)((int)fVar38 + 1);
          fVar11 = *(float *)(param_3 + 0x10);
          fVar12 = *(float *)(param_3 + 0x14);
          fVar13 = *(float *)(param_3 + 0x18);
          fVar14 = *(float *)(param_3 + 0x1c);
          fVar15 = *(float *)(param_3 + 0x30);
          fVar16 = *(float *)(param_3 + 0x34);
          fVar17 = *(float *)(param_3 + 0x38);
          fVar18 = *(float *)(param_3 + 0x3c);
          local_48 = (float)((int)fVar38 + ((uVar26 & 0x7f) << 8 | (uint)*(byte *)(puVar24 + 1)) * 2
                            );
          fVar57 = (fVar42 - fVar46) * (float)0x3b90fdbc;
          fVar62 = (fVar43 - fVar47) * (float)0x3b90fdbc;
          fVar63 = (fVar44 - fVar48) * (float)0x3b90fdbc;
          fVar65 = (fVar45 - fVar49) * (float)0x3b90fdbc;
          puVar24 = (undefined4 *)((long)(int)local_78[0] * 5 + *(long *)param_1);
          local_40 = (undefined4 *)((long)(int)local_48 * 5 + *(long *)param_1);
          uVar33 = *puVar24;
          local_70 = puVar24;
          bVar81 = (byte)((uint)uVar33 >> 0x18);
          uVar10 = (uint7)(ushort)uVar33 & 0xffffffffff00ff;
          auVar6._7_5_ = 0;
          auVar6._0_7_ = uVar10;
          auVar6[0xc] = bVar81;
          uVar22 = CONCAT32(auVar6._10_3_,(ushort)(byte)((uint)uVar33 >> 0x10));
          auVar20._5_8_ = 0;
          auVar20._0_5_ = uVar22;
          auVar79._0_4_ = (uint)uVar10;
          auVar7[4] = (char)((uint)uVar33 >> 8);
          auVar7._0_4_ = auVar79._0_4_;
          auVar7[5] = 0;
          auVar7._6_7_ = SUB137(auVar20 << 0x40,6);
          auVar79._4_9_ = auVar7._4_9_;
          auVar79._13_3_ = 0;
          uVar33 = *local_40;
          bVar56 = (byte)((uint)uVar33 >> 0x18);
          uVar10 = (uint7)(ushort)uVar33 & 0xffffffffff00ff;
          auVar8._7_5_ = 0;
          auVar8._0_7_ = uVar10;
          auVar8[0xc] = bVar56;
          uVar23 = CONCAT32(auVar8._10_3_,(ushort)(byte)((uint)uVar33 >> 0x10));
          auVar21._5_8_ = 0;
          auVar21._0_5_ = uVar23;
          auVar51._0_4_ = (uint)uVar10;
          auVar9[4] = (char)((uint)uVar33 >> 8);
          auVar9._0_4_ = auVar51._0_4_;
          auVar9[5] = 0;
          auVar9._6_7_ = SUB137(auVar21 << 0x40,6);
          auVar51._4_9_ = auVar9._4_9_;
          auVar51._13_3_ = 0;
          fVar38 = (float)(auVar7._4_4_ >> 4);
          fVar40 = (float)((uint)uVar22 >> 4);
          fVar41 = (float)(bVar81 >> 4);
          auVar50 = auVar79 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar74 = (float)(auVar9._4_4_ >> 4);
          fVar75 = (float)((uint)uVar23 >> 4);
          fVar76 = (float)(bVar56 >> 4);
          auVar35 = auVar51 & hkcdStaticTree::Codec3Axis::v_mask;
          fVar34 = (float)(auVar79._0_4_ >> 4) * (float)(auVar79._0_4_ >> 4) * fVar57 + fVar46;
          fVar39 = fVar38 * fVar38 * fVar62 + fVar47;
          fVar40 = fVar40 * fVar40 * fVar63 + fVar48;
          fVar41 = fVar41 * fVar41 * fVar65 + fVar49;
          fVar82 = fVar42 - (float)auVar50._0_4_ * (float)auVar50._0_4_ * fVar57;
          fVar83 = fVar43 - (float)auVar50._4_4_ * (float)auVar50._4_4_ * fVar62;
          fVar84 = fVar44 - (float)auVar50._8_4_ * (float)auVar50._8_4_ * fVar63;
          fVar85 = fVar45 - (float)auVar50._12_4_ * (float)auVar50._12_4_ * fVar65;
          uVar33 = *(undefined4 *)(param_3 + 0x2c);
          local_68 = fVar46 + (float)(auVar51._0_4_ >> 4) * (float)(auVar51._0_4_ >> 4) * fVar57;
          fStack_64 = fVar47 + fVar74 * fVar74 * fVar62;
          fStack_60 = fVar48 + fVar75 * fVar75 * fVar63;
          fStack_5c = fVar49 + fVar76 * fVar76 * fVar65;
          local_58 = fVar42 - (float)auVar35._0_4_ * (float)auVar35._0_4_ * fVar57;
          fStack_54 = fVar43 - (float)auVar35._4_4_ * (float)auVar35._4_4_ * fVar62;
          fStack_50 = fVar44 - (float)auVar35._8_4_ * (float)auVar35._8_4_ * fVar63;
          fStack_4c = fVar45 - (float)auVar35._12_4_ * (float)auVar35._12_4_ * fVar65;
          auVar80._4_4_ = uVar33;
          auVar80._0_4_ = uVar33;
          auVar80._8_4_ = uVar33;
          auVar80._12_4_ = uVar33;
          local_98[0] = fVar34;
          local_98[1] = fVar39;
          local_98[2] = fVar40;
          local_98[3] = fVar41;
          local_88[0] = fVar82;
          local_88[1] = fVar83;
          local_88[2] = fVar84;
          local_88[3] = fVar85;
          auVar71._0_8_ = CONCAT44((fVar39 - fVar12) * fVar16,(fVar34 - fVar11) * fVar15);
          auVar71._8_4_ = (fVar40 - fVar13) * fVar17;
          auVar71._12_4_ = (fVar41 - fVar14) * fVar18;
          auVar52._0_4_ = (fVar82 - fVar11) * fVar15;
          auVar52._4_4_ = (fVar83 - fVar12) * fVar16;
          auVar52._8_4_ = (fVar84 - fVar13) * fVar17;
          auVar52._12_4_ = (fVar85 - fVar14) * fVar18;
          auVar58._8_4_ = auVar71._8_4_;
          auVar58._0_8_ = auVar71._0_8_;
          auVar58._12_4_ = auVar71._12_4_;
          auVar50 = minps(auVar58,auVar52);
          auVar35 = maxps(auVar52,auVar71);
          uVar33 = auVar50._0_4_;
          uVar37 = auVar50._4_4_;
          uVar64 = auVar50._8_4_;
          auVar72._4_4_ = uVar33;
          auVar72._0_4_ = uVar33;
          auVar72._8_4_ = uVar33;
          auVar72._12_4_ = uVar33;
          auVar86._4_4_ = uVar37;
          auVar86._0_4_ = uVar37;
          auVar86._8_4_ = uVar37;
          auVar86._12_4_ = uVar37;
          auVar50 = maxps(auVar86,auVar72);
          auVar73._4_4_ = uVar64;
          auVar73._0_4_ = uVar64;
          auVar73._8_4_ = uVar64;
          auVar73._12_4_ = uVar64;
          uVar33 = auVar35._0_4_;
          uVar37 = auVar35._4_4_;
          auVar53._8_4_ = auVar35._8_4_;
          auVar50 = maxps(auVar73,auVar50);
          auVar59._4_4_ = uVar37;
          auVar59._0_4_ = uVar37;
          auVar59._8_4_ = uVar37;
          auVar59._12_4_ = uVar37;
          auVar87._4_4_ = uVar33;
          auVar87._0_4_ = uVar33;
          auVar87._8_4_ = uVar33;
          auVar87._12_4_ = uVar33;
          auVar35 = minps(auVar59,auVar87);
          auVar53._4_4_ = auVar53._8_4_;
          auVar53._0_4_ = auVar53._8_4_;
          auVar53._12_4_ = auVar53._8_4_;
          auVar70 = maxps(auVar50,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar35 = minps(auVar53,auVar35);
          auVar35 = minps(auVar35,auVar80);
          auVar88._0_8_ = CONCAT44((fStack_64 - fVar12) * fVar16,(local_68 - fVar11) * fVar15);
          auVar88._8_4_ = (fStack_60 - fVar13) * fVar17;
          auVar88._12_4_ = (fStack_5c - fVar14) * fVar18;
          auVar60._8_4_ = auVar88._8_4_;
          auVar60._0_8_ = auVar88._0_8_;
          auVar60._12_4_ = auVar88._12_4_;
          auVar54._0_4_ = (local_58 - fVar11) * fVar15;
          auVar54._4_4_ = (fStack_54 - fVar12) * fVar16;
          auVar54._8_4_ = (fStack_50 - fVar13) * fVar17;
          auVar54._12_4_ = (fStack_4c - fVar14) * fVar18;
          auVar68 = minps(auVar60,auVar54);
          auVar50 = maxps(auVar54,auVar88);
          uVar33 = auVar68._0_4_;
          uVar37 = auVar68._4_4_;
          auVar61._8_4_ = auVar68._8_4_;
          auVar89._4_4_ = uVar37;
          auVar89._0_4_ = uVar37;
          auVar89._8_4_ = uVar37;
          auVar89._12_4_ = uVar37;
          auVar3._4_4_ = uVar33;
          auVar3._0_4_ = uVar33;
          auVar3._8_4_ = uVar33;
          auVar3._12_4_ = uVar33;
          auVar68 = maxps(auVar89,auVar3);
          auVar61._4_4_ = auVar61._8_4_;
          auVar61._0_4_ = auVar61._8_4_;
          auVar61._12_4_ = auVar61._8_4_;
          uVar33 = auVar50._0_4_;
          uVar37 = auVar50._4_4_;
          auVar55._8_4_ = auVar50._8_4_;
          auVar50 = maxps(auVar61,auVar68);
          auVar90._4_4_ = uVar37;
          auVar90._0_4_ = uVar37;
          auVar90._8_4_ = uVar37;
          auVar90._12_4_ = uVar37;
          auVar4._4_4_ = uVar33;
          auVar4._0_4_ = uVar33;
          auVar4._8_4_ = uVar33;
          auVar4._12_4_ = uVar33;
          auVar91 = minps(auVar90,auVar4);
          auVar55._4_4_ = auVar55._8_4_;
          auVar55._0_4_ = auVar55._8_4_;
          auVar55._12_4_ = auVar55._8_4_;
          auVar68 = maxps(auVar50,(undefined1  [16])g_vectorfConstants._32_16_);
          auVar50 = minps(auVar55,auVar91);
          auVar50 = minps(auVar50,auVar80);
          bVar56 = -(auVar68._0_4_ <= auVar50._0_4_) & 2U | auVar70._0_4_ <= auVar35._0_4_;
          if (bVar56 == 3) break;
          if (bVar56 == 1) {
            fVar38 = local_78[0];
            goto LAB_01312ac8;
          }
          puVar24 = local_40;
          fVar82 = local_58;
          fVar83 = fStack_54;
          fVar84 = fStack_50;
          fVar85 = fStack_4c;
          fVar34 = local_68;
          fVar39 = fStack_64;
          fVar40 = fStack_60;
          fVar41 = fStack_5c;
          fVar38 = local_48;
          if (bVar56 == 2) goto LAB_01312ac8;
          iVar32 = *(int *)(param_2 + 8);
          while( true ) {
            if (iVar32 <= iVar1) {
              return;
            }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
            *(int *)(param_2 + 8) = iVar32 + -1;
            pfVar27 = (float *)((long)(iVar32 + -1) * 0x30 + *(long *)param_2);
            fVar38 = pfVar27[8];
            fVar46 = *pfVar27;
            fVar47 = pfVar27[1];
            fVar48 = pfVar27[2];
            fVar49 = pfVar27[3];
            fVar42 = pfVar27[4];
            fVar43 = pfVar27[5];
            fVar44 = pfVar27[6];
            fVar45 = pfVar27[7];
            puVar24 = (undefined4 *)((long)(int)fVar38 * 5 + *(long *)param_1);
            uVar26 = (uint)*(byte *)((long)puVar24 + 3);
            if ((char)*(byte *)((long)puVar24 + 3) < '\0') break;
LAB_01312d06:
            lVar30 = *(long *)param_3;
            lVar2 = *(long *)(lVar30 + 0x40);
            pSVar31 = (Section *)
                      ((long)(int)(uVar26 << 8 | (uint)*(byte *)(puVar24 + 1)) * 0x60 +
                      *(long *)(param_1 + 0x40));
            lVar28 = *(long *)(lVar2 + 0x40);
            iVar32 = (int)((long)pSVar31 - lVar28 >> 5) * -0x55555555;
            if ((iVar32 != *(int *)(lVar30 + 0x7c)) || (iVar32 != *(int *)(lVar30 + 0x80))) {
              *(int *)(lVar30 + 0x80) = iVar32;
              *(int *)(lVar30 + 0x7c) = iVar32;
              lVar28 = (long)iVar32 * 0x60 + lVar28;
              *(long *)(lVar30 + 0x48) = lVar28;
              *(ulong *)(lVar30 + 0x58) =
                   *(long *)(lVar2 + 0x70) + (ulong)*(uint *)(lVar28 + 0x48) * 4;
              *(ulong *)(lVar30 + 0x60) =
                   *(long *)(lVar2 + 0x80) + (ulong)*(byte *)(lVar28 + 0x5c) * 0x80000;
              *(ulong *)(lVar30 + 0x68) =
                   *(long *)(lVar2 + 0x60) + (ulong)(*(uint *)(lVar28 + 0x4c) >> 8) * 2;
              *(ulong *)(lVar30 + 0x70) =
                   *(long *)(lVar2 + 0x90) + (ulong)(*(uint *)(lVar28 + 0x54) >> 8) * 8;
              *(uint *)(lVar30 + 0x78) = (uint)*(byte *)(lVar28 + 0x4c);
              *(ulong *)(lVar30 + 0x50) =
                   *(long *)(lVar2 + 0x50) + (ulong)(*(uint *)(lVar28 + 0x50) >> 8) * 4;
              uVar19 = *(undefined8 *)(lVar28 + 0x38);
              *(undefined8 *)(lVar30 + 0x20) = *(undefined8 *)(lVar28 + 0x30);
              *(undefined8 *)(lVar30 + 0x28) = uVar19;
              auVar36._0_8_ = *(ulong *)(lVar28 + 0x3c) << 0x20;
              auVar36._8_8_ =
                   (ulong)*(uint *)(lVar28 + 0x44) << 0x20 | *(ulong *)(lVar28 + 0x3c) >> 0x20;
              *(undefined1 (*) [16])(lVar30 + 0x30) = auVar36 >> 0x20;
              *(long *)(lVar30 + 0x68) =
                   *(long *)(lVar30 + 0x68) + (ulong)*(byte *)(lVar28 + 0x4c) * -2;
            }
            unary<hkcdStaticMeshTreeBase::Section,hkcdTreeQueriesStacks::Dynamic<64,hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::Slot>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::RayCastWrapper<hkpBvCompressedMeshShape_Internals::RayCastQuery>>
                      (pSVar31,param_2,param_3);
            iVar32 = *(int *)(param_2 + 8);
          }
        }
        uVar5 = (uint)(auVar68._0_4_ < auVar70._0_4_);
        uVar29 = (ulong)uVar5;
        *(uint *)(param_3 + 0x40) = uVar5;
        uVar26 = *(uint *)(param_2 + 8);
        if (uVar26 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x30);
          uVar26 = *(uint *)(param_2 + 8);
          uVar29 = (ulong)(int)uVar5;
        }
        *(uint *)(param_2 + 8) = uVar26 + 1;
        lVar30 = (long)(1 - (int)uVar29);
        puVar25 = (undefined8 *)((long)(int)uVar26 * 0x30 + *(long *)param_2);
        uVar19 = *(undefined8 *)(local_98 + lVar30 * 0xc + 2);
        *puVar25 = *(undefined8 *)(local_98 + lVar30 * 0xc);
        puVar25[1] = uVar19;
        uVar19 = *(undefined8 *)(local_88 + lVar30 * 0xc + 2);
        fVar38 = local_78[lVar30 * 0xc];
        puVar25[2] = *(undefined8 *)(local_88 + lVar30 * 0xc);
        puVar25[3] = uVar19;
        *(float *)(puVar25 + 4) = fVar38;
        fVar34 = local_98[uVar29 * 0xc];
        fVar39 = local_98[uVar29 * 0xc + 1];
        fVar40 = local_98[uVar29 * 0xc + 2];
        fVar41 = local_88[uVar29 * 0xc + -1];
        fVar82 = local_88[uVar29 * 0xc];
        fVar83 = local_88[uVar29 * 0xc + 1];
        fVar84 = local_88[uVar29 * 0xc + 2];
        fVar85 = local_78[uVar29 * 0xc + -1];
        fVar38 = local_78[uVar29 * 0xc];
        puVar24 = *(undefined4 **)(local_78 + uVar29 * 0xc + 2);
      } while( true );
    }
  }
                    /* WARNING: Read-only address (ram,0x01444970) is written */
  return;
}

