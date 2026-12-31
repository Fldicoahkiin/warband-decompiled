// FUN_01192080  Linux 0x1192080

void FUN_01192080(hkVariant *param_1,hkVariant *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong uVar5;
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
  ulong *puVar24;
  long lVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar76;
  undefined1 uVar77;
  undefined1 auVar31 [12];
  int iVar78;
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar32 [16];
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar37 [16];
  undefined1 auVar36 [16];
  undefined1 auVar43 [16];
  undefined1 auVar42 [16];
  undefined1 auVar41 [16];
  undefined1 auVar40 [16];
  undefined1 auVar51 [16];
  undefined1 auVar50 [16];
  undefined1 auVar49 [16];
  undefined1 auVar48 [16];
  undefined1 auVar47 [16];
  undefined1 auVar46 [16];
  undefined1 auVar45 [16];
  undefined1 auVar44 [16];
  undefined1 auVar59 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar53 [16];
  undefined1 auVar52 [16];
  undefined1 auVar67 [16];
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  undefined1 auVar62 [16];
  undefined1 auVar61 [16];
  undefined1 auVar60 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  undefined1 auVar73 [16];
  undefined1 auVar72 [16];
  undefined1 auVar71 [16];
  undefined1 auVar70 [16];
  undefined1 auVar69 [16];
  undefined1 auVar68 [16];
  undefined1 uVar81;
  int iVar79;
  undefined2 uVar82;
  int iVar80;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar87;
  undefined1 uVar88;
  int iVar85;
  int iVar86;
  undefined1 uVar91;
  undefined1 uVar92;
  int iVar89;
  int iVar90;
  undefined1 uVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"heights");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"heights");
  puVar24 = (ulong *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  lVar25 = hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  uVar4 = (uint)puVar24[1];
  *(uint *)(lVar25 + 8) = uVar4;
  uVar5 = *puVar24;
  if (0 < (int)uVar4) {
    uVar28 = uVar4 >> 4;
    uVar29 = uVar28 * 0x10;
    if ((uVar5 < uVar5 + (long)(int)uVar4 * 4 && uVar5 < (long)(int)uVar4 + uVar5 || uVar4 < 0x10)
       || (uVar28 == 0)) {
      uVar29 = 0;
    }
    else {
      lVar25 = 0;
      uVar27 = 0;
      do {
        puVar1 = (uint *)(uVar5 + lVar25 * 4);
        uVar27 = uVar27 + 1;
        puVar2 = (uint *)(uVar5 + 0x10 + lVar25 * 4);
        puVar3 = (uint *)(uVar5 + 0x30 + lVar25 * 4);
        iVar30 = (int)(((float)(*puVar1 & 0xffff) + (float)(*puVar1 >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar76 = (int)(((float)(puVar1[1] & 0xffff) + (float)(puVar1[1] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        auVar31._0_8_ = CONCAT44(iVar76,iVar30);
        auVar31._8_4_ =
             (int)(((float)(puVar1[2] & 0xffff) + (float)(puVar1[2] >> 0x10) * 65536.0) *
                  5.9371814e-08);
        iVar78 = (int)(((float)(puVar1[3] & 0xffff) + (float)(puVar1[3] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar79 = (int)(((float)(*puVar2 & 0xffff) + (float)(*puVar2 >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar85 = (int)(((float)(puVar2[1] & 0xffff) + (float)(puVar2[1] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar89 = (int)(((float)(puVar2[2] & 0xffff) + (float)(puVar2[2] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar94 = (int)(((float)(puVar2[3] & 0xffff) + (float)(puVar2[3] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        auVar35._12_2_ = (short)((uint)iVar76 >> 0x10);
        auVar35._0_12_ = auVar31;
        auVar35._14_2_ = (short)((uint)iVar85 >> 0x10);
        auVar34._12_4_ = auVar35._12_4_;
        auVar34._0_10_ = auVar31._0_10_;
        auVar34._10_2_ = (short)iVar85;
        auVar33._10_6_ = auVar34._10_6_;
        auVar33._8_2_ = (short)iVar76;
        auVar33._0_8_ = auVar31._0_8_;
        uVar82 = (undefined2)((uint)iVar79 >> 0x10);
        auVar6._2_8_ = auVar33._8_8_;
        auVar6._0_2_ = uVar82;
        auVar6._10_6_ = 0;
        auVar32._12_4_ = 0;
        auVar32._0_12_ = SUB1612(auVar6 << 0x30,4);
        auVar32 = auVar32 << 0x20;
        auVar39._0_12_ = auVar32._0_12_;
        auVar39._12_2_ = uVar82;
        auVar39._14_2_ = (short)((uint)iVar89 >> 0x10);
        auVar38._12_4_ = auVar39._12_4_;
        auVar38._0_10_ = auVar32._0_10_;
        auVar38._10_2_ = (short)((uint)auVar31._8_4_ >> 0x10);
        auVar37._10_6_ = auVar38._10_6_;
        auVar37._0_8_ = auVar32._0_8_;
        auVar37._8_2_ = (short)((uint)iVar30 >> 0x10);
        auVar7._2_8_ = auVar37._8_8_;
        auVar7._0_2_ = (short)iVar89;
        auVar7._10_6_ = 0;
        auVar36._12_4_ = 0;
        auVar36._0_12_ = SUB1612(auVar7 << 0x30,4);
        auVar36 = auVar36 << 0x20;
        puVar1 = (uint *)(uVar5 + 0x20 + lVar25 * 4);
        auVar43._0_12_ = auVar36._0_12_;
        auVar43._12_2_ = (short)iVar89;
        auVar43._14_2_ = (short)iVar94;
        auVar42._12_4_ = auVar43._12_4_;
        auVar42._0_10_ = auVar36._0_10_;
        auVar42._10_2_ = (short)iVar85;
        auVar41._10_6_ = auVar42._10_6_;
        auVar41._0_8_ = auVar36._0_8_;
        auVar41._8_2_ = (short)iVar79;
        auVar8._2_8_ = auVar41._8_8_;
        auVar8._0_2_ = (short)iVar78;
        auVar8._10_6_ = 0;
        auVar40._12_4_ = 0;
        auVar40._0_12_ = SUB1612(auVar8 << 0x30,4);
        auVar40 = auVar40 << 0x20;
        iVar80 = (int)(((float)(*puVar1 & 0xffff) + (float)(*puVar1 >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar86 = (int)(((float)(puVar1[1] & 0xffff) + (float)(puVar1[1] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar90 = (int)(((float)(puVar1[2] & 0xffff) + (float)(puVar1[2] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar95 = (int)(((float)(puVar1[3] & 0xffff) + (float)(puVar1[3] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar96 = (int)(((float)(*puVar3 & 0xffff) + (float)(*puVar3 >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar97 = (int)(((float)(puVar3[1] & 0xffff) + (float)(puVar3[1] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        iVar98 = (int)(((float)(puVar3[2] & 0xffff) + (float)(puVar3[2] >> 0x10) * 65536.0) *
                      5.9371814e-08);
        uVar91 = (undefined1)((uint)iVar96 >> 8);
        uVar92 = (undefined1)iVar97;
        uVar93 = (undefined1)iVar98;
        auVar51._0_14_ = auVar40._0_14_;
        auVar51[0xe] = (char)((uint)iVar78 >> 8);
        auVar51[0xf] = (char)((uint)iVar95 >> 8);
        auVar50._14_2_ = auVar51._14_2_;
        auVar50._0_13_ = auVar40._0_13_;
        uVar88 = (undefined1)iVar95;
        auVar50[0xd] = uVar88;
        auVar49._13_3_ = auVar50._13_3_;
        auVar49._0_12_ = auVar40._0_12_;
        auVar49[0xc] = (char)iVar78;
        auVar48._12_4_ = auVar49._12_4_;
        auVar48._0_11_ = auVar40._0_11_;
        uVar87 = (undefined1)((uint)iVar90 >> 8);
        auVar48[0xb] = uVar87;
        uVar77 = (undefined1)((uint)auVar31._8_4_ >> 8);
        auVar47._11_5_ = auVar48._11_5_;
        auVar47._0_10_ = auVar40._0_10_;
        auVar47[10] = uVar77;
        auVar46._10_6_ = auVar47._10_6_;
        auVar46._0_9_ = auVar40._0_9_;
        uVar84 = (undefined1)iVar90;
        auVar46[9] = uVar84;
        auVar45._9_7_ = auVar46._9_7_;
        auVar45._0_8_ = auVar40._0_8_;
        auVar45[8] = (char)auVar31._8_4_;
        uVar83 = (undefined1)((uint)iVar86 >> 8);
        auVar13._1_8_ = auVar45._8_8_;
        auVar13[0] = uVar83;
        auVar13._9_7_ = 0;
        uVar81 = (undefined1)iVar86;
        auVar12._10_6_ = 0;
        auVar12._0_10_ = SUB1610(auVar13 << 0x38,6);
        auVar11._11_5_ = 0;
        auVar11._0_11_ = SUB1611(auVar12 << 0x30,5);
        auVar10._12_4_ = 0;
        auVar10._0_12_ = SUB1612(auVar11 << 0x28,4);
        auVar9._13_3_ = 0;
        auVar9._0_13_ = SUB1613(auVar10 << 0x20,3);
        auVar68[0] = (undefined1)iVar30;
        auVar44._14_2_ = 0;
        auVar44._0_14_ = SUB1614(auVar9 << 0x18,2);
        auVar44 = auVar44 << 0x10;
        auVar59._0_14_ = auVar44._0_14_;
        auVar59[0xe] = uVar83;
        auVar59[0xf] = (char)((uint)iVar97 >> 8);
        auVar58._14_2_ = auVar59._14_2_;
        auVar58._0_13_ = auVar44._0_13_;
        auVar58[0xd] = (char)((uint)iVar85 >> 8);
        auVar57._13_3_ = auVar58._13_3_;
        auVar57._0_12_ = auVar44._0_12_;
        auVar57[0xc] = (char)((uint)iVar76 >> 8);
        auVar56._12_4_ = auVar57._12_4_;
        auVar56._0_11_ = auVar44._0_11_;
        auVar56[0xb] = uVar92;
        auVar55._11_5_ = auVar56._11_5_;
        auVar55._0_10_ = auVar44._0_10_;
        auVar55[10] = uVar81;
        auVar54._10_6_ = auVar55._10_6_;
        auVar54._0_9_ = auVar44._0_9_;
        auVar54[9] = (char)iVar85;
        auVar53._9_7_ = auVar54._9_7_;
        auVar53._0_8_ = auVar44._0_8_;
        auVar53[8] = (char)iVar76;
        auVar18._1_8_ = auVar53._8_8_;
        auVar18[0] = uVar91;
        auVar18._9_7_ = 0;
        auVar17._10_6_ = 0;
        auVar17._0_10_ = SUB1610(auVar18 << 0x38,6);
        auVar16._11_5_ = 0;
        auVar16._0_11_ = SUB1611(auVar17 << 0x30,5);
        auVar15._12_4_ = 0;
        auVar15._0_12_ = SUB1612(auVar16 << 0x28,4);
        auVar14._13_3_ = 0;
        auVar14._0_13_ = SUB1613(auVar15 << 0x20,3);
        auVar52._14_2_ = 0;
        auVar52._0_14_ = SUB1614(auVar14 << 0x18,2);
        auVar52 = auVar52 << 0x10;
        auVar67._0_14_ = auVar52._0_14_;
        auVar67[0xe] = uVar91;
        auVar67[0xf] = (char)((uint)iVar98 >> 8);
        auVar66._14_2_ = auVar67._14_2_;
        auVar66._0_13_ = auVar52._0_13_;
        auVar66[0xd] = uVar87;
        auVar65._13_3_ = auVar66._13_3_;
        auVar65._0_12_ = auVar52._0_12_;
        auVar65[0xc] = (char)((uint)iVar80 >> 8);
        auVar64._12_4_ = auVar65._12_4_;
        auVar64._0_11_ = auVar52._0_11_;
        auVar64[0xb] = (char)((uint)iVar89 >> 8);
        auVar63._11_5_ = auVar64._11_5_;
        auVar63._0_10_ = auVar52._0_10_;
        auVar63[10] = (char)((uint)iVar79 >> 8);
        auVar62._10_6_ = auVar63._10_6_;
        auVar62._0_9_ = auVar52._0_9_;
        auVar62[9] = uVar77;
        auVar61._9_7_ = auVar62._9_7_;
        auVar61._0_8_ = auVar52._0_8_;
        auVar61[8] = (char)((uint)iVar30 >> 8);
        auVar23._1_8_ = auVar61._8_8_;
        auVar23[0] = uVar93;
        auVar23._9_7_ = 0;
        auVar22._10_6_ = 0;
        auVar22._0_10_ = SUB1610(auVar23 << 0x38,6);
        auVar21._11_5_ = 0;
        auVar21._0_11_ = SUB1611(auVar22 << 0x30,5);
        auVar20._12_4_ = 0;
        auVar20._0_12_ = SUB1612(auVar21 << 0x28,4);
        auVar19._13_3_ = 0;
        auVar19._0_13_ = SUB1613(auVar20 << 0x20,3);
        auVar60._14_2_ = 0;
        auVar60._0_14_ = SUB1614(auVar19 << 0x18,2);
        auVar60 = auVar60 << 0x10;
        auVar75._0_14_ = auVar60._0_14_;
        auVar75[0xe] = uVar93;
        auVar75[0xf] = (char)(int)(((float)(puVar3[3] & 0xffff) +
                                   (float)(puVar3[3] >> 0x10) * 65536.0) * 5.9371814e-08);
        auVar74._14_2_ = auVar75._14_2_;
        auVar74._0_13_ = auVar60._0_13_;
        auVar74[0xd] = uVar92;
        auVar73._13_3_ = auVar74._13_3_;
        auVar73._0_12_ = auVar60._0_12_;
        auVar73[0xc] = (char)iVar96;
        auVar72._12_4_ = auVar73._12_4_;
        auVar72._0_11_ = auVar60._0_11_;
        auVar72[0xb] = uVar88;
        auVar71._11_5_ = auVar72._11_5_;
        auVar71._0_10_ = auVar60._0_10_;
        auVar71[10] = uVar84;
        auVar70._10_6_ = auVar71._10_6_;
        auVar70._0_9_ = auVar60._0_9_;
        auVar70[9] = uVar81;
        auVar69._9_7_ = auVar70._9_7_;
        auVar69._0_8_ = auVar60._0_8_;
        auVar69[8] = (char)iVar80;
        auVar68._8_8_ = auVar69._8_8_;
        auVar68[7] = (char)iVar94;
        auVar68[6] = (char)iVar89;
        auVar68[5] = (char)iVar85;
        auVar68[4] = (char)iVar79;
        auVar68[3] = (char)iVar78;
        auVar68[2] = (char)auVar31._8_4_;
        auVar68[1] = (char)iVar76;
        *(undefined1 (*) [16])(uVar5 + lVar25) = auVar68;
        lVar25 = lVar25 + 0x10;
      } while (uVar27 < uVar28);
      if (uVar4 == uVar29) goto LAB_0119228f;
    }
    lVar25 = 0;
    do {
      *(char *)(uVar5 + (long)(int)uVar29 + lVar25) =
           (char)(int)((float)*(uint *)(uVar5 + (long)(int)uVar29 * 4 + lVar25 * 4) * 5.9371814e-08)
      ;
      lVar25 = lVar25 + 1;
    } while ((int)(uVar29 + (int)lVar25) < (int)uVar4);
  }
LAB_0119228f:
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"localToMapScale");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"localToMapScale");
  lVar25 = hkClassMemberAccessor::asVector4(ahStack_28,0);
  lVar26 = hkClassMemberAccessor::asVector4(ahStack_38,0);
  *(float *)(lVar25 + 0xc) = *(float *)(lVar26 + 0xc) * 5.9371814e-08;
  return;
}

