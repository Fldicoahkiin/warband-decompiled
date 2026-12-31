// hkpMoppRayBundleVirtualMachine::queryRayOnTree(hkpMoppRayBundleVirtualMachine::QueryInt const*, unsigned char const*, hkpMoppRayBundleVirtualMachine::QueryBundle*, int)  Linux 0x12d8390

/* hkpMoppRayBundleVirtualMachine::queryRayOnTree(hkpMoppRayBundleVirtualMachine::QueryInt const*,
   unsigned char const*, hkpMoppRayBundleVirtualMachine::QueryBundle*, int) */

void __thiscall
hkpMoppRayBundleVirtualMachine::queryRayOnTree
          (hkpMoppRayBundleVirtualMachine *this,QueryInt *param_1,uchar *param_2,
          QueryBundle *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  QueryInt *pQVar3;
  QueryInt *pQVar4;
  undefined8 *puVar5;
  hkLifoAllocator *phVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  QueryInt *pQVar12;
  QueryInt *pQVar13;
  QueryInt *pQVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char cVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  void *extraout_RAX;
  long *plVar23;
  long lVar24;
  int iVar25;
  QueryBundle *pQVar26;
  int iVar27;
  ulong uVar28;
  byte bVar29;
  byte *pbVar30;
  void *pvVar31;
  uint *puVar32;
  undefined8 *in_FS_OFFSET;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 extraout_XMM0_Qa;
  float fVar44;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar43 [16];
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar68;
  uint uVar69;
  float fVar73;
  uint uVar74;
  float fVar75;
  uint uVar76;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar77;
  uint uVar78;
  float fVar84;
  float fVar85;
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  float fVar87;
  undefined1 auVar81 [16];
  float fVar86;
  float fVar88;
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar89;
  float fVar90;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  float fVar99;
  undefined1 auVar94 [16];
  float fVar100;
  uint uVar101;
  float fVar102;
  uint uVar105;
  uint uVar107;
  uint uVar109;
  undefined1 auVar103 [16];
  float fVar106;
  float fVar108;
  float fVar110;
  undefined1 auVar104 [16];
  float fVar111;
  uint uVar113;
  float fVar114;
  uint uVar115;
  float fVar116;
  uint uVar117;
  float fVar118;
  undefined1 auVar112 [16];
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar129;
  float fVar130;
  float fVar131;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  float fVar132;
  float fVar133;
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_198;
  undefined8 uStack_190;
  QueryInt local_158 [16];
  int local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  int local_128;
  int local_124 [3];
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  undefined1 local_108 [16];
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined1 local_b8 [16];
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  if (DAT_0487d580 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d580);
    if (DAT_0487d580 == '\0') {
switchD_012d840f_caseD_0:
      return;
    }
  }
  bVar29 = *param_2;
  uVar21 = (uint)bVar29;
  uVar28 = (ulong)param_2[1];
  uVar37 = (uint)param_2[2];
  uVar22 = (uint)param_2[3];
LAB_012d83d5:
  fVar64 = (float)uVar22;
  fVar50 = (float)uVar37;
  iVar25 = (int)uVar28;
  fVar60 = (float)iVar25;
  if (0x6b < (byte)uVar21) {
switchD_012d840f_caseD_e:
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(bVar29) {
  case 0:
    goto switchD_012d840f_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    lVar24 = (ulong)((1 << ((byte)uVar21 & 0x1f)) + 2) * 0x10;
    fVar44 = *(float *)(g_vectorfConstants + lVar24);
    fVar45 = *(float *)(g_vectorfConstants + lVar24 + 4);
    fVar84 = *(float *)(g_vectorfConstants + lVar24 + 8);
    fVar85 = *(float *)(g_vectorfConstants + lVar24 + 0xc);
    *(float *)param_3 = (*(float *)param_3 - fVar60) * fVar44;
    *(float *)(param_3 + 4) = (*(float *)(param_3 + 4) - fVar60) * fVar45;
    *(float *)(param_3 + 8) = (*(float *)(param_3 + 8) - fVar60) * fVar84;
    *(float *)(param_3 + 0xc) = (*(float *)(param_3 + 0xc) - fVar60) * fVar85;
    *(float *)(param_3 + 0x10) = (*(float *)(param_3 + 0x10) - fVar50) * fVar44;
    *(float *)(param_3 + 0x14) = (*(float *)(param_3 + 0x14) - fVar50) * fVar45;
    *(float *)(param_3 + 0x18) = (*(float *)(param_3 + 0x18) - fVar50) * fVar84;
    *(float *)(param_3 + 0x1c) = (*(float *)(param_3 + 0x1c) - fVar50) * fVar85;
    *(float *)(param_3 + 0x20) = (*(float *)(param_3 + 0x20) - fVar64) * fVar44;
    *(float *)(param_3 + 0x24) = (*(float *)(param_3 + 0x24) - fVar64) * fVar45;
    *(float *)(param_3 + 0x28) = (*(float *)(param_3 + 0x28) - fVar64) * fVar84;
    *(float *)(param_3 + 0x2c) = (*(float *)(param_3 + 0x2c) - fVar64) * fVar85;
    *(float *)(param_3 + 0x30) = (*(float *)(param_3 + 0x30) - fVar60) * fVar44;
    *(float *)(param_3 + 0x34) = (*(float *)(param_3 + 0x34) - fVar60) * fVar45;
    *(float *)(param_3 + 0x38) = (*(float *)(param_3 + 0x38) - fVar60) * fVar84;
    *(float *)(param_3 + 0x3c) = (*(float *)(param_3 + 0x3c) - fVar60) * fVar85;
    *(float *)(param_3 + 0x40) = (*(float *)(param_3 + 0x40) - fVar50) * fVar44;
    *(float *)(param_3 + 0x44) = (*(float *)(param_3 + 0x44) - fVar50) * fVar45;
    *(float *)(param_3 + 0x48) = (*(float *)(param_3 + 0x48) - fVar50) * fVar84;
    *(float *)(param_3 + 0x4c) = (*(float *)(param_3 + 0x4c) - fVar50) * fVar85;
    *(float *)(param_3 + 0x50) = (*(float *)(param_3 + 0x50) - fVar64) * fVar44;
    *(float *)(param_3 + 0x54) = (*(float *)(param_3 + 0x54) - fVar64) * fVar45;
    *(float *)(param_3 + 0x58) = (*(float *)(param_3 + 0x58) - fVar64) * fVar84;
    *(float *)(param_3 + 0x5c) = (*(float *)(param_3 + 0x5c) - fVar64) * fVar85;
    local_148 = uVar21 + *(int *)(param_1 + 0x10);
    fVar52 = (fVar60 + *(float *)param_1) * fVar44;
    fVar55 = (fVar50 + *(float *)(param_1 + 4)) * fVar45;
    fVar57 = (fVar64 + *(float *)(param_1 + 8)) * fVar84;
    fVar59 = (*(float *)(param_1 + 0xc) + 0.0) * fVar85;
    pQVar3 = param_1 + 0x20;
    pQVar12 = param_1 + 0x24;
    pQVar13 = param_1 + 0x28;
    pQVar14 = param_1 + 0x2c;
    local_124[0] = *(int *)(param_1 + 0x34);
    pQVar4 = param_1 + 0x30;
    local_158[0] = (QueryInt)SUB41(fVar52,0);
    local_158[1] = (QueryInt)(char)((uint)fVar52 >> 8);
    local_158[2] = (QueryInt)(char)((uint)fVar52 >> 0x10);
    local_158[3] = (QueryInt)(char)((uint)fVar52 >> 0x18);
    local_158[4] = (QueryInt)SUB41(fVar55,0);
    local_158[5] = (QueryInt)(char)((uint)fVar55 >> 8);
    local_158[6] = (QueryInt)(char)((uint)fVar55 >> 0x10);
    local_158[7] = (QueryInt)(char)((uint)fVar55 >> 0x18);
    local_158[8] = (QueryInt)SUB41(fVar57,0);
    local_158[9] = (QueryInt)(char)((uint)fVar57 >> 8);
    local_158[10] = (QueryInt)(char)((uint)fVar57 >> 0x10);
    local_158[0xb] = (QueryInt)(char)((uint)fVar57 >> 0x18);
    local_158[0xc] = (QueryInt)SUB41(fVar59,0);
    local_158[0xd] = (QueryInt)(char)((uint)fVar59 >> 8);
    local_158[0xe] = (QueryInt)(char)((uint)fVar59 >> 0x10);
    local_158[0xf] = (QueryInt)(char)((uint)fVar59 >> 0x18);
    param_1 = local_158;
    local_138 = CONCAT44(fVar45 * *(float *)pQVar12,fVar44 * *(float *)pQVar3);
    uStack_130 = CONCAT44(fVar85 * *(float *)pQVar14,fVar84 * *(float *)pQVar13);
    local_128 = *(int *)pQVar4;
    bVar29 = param_2[4];
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[5];
    uVar37 = (uint)param_2[6];
    uVar22 = (uint)param_2[7];
    param_2 = param_2 + 4;
    goto LAB_012d83d5;
  case 5:
    param_2 = param_2 + uVar28 + 2;
    goto LAB_012d874a;
  case 6:
    param_2 = param_2 + (long)(int)(iVar25 * 0x100 + uVar37) + 3;
    goto LAB_012d874a;
  case 7:
    param_2 = param_2 + (ulong)(iVar25 * 0x10000 + uVar37 * 0x100 + uVar22) + 4;
    goto LAB_012d874a;
  case 8:
    param_2 = param_2 + (ulong)(iVar25 * 0x1000000 +
                               uVar22 * 0x100 + uVar37 * 0x10000 + (uint)param_2[4]) + 5;
    goto LAB_012d874a;
  case 9:
    if (param_1 != local_158) {
      local_158 = (QueryInt  [16])*(undefined1 (*) [16])param_1;
      local_148 = *(int *)(param_1 + 0x10);
      local_128 = *(int *)(param_1 + 0x30);
      local_138 = *(undefined8 *)(param_1 + 0x20);
      uStack_130 = *(undefined8 *)(param_1 + 0x28);
      local_124[0] = *(int *)(param_1 + 0x34);
    }
    local_128 = iVar25 + local_128;
    bVar29 = param_2[2];
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[3];
    uVar37 = (uint)param_2[4];
    uVar22 = (uint)param_2[5];
    param_2 = param_2 + 2;
    param_1 = local_158;
    goto LAB_012d83d5;
  case 10:
    if (param_1 != local_158) {
      local_158 = (QueryInt  [16])*(undefined1 (*) [16])param_1;
      local_148 = *(int *)(param_1 + 0x10);
      local_128 = *(int *)(param_1 + 0x30);
      local_138 = *(undefined8 *)(param_1 + 0x20);
      uStack_130 = *(undefined8 *)(param_1 + 0x28);
      local_124[0] = *(int *)(param_1 + 0x34);
    }
    local_128 = iVar25 * 0x100 + uVar37 + local_128;
    bVar29 = param_2[3];
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[4];
    uVar37 = (uint)param_2[5];
    uVar22 = (uint)param_2[6];
    param_2 = param_2 + 3;
    param_1 = local_158;
    goto LAB_012d83d5;
  case 0xb:
    if (param_1 != local_158) {
      local_158 = (QueryInt  [16])*(undefined1 (*) [16])param_1;
      local_148 = *(int *)(param_1 + 0x10);
      local_138 = *(undefined8 *)(param_1 + 0x20);
      uStack_130 = *(undefined8 *)(param_1 + 0x28);
      local_124[0] = *(int *)(param_1 + 0x34);
    }
    local_128 = uVar22 * 0x100 + uVar37 * 0x10000 + iVar25 * 0x1000000 + (uint)param_2[4];
    bVar29 = param_2[5];
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[6];
    uVar37 = (uint)param_2[7];
    uVar22 = (uint)param_2[8];
    param_2 = param_2 + 5;
    param_1 = local_158;
    goto LAB_012d83d5;
  case 0xc:
    param_4 = iVar25 << 8 | uVar37;
    param_2 = (uchar *)((long)(param_4 << 9) + *(long *)(*(long *)(this + 0x18) + 0x20));
    goto LAB_012d874a;
  case 0xd:
    bVar29 = param_2[5];
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[6];
    uVar37 = (uint)param_2[7];
    uVar22 = (uint)param_2[8];
    param_2 = param_2 + 5;
    goto LAB_012d83d5;
  case 0xe:
  case 0xf:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    goto switchD_012d840f_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar25 = uVar21 - 0x10;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    pQVar26 = param_3 + (long)iVar25 * 0x10;
    fVar64 = *(float *)pQVar26;
    fVar44 = *(float *)(pQVar26 + 4);
    fVar45 = *(float *)(pQVar26 + 8);
    fVar84 = *(float *)(pQVar26 + 0xc);
    pQVar26 = param_3 + ((long)iVar25 + 3) * 0x10;
    fVar85 = *(float *)pQVar26;
    fVar87 = *(float *)(pQVar26 + 4);
    fVar65 = *(float *)(pQVar26 + 8);
    fVar132 = *(float *)(pQVar26 + 0xc);
    fVar60 = fVar50;
    break;
  case 0x13:
    iVar25 = 999;
    fVar64 = *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x20);
    fVar44 = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x24);
    fVar45 = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x28);
    fVar84 = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x2c);
    fVar85 = *(float *)(param_3 + 0x40) + *(float *)(param_3 + 0x50);
    fVar87 = *(float *)(param_3 + 0x44) + *(float *)(param_3 + 0x54);
    fVar65 = *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x58);
    fVar132 = *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x5c);
    fVar60 = (fVar60 + fVar60) - 0.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 0.0;
    break;
  case 0x14:
    iVar25 = 999;
    fVar64 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x20);
    fVar44 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x24);
    fVar45 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x28);
    fVar84 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x2c);
    fVar85 = *(float *)(param_3 + 0x40) - *(float *)(param_3 + 0x50);
    fVar87 = *(float *)(param_3 + 0x44) - *(float *)(param_3 + 0x54);
    fVar65 = *(float *)(param_3 + 0x48) - *(float *)(param_3 + 0x58);
    fVar132 = *(float *)(param_3 + 0x4c) - *(float *)(param_3 + 0x5c);
    fVar60 = (fVar60 + fVar60) - 255.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 255.0;
    break;
  case 0x15:
    iVar25 = 999;
    fVar64 = *(float *)param_3 + *(float *)(param_3 + 0x20);
    fVar44 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x24);
    fVar45 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x28);
    fVar84 = *(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x2c);
    fVar85 = *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x50);
    fVar87 = *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x54);
    fVar65 = *(float *)(param_3 + 0x38) + *(float *)(param_3 + 0x58);
    fVar132 = *(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x5c);
    fVar60 = (fVar60 + fVar60) - 0.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 0.0;
    break;
  case 0x16:
    iVar25 = 999;
    fVar64 = *(float *)param_3 - *(float *)(param_3 + 0x20);
    fVar44 = *(float *)(param_3 + 4) - *(float *)(param_3 + 0x24);
    fVar45 = *(float *)(param_3 + 8) - *(float *)(param_3 + 0x28);
    fVar84 = *(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x2c);
    fVar85 = *(float *)(param_3 + 0x30) - *(float *)(param_3 + 0x50);
    fVar87 = *(float *)(param_3 + 0x34) - *(float *)(param_3 + 0x54);
    fVar65 = *(float *)(param_3 + 0x38) - *(float *)(param_3 + 0x58);
    fVar132 = *(float *)(param_3 + 0x3c) - *(float *)(param_3 + 0x5c);
    fVar60 = (fVar60 + fVar60) - 255.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 255.0;
    break;
  case 0x17:
    iVar25 = 999;
    fVar64 = *(float *)param_3 + *(float *)(param_3 + 0x10);
    fVar44 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14);
    fVar45 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18);
    fVar84 = *(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x1c);
    fVar85 = *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x40);
    fVar87 = *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x44);
    fVar65 = *(float *)(param_3 + 0x38) + *(float *)(param_3 + 0x48);
    fVar132 = *(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x4c);
    fVar60 = (fVar60 + fVar60) - 0.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 0.0;
    break;
  case 0x18:
    iVar25 = 999;
    fVar64 = *(float *)param_3 - *(float *)(param_3 + 0x10);
    fVar44 = *(float *)(param_3 + 4) - *(float *)(param_3 + 0x14);
    fVar45 = *(float *)(param_3 + 8) - *(float *)(param_3 + 0x18);
    fVar84 = *(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x1c);
    fVar85 = *(float *)(param_3 + 0x30) - *(float *)(param_3 + 0x40);
    fVar87 = *(float *)(param_3 + 0x34) - *(float *)(param_3 + 0x44);
    fVar65 = *(float *)(param_3 + 0x38) - *(float *)(param_3 + 0x48);
    fVar132 = *(float *)(param_3 + 0x3c) - *(float *)(param_3 + 0x4c);
    fVar60 = (fVar60 + fVar60) - 255.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50) - 255.0;
    break;
  case 0x19:
    iVar25 = 999;
    fVar64 = *(float *)param_3 + *(float *)(param_3 + 0x10) + *(float *)(param_3 + 0x20);
    fVar44 = *(float *)(param_3 + 4) + *(float *)(param_3 + 0x14) + *(float *)(param_3 + 0x24);
    fVar45 = *(float *)(param_3 + 8) + *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0x28);
    fVar84 = *(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x2c);
    fVar85 = *(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x40) + *(float *)(param_3 + 0x50);
    fVar87 = *(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x44) + *(float *)(param_3 + 0x54);
    fVar65 = *(float *)(param_3 + 0x38) + *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x58);
    fVar132 = *(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x5c);
    fVar60 = (fVar60 + fVar60 + fVar60) - 0.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50 + fVar50) - 0.0;
    break;
  case 0x1a:
    iVar25 = 999;
    fVar64 = (*(float *)param_3 + *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x20);
    fVar44 = (*(float *)(param_3 + 4) + *(float *)(param_3 + 0x14)) - *(float *)(param_3 + 0x24);
    fVar45 = (*(float *)(param_3 + 8) + *(float *)(param_3 + 0x18)) - *(float *)(param_3 + 0x28);
    fVar84 = (*(float *)(param_3 + 0xc) + *(float *)(param_3 + 0x1c)) - *(float *)(param_3 + 0x2c);
    fVar85 = (*(float *)(param_3 + 0x30) + *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x50);
    fVar87 = (*(float *)(param_3 + 0x34) + *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x54);
    fVar65 = (*(float *)(param_3 + 0x38) + *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x58);
    fVar132 = (*(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x5c)
    ;
    fVar60 = (fVar60 + fVar60 + fVar60) - 255.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50 + fVar50) - 255.0;
    break;
  case 0x1b:
    iVar25 = 999;
    fVar64 = (*(float *)param_3 - *(float *)(param_3 + 0x10)) + *(float *)(param_3 + 0x20);
    fVar44 = (*(float *)(param_3 + 4) - *(float *)(param_3 + 0x14)) + *(float *)(param_3 + 0x24);
    fVar45 = (*(float *)(param_3 + 8) - *(float *)(param_3 + 0x18)) + *(float *)(param_3 + 0x28);
    fVar84 = (*(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x1c)) + *(float *)(param_3 + 0x2c);
    fVar85 = (*(float *)(param_3 + 0x30) - *(float *)(param_3 + 0x40)) + *(float *)(param_3 + 0x50);
    fVar87 = (*(float *)(param_3 + 0x34) - *(float *)(param_3 + 0x44)) + *(float *)(param_3 + 0x54);
    fVar65 = (*(float *)(param_3 + 0x38) - *(float *)(param_3 + 0x48)) + *(float *)(param_3 + 0x58);
    fVar132 = (*(float *)(param_3 + 0x3c) - *(float *)(param_3 + 0x4c)) + *(float *)(param_3 + 0x5c)
    ;
    fVar60 = (fVar60 + fVar60 + fVar60) - 255.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50 + fVar50) - 255.0;
    break;
  case 0x1c:
    iVar25 = 999;
    fVar64 = (*(float *)param_3 - *(float *)(param_3 + 0x10)) - *(float *)(param_3 + 0x20);
    fVar44 = (*(float *)(param_3 + 4) - *(float *)(param_3 + 0x14)) - *(float *)(param_3 + 0x24);
    fVar45 = (*(float *)(param_3 + 8) - *(float *)(param_3 + 0x18)) - *(float *)(param_3 + 0x28);
    fVar84 = (*(float *)(param_3 + 0xc) - *(float *)(param_3 + 0x1c)) - *(float *)(param_3 + 0x2c);
    fVar85 = (*(float *)(param_3 + 0x30) - *(float *)(param_3 + 0x40)) - *(float *)(param_3 + 0x50);
    fVar87 = (*(float *)(param_3 + 0x34) - *(float *)(param_3 + 0x44)) - *(float *)(param_3 + 0x54);
    fVar65 = (*(float *)(param_3 + 0x38) - *(float *)(param_3 + 0x48)) - *(float *)(param_3 + 0x58);
    fVar132 = (*(float *)(param_3 + 0x3c) - *(float *)(param_3 + 0x4c)) - *(float *)(param_3 + 0x5c)
    ;
    fVar60 = (fVar60 + fVar60 + fVar60) - 510.0;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    fVar60 = (fVar50 + fVar50 + fVar50) - 510.0;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar25 = uVar21 - 0x20;
    pbVar30 = param_2 + 3;
    pQVar26 = param_3 + ((long)iVar25 + 3) * 0x10;
    fVar85 = *(float *)pQVar26;
    fVar87 = *(float *)(pQVar26 + 4);
    fVar65 = *(float *)(pQVar26 + 8);
    fVar132 = *(float *)(pQVar26 + 0xc);
    pQVar26 = param_3 + (long)iVar25 * 0x10;
    fVar64 = *(float *)pQVar26;
    fVar44 = *(float *)(pQVar26 + 4);
    fVar45 = *(float *)(pQVar26 + 8);
    fVar84 = *(float *)(pQVar26 + 0xc);
    uVar21 = 0;
    auVar53._0_4_ = fVar60 + (float)0x3f800000;
    auVar53._4_4_ = fVar60 + (float)0x3f800000;
    auVar53._8_4_ = fVar60 + (float)0x3f800000;
    auVar53._12_4_ = fVar60 + (float)0x3f800000;
    uVar22 = uVar37;
    goto LAB_012d86e7;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar25 = uVar21 - 0x23;
    auVar53._4_4_ = fVar60;
    auVar53._0_4_ = fVar60;
    auVar53._8_4_ = fVar60;
    auVar53._12_4_ = fVar60;
    pbVar30 = param_2 + 7;
    uVar21 = (uint)param_2[4] + uVar22 * 0x100;
    pQVar26 = param_3 + ((long)iVar25 + 3) * 0x10;
    fVar85 = *(float *)pQVar26;
    fVar87 = *(float *)(pQVar26 + 4);
    fVar65 = *(float *)(pQVar26 + 8);
    fVar132 = *(float *)(pQVar26 + 0xc);
    pQVar26 = param_3 + (long)iVar25 * 0x10;
    fVar64 = *(float *)pQVar26;
    fVar44 = *(float *)(pQVar26 + 4);
    fVar45 = *(float *)(pQVar26 + 8);
    fVar84 = *(float *)(pQVar26 + 0xc);
    uVar22 = (uint)CONCAT11(param_2[5],param_2[6]);
    fVar60 = fVar50;
    goto LAB_012d86e7;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar25 = uVar21 - 0x26;
    param_2 = param_2 + 3;
    fVar64 = fVar60;
    fVar44 = fVar60;
    fVar45 = fVar60;
    fVar84 = fVar50;
    fVar85 = fVar50;
    fVar87 = fVar50;
    goto LAB_012d8b25;
  case 0x29:
  case 0x2a:
  case 0x2b:
    pbVar30 = param_2 + 4;
    pbVar1 = param_2 + 6;
    fVar45 = (float)(uVar22 + iVar25 * 0x10000 + uVar37 * 0x100);
    pbVar2 = param_2 + 5;
    iVar25 = uVar21 - 0x29;
    param_2 = param_2 + 7;
    fVar65 = (float)((uint)*pbVar2 * 0x100 + (uint)*pbVar30 * 0x10000 + (uint)*pbVar1);
    lVar24 = (long)(4 << ((byte)iVar25 & 0x1f)) * 4;
    uVar22 = *(uint *)(&UNK_014ed398 + lVar24) & *(uint *)(param_1 + 8) |
             *(uint *)(&DAT_014ed390 + lVar24) & *(uint *)param_1;
    uVar21 = *(uint *)(&UNK_014ed39c + lVar24) & *(uint *)(param_1 + 0xc) |
             *(uint *)(&UNK_014ed394 + lVar24) & *(uint *)(param_1 + 4);
    uVar37 = *(uint *)(&DAT_014ed390 + lVar24) & *(uint *)param_1 |
             *(uint *)(&UNK_014ed398 + lVar24) & *(uint *)(param_1 + 8);
    uVar40 = *(uint *)(&UNK_014ed394 + lVar24) & *(uint *)(param_1 + 4) |
             *(uint *)(&UNK_014ed39c + lVar24) & *(uint *)(param_1 + 0xc);
    fVar50 = (float)(uVar21 | uVar22);
    fVar84 = (float)(uVar22 | uVar21);
    fVar85 = (float)(uVar40 | uVar37);
    fVar87 = (float)(uVar37 | uVar40);
    fVar60 = fVar45 * *(float *)(this + 0x20) * *(float *)(param_1 + 0x20) - fVar50;
    fVar50 = fVar65 * *(float *)(this + 0x20) * *(float *)(param_1 + 0x20) - fVar50;
    fVar64 = fVar45 * *(float *)(this + 0x24) * *(float *)(param_1 + 0x24) - fVar84;
    fVar44 = fVar45 * *(float *)(this + 0x28) * *(float *)(param_1 + 0x28) - fVar85;
    fVar45 = fVar45 * *(float *)(this + 0x2c) * *(float *)(param_1 + 0x2c) - fVar87;
    fVar84 = fVar65 * *(float *)(this + 0x24) * *(float *)(param_1 + 0x24) - fVar84;
    fVar85 = fVar65 * *(float *)(this + 0x28) * *(float *)(param_1 + 0x28) - fVar85;
    fVar87 = fVar65 * *(float *)(this + 0x2c) * *(float *)(param_1 + 0x2c) - fVar87;
LAB_012d8b25:
    lVar24 = ((long)iVar25 + 3) * 0x10;
    pQVar26 = param_3 + lVar24;
    fVar65 = *(float *)pQVar26;
    fVar132 = *(float *)(pQVar26 + 4);
    fVar133 = *(float *)(pQVar26 + 8);
    fVar119 = *(float *)(pQVar26 + 0xc);
    pQVar26 = param_3 + (long)iVar25 * 0x10;
    fVar121 = *(float *)pQVar26;
    fVar123 = *(float *)(pQVar26 + 4);
    fVar125 = *(float *)(pQVar26 + 8);
    fVar86 = *(float *)(pQVar26 + 0xc);
    uVar22 = -(uint)(fVar121 < fVar65);
    uVar21 = -(uint)(fVar123 < fVar132);
    uVar37 = -(uint)(fVar125 < fVar133);
    uVar40 = -(uint)(fVar86 < fVar119);
    bVar8 = fVar50 < fVar65 || fVar121 < fVar60;
    bVar9 = fVar84 < fVar132 || fVar123 < fVar64;
    bVar10 = fVar85 < fVar133 || fVar125 < fVar44;
    bVar11 = fVar87 < fVar119 || fVar86 < fVar45;
    auVar71._0_4_ = -(uint)((fVar50 < fVar121 || fVar65 < fVar60) && bVar8);
    auVar71._4_4_ = -(uint)((fVar84 < fVar123 || fVar132 < fVar64) && bVar9);
    auVar71._8_4_ = -(uint)((fVar85 < fVar125 || fVar133 < fVar44) && bVar10);
    auVar71._12_4_ = -(uint)((fVar87 < fVar86 || fVar119 < fVar45) && bVar11);
    auVar92._0_4_ = ~-(uint)bVar8 & uVar22;
    auVar92._4_4_ = ~-(uint)bVar9 & uVar21;
    auVar92._8_4_ = ~-(uint)bVar10 & uVar37;
    auVar92._12_4_ = ~-(uint)bVar11 & uVar40;
    auVar71 = auVar71 | auVar92;
    auVar80._0_4_ = -(uint)(auVar71._0_4_ == 0) & *(uint *)(param_3 + 0x60);
    auVar80._4_4_ = -(uint)(auVar71._4_4_ == 0) & *(uint *)(param_3 + 100);
    auVar80._8_4_ = -(uint)(auVar71._8_4_ == 0) & *(uint *)(param_3 + 0x68);
    auVar80._12_4_ =
         -(uint)(SUB164((undefined1  [16])0x0,0xc) == auVar71._12_4_) & *(uint *)(param_3 + 0x6c);
    iVar25 = movmskps((int)lVar24,auVar80);
    *(undefined1 (*) [16])(param_3 + 0x60) = auVar80;
    if (iVar25 == 0) {
      return;
    }
    fVar126 = fVar121 - fVar50;
    fVar129 = fVar123 - fVar84;
    fVar130 = fVar125 - fVar85;
    fVar131 = fVar86 - fVar87;
    fVar50 = fVar65 - fVar50;
    fVar84 = fVar132 - fVar84;
    fVar85 = fVar133 - fVar85;
    fVar87 = fVar119 - fVar87;
    fVar51 = fVar121 - fVar60;
    fVar54 = fVar123 - fVar64;
    fVar56 = fVar125 - fVar44;
    fVar58 = fVar86 - fVar45;
    fVar88 = *(float *)param_3;
    fVar90 = *(float *)(param_3 + 4);
    fVar96 = *(float *)(param_3 + 8);
    fVar98 = *(float *)(param_3 + 0xc);
    fVar60 = fVar65 - fVar60;
    fVar64 = fVar132 - fVar64;
    fVar44 = fVar133 - fVar44;
    fVar45 = fVar119 - fVar45;
    fVar100 = *(float *)(param_3 + 0x30);
    fVar102 = *(float *)(param_3 + 0x34);
    fVar106 = *(float *)(param_3 + 0x38);
    fVar108 = *(float *)(param_3 + 0x3c);
    fVar110 = *(float *)(param_3 + 0x10);
    fVar111 = *(float *)(param_3 + 0x14);
    fVar114 = *(float *)(param_3 + 0x18);
    fVar116 = *(float *)(param_3 + 0x1c);
    fVar118 = *(float *)(param_3 + 0x40);
    fVar120 = *(float *)(param_3 + 0x44);
    fVar122 = *(float *)(param_3 + 0x48);
    fVar124 = *(float *)(param_3 + 0x4c);
    uVar33 = -(uint)(fVar126 * fVar50 < 0.0);
    uVar35 = -(uint)(fVar129 * fVar84 < 0.0);
    uVar38 = -(uint)(fVar130 * fVar85 < 0.0);
    uVar41 = -(uint)(fVar131 * fVar87 < 0.0);
    auVar72._0_4_ = fVar126 - fVar50;
    auVar72._4_4_ = fVar129 - fVar84;
    auVar72._8_4_ = fVar130 - fVar85;
    auVar72._12_4_ = fVar131 - fVar87;
    auVar93 = rcpps(auVar92,auVar72);
    fVar68 = ((float)0x40000000 - auVar72._0_4_ * auVar93._0_4_) * auVar93._0_4_;
    fVar73 = ((float)0x40000000 - auVar72._4_4_ * auVar93._4_4_) * auVar93._4_4_;
    fVar75 = ((float)0x40000000 - auVar72._8_4_ * auVar93._8_4_) * auVar93._8_4_;
    fVar77 = ((float)0x40000000 - auVar72._12_4_ * auVar93._12_4_) * auVar93._12_4_;
    fVar126 = fVar126 * fVar68;
    fVar129 = fVar129 * fVar73;
    fVar130 = fVar130 * fVar75;
    fVar131 = fVar131 * fVar77;
    uVar69 = -(uint)(fVar65 <= fVar121) & uVar33;
    uVar74 = -(uint)(fVar132 <= fVar123) & uVar35;
    uVar76 = -(uint)(fVar133 <= fVar125) & uVar38;
    uVar78 = -(uint)(fVar119 <= fVar86) & uVar41;
    uVar33 = uVar33 & uVar22;
    uVar35 = uVar35 & uVar21;
    uVar38 = uVar38 & uVar37;
    uVar41 = uVar41 & uVar40;
    fVar50 = -(fVar50 * fVar68);
    fVar68 = -(fVar84 * fVar73);
    fVar73 = -(fVar85 * fVar75);
    fVar75 = -(fVar87 * fVar77);
    fVar89 = fVar50 * fVar88 + fVar126 * fVar100;
    fVar95 = fVar68 * fVar90 + fVar129 * fVar102;
    fVar97 = fVar73 * fVar96 + fVar130 * fVar106;
    fVar99 = fVar75 * fVar98 + fVar131 * fVar108;
    local_1b8 = CONCAT44(uVar74 & (uint)fVar95,uVar69 & (uint)fVar89);
    uStack_1b0 = CONCAT44(uVar78 & (uint)fVar99,uVar76 & (uint)fVar97);
    local_1b8 = CONCAT44(~uVar74 & (uint)fVar90,~uVar69 & (uint)fVar88) | local_1b8;
    uStack_1b0 = CONCAT44(~uVar78 & (uint)fVar98,~uVar76 & (uint)fVar96) | uStack_1b0;
    local_1d8 = (float)*(undefined8 *)(param_3 + 0x20);
    fStack_1d4 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
    fStack_1d0 = (float)*(undefined8 *)(param_3 + 0x28);
    fStack_1cc = (float)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20);
    local_1c8 = (float)*(undefined8 *)(param_3 + 0x50);
    fStack_1c4 = (float)((ulong)*(undefined8 *)(param_3 + 0x50) >> 0x20);
    fStack_1c0 = (float)*(undefined8 *)(param_3 + 0x58);
    fStack_1bc = (float)((ulong)*(undefined8 *)(param_3 + 0x58) >> 0x20);
    fVar84 = fVar50 * local_1d8 + fVar126 * local_1c8;
    fVar85 = fVar68 * fStack_1d4 + fVar129 * fStack_1c4;
    fVar87 = fVar73 * fStack_1d0 + fVar130 * fStack_1c0;
    fVar77 = fVar75 * fStack_1cc + fVar131 * fStack_1bc;
    fVar50 = fVar50 * fVar110 + fVar126 * fVar118;
    fVar68 = fVar68 * fVar111 + fVar129 * fVar120;
    fVar73 = fVar73 * fVar114 + fVar130 * fVar122;
    fVar75 = fVar75 * fVar116 + fVar131 * fVar124;
    auVar127._0_4_ = ~uVar33 & (uint)local_1c8;
    auVar127._4_4_ = ~uVar35 & (uint)fStack_1c4;
    auVar127._8_4_ = ~uVar38 & (uint)fStack_1c0;
    auVar127._12_4_ = ~uVar41 & (uint)fStack_1bc;
    auVar81._0_4_ = (uint)fVar84 & uVar33;
    auVar81._4_4_ = (uint)fVar85 & uVar35;
    auVar81._8_4_ = (uint)fVar87 & uVar38;
    auVar81._12_4_ = (uint)fVar77 & uVar41;
    auVar81 = auVar81 | auVar127;
    auVar94._0_4_ = (uint)fVar50 & uVar33;
    auVar94._4_4_ = (uint)fVar68 & uVar35;
    auVar94._8_4_ = (uint)fVar73 & uVar38;
    auVar94._12_4_ = (uint)fVar75 & uVar41;
    local_198 = CONCAT44(uVar74 & (uint)fVar68,uVar69 & (uint)fVar50);
    uStack_190 = CONCAT44(uVar78 & (uint)fVar75,uVar76 & (uint)fVar73);
    auVar128._0_4_ = fVar51 - fVar60;
    auVar128._4_4_ = fVar54 - fVar64;
    auVar128._8_4_ = fVar56 - fVar44;
    auVar128._12_4_ = fVar58 - fVar45;
    local_198 = CONCAT44(~uVar74 & (uint)fVar111,~uVar69 & (uint)fVar110) | local_198;
    uStack_190 = CONCAT44(~uVar78 & (uint)fVar116,~uVar76 & (uint)fVar114) | uStack_190;
    uVar34 = -(uint)(fVar51 * fVar60 < 0.0);
    uVar36 = -(uint)(fVar54 * fVar64 < 0.0);
    uVar39 = -(uint)(fVar56 * fVar44 < 0.0);
    uVar42 = -(uint)(fVar58 * fVar45 < 0.0);
    auVar134._0_4_ = ~uVar33 & (uint)fVar118;
    auVar134._4_4_ = ~uVar35 & (uint)fVar120;
    auVar134._8_4_ = ~uVar38 & (uint)fVar122;
    auVar134._12_4_ = ~uVar41 & (uint)fVar124;
    auVar93 = rcpps(ZEXT816(0),auVar128);
    auVar94 = auVar94 | auVar134;
    uVar101 = -(uint)(fVar65 <= fVar121) & uVar34;
    uVar105 = -(uint)(fVar132 <= fVar123) & uVar36;
    uVar107 = -(uint)(fVar133 <= fVar125) & uVar39;
    uVar109 = -(uint)(fVar119 <= fVar86) & uVar42;
    uVar22 = uVar22 & uVar34;
    uVar21 = uVar21 & uVar36;
    uVar37 = uVar37 & uVar39;
    uVar40 = uVar40 & uVar42;
    fVar50 = ((float)0x40000000 - auVar128._0_4_ * auVar93._0_4_) * auVar93._0_4_;
    fVar65 = ((float)0x40000000 - auVar128._4_4_ * auVar93._4_4_) * auVar93._4_4_;
    fVar132 = ((float)0x40000000 - auVar128._8_4_ * auVar93._8_4_) * auVar93._8_4_;
    fVar133 = ((float)0x40000000 - auVar128._12_4_ * auVar93._12_4_) * auVar93._12_4_;
    local_1b8._4_4_ = (uint)(local_1b8 >> 0x20);
    uStack_1b0._4_4_ = (uint)(uStack_1b0 >> 0x20);
    fVar51 = fVar51 * fVar50;
    fVar54 = fVar54 * fVar65;
    fVar56 = fVar56 * fVar132;
    fVar58 = fVar58 * fVar133;
    fVar60 = -(fVar60 * fVar50);
    fVar50 = -(fVar64 * fVar65);
    fVar64 = -(fVar44 * fVar132);
    fVar44 = -(fVar45 * fVar133);
    fVar119 = fVar88 * fVar60 + fVar100 * fVar51;
    fVar121 = fVar90 * fVar50 + fVar102 * fVar54;
    fVar123 = fVar96 * fVar64 + fVar106 * fVar56;
    fVar125 = fVar98 * fVar44 + fVar108 * fVar58;
    fVar45 = fVar110 * fVar60 + fVar118 * fVar51;
    fVar65 = fVar111 * fVar50 + fVar120 * fVar54;
    fVar132 = fVar114 * fVar64 + fVar122 * fVar56;
    fVar133 = fVar116 * fVar44 + fVar124 * fVar58;
    *(uint *)param_3 = uVar22 & (uint)fVar119 | ~uVar22 & (uint)local_1b8;
    *(uint *)(param_3 + 4) = uVar21 & (uint)fVar121 | ~uVar21 & local_1b8._4_4_;
    *(uint *)(param_3 + 8) = uVar37 & (uint)fVar123 | ~uVar37 & (uint)uStack_1b0;
    *(uint *)(param_3 + 0xc) = uVar40 & (uint)fVar125 | ~uVar40 & uStack_1b0._4_4_;
    local_198._4_4_ = (uint)(local_198 >> 0x20);
    uStack_190._4_4_ = (uint)(uStack_190 >> 0x20);
    auVar66._0_4_ = ~uVar22 & (uint)local_198;
    auVar66._4_4_ = ~uVar21 & local_198._4_4_;
    auVar66._8_4_ = ~uVar37 & (uint)uStack_190;
    auVar66._12_4_ = ~uVar40 & uStack_190._4_4_;
    auVar46._0_4_ = uVar22 & (uint)fVar45;
    auVar46._4_4_ = uVar21 & (uint)fVar65;
    auVar46._8_4_ = uVar37 & (uint)fVar132;
    auVar46._12_4_ = uVar40 & (uint)fVar133;
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar46 | auVar66;
    *(uint *)(param_3 + 0x30) =
         (uint)fVar119 & uVar101 | ~uVar101 & (~uVar33 & (uint)fVar100 | (uint)fVar89 & uVar33);
    *(uint *)(param_3 + 0x34) =
         (uint)fVar121 & uVar105 | ~uVar105 & (~uVar35 & (uint)fVar102 | (uint)fVar95 & uVar35);
    *(uint *)(param_3 + 0x38) =
         (uint)fVar123 & uVar107 | ~uVar107 & (~uVar38 & (uint)fVar106 | (uint)fVar97 & uVar38);
    *(uint *)(param_3 + 0x3c) =
         (uint)fVar125 & uVar109 | ~uVar109 & (~uVar41 & (uint)fVar108 | (uint)fVar99 & uVar41);
    *(uint *)(param_3 + 0x40) = (uint)fVar45 & uVar101 | ~uVar101 & auVar94._0_4_;
    *(uint *)(param_3 + 0x44) = (uint)fVar65 & uVar105 | ~uVar105 & auVar94._4_4_;
    *(uint *)(param_3 + 0x48) = (uint)fVar132 & uVar107 | ~uVar107 & auVar94._8_4_;
    *(uint *)(param_3 + 0x4c) = (uint)fVar133 & uVar109 | ~uVar109 & auVar94._12_4_;
    auVar47._0_4_ = ~uVar22 & (uVar69 & (uint)fVar84 | ~uVar69 & (uint)local_1d8);
    auVar47._4_4_ = ~uVar21 & (uVar74 & (uint)fVar85 | ~uVar74 & (uint)fStack_1d4);
    auVar47._8_4_ = ~uVar37 & (uVar76 & (uint)fVar87 | ~uVar76 & (uint)fStack_1d0);
    auVar47._12_4_ = ~uVar40 & (uVar78 & (uint)fVar77 | ~uVar78 & (uint)fStack_1cc);
    fVar60 = fVar60 * local_1d8 + fVar51 * local_1c8;
    fVar50 = fVar50 * fStack_1d4 + fVar54 * fStack_1c4;
    fVar64 = fVar64 * fStack_1d0 + fVar56 * fStack_1c0;
    fVar44 = fVar44 * fStack_1cc + fVar58 * fStack_1bc;
    auVar61._0_4_ = uVar22 & (uint)fVar60;
    auVar61._4_4_ = uVar21 & (uint)fVar50;
    auVar61._8_4_ = uVar37 & (uint)fVar64;
    auVar61._12_4_ = uVar40 & (uint)fVar44;
    *(undefined1 (*) [16])(param_3 + 0x20) = auVar61 | auVar47;
    *(uint *)(param_3 + 0x50) = (uint)fVar60 & uVar101 | ~uVar101 & auVar81._0_4_;
    *(uint *)(param_3 + 0x54) = (uint)fVar50 & uVar105 | ~uVar105 & auVar81._4_4_;
    *(uint *)(param_3 + 0x58) = (uint)fVar64 & uVar107 | ~uVar107 & auVar81._8_4_;
    *(uint *)(param_3 + 0x5c) = (uint)fVar44 & uVar109 | ~uVar109 & auVar81._12_4_;
    goto LAB_012d874a;
  default:
    uVar28 = (ulong)(uVar21 - 0x30);
  case 0x50:
    goto switchD_012d840f_caseD_50;
  case 0x51:
    uVar28 = (ulong)(iVar25 * 0x100 + uVar37);
    goto switchD_012d840f_caseD_50;
  case 0x52:
    uVar28 = (ulong)(iVar25 * 0x10000 + uVar37 * 0x100 + uVar22);
    goto switchD_012d840f_caseD_50;
  case 0x53:
    uVar28 = (ulong)((uint)param_2[4] + uVar37 * 0x10000 + iVar25 * 0x1000000 + uVar22 * 0x100);
switchD_012d840f_caseD_50:
    puVar5 = *(undefined8 **)(*(long *)(this + 0x30) + 0x70);
    uVar22 = (int)uVar28 + *(int *)(param_1 + 0x30) | param_4 << 8 & *(uint *)(this + 0xe0);
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = *(undefined4 *)(*(long *)(this + 0x30) + 0x60);
    cVar19 = (**(code **)*puVar5)(puVar5,&local_a8,*(undefined8 *)(this + 0xd8),uVar22);
    if (cVar19 == '\0') {
      return;
    }
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar31 = *(void **)(phVar6 + 0x18);
    if ((*(int *)(phVar6 + 0x10) < 0x200) || (*(ulong *)(phVar6 + 0x20) < (long)pvVar31 + 0x200U)) {
      hkLifoAllocator::allocateFromNewSlab(phVar6,0x200);
      pvVar31 = extraout_RAX;
    }
    else {
      *(ulong *)(phVar6 + 0x18) = (long)pvVar31 + 0x200U;
    }
    plVar23 = (long *)(**(code **)(**(long **)(this + 0xd8) + 0x30))
                                (*(long **)(this + 0xd8),uVar22,pvVar31);
    *(int *)(*(long *)(this + 0xc0) + 0x40) = *(int *)(*(long *)(this + 0xc0) + 0x40) + 1;
    *(int *)(*(long *)(this + 0xc0) + 0x90) = *(int *)(*(long *)(this + 0xc0) + 0x90) + 1;
    *(int *)(*(long *)(this + 0xc0) + 0xe0) = *(int *)(*(long *)(this + 0xc0) + 0xe0) + 1;
    *(int *)(*(long *)(this + 0xc0) + 0x130) = *(int *)(*(long *)(this + 0xc0) + 0x130) + 1;
    uVar20 = (**(code **)(*plVar23 + 0x48))
                       (plVar23,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0xc0),
                        param_3 + 0x60);
    auVar93._8_8_ = extraout_XMM0_Qb;
    auVar93._0_8_ = extraout_XMM0_Qa;
    uVar21 = movmskps(uVar20,auVar93);
    *(int *)(*(long *)(this + 0xc0) + 0x40) = *(int *)(*(long *)(this + 0xc0) + 0x40) + -1;
    if ((uVar21 & 1) != 0) {
      lVar24 = *(long *)(this + 0xc0);
      *(undefined4 *)(this + 0xb0) = *(undefined4 *)(lVar24 + 0x10);
      *(uint *)(lVar24 + 0x20 + (long)*(int *)(lVar24 + 0x40) * 4) = uVar22;
    }
    *(int *)(*(long *)(this + 0xc0) + 0x90) = *(int *)(*(long *)(this + 0xc0) + 0x90) + -1;
    if ((uVar21 & 2) != 0) {
      lVar24 = *(long *)(this + 0xc0);
      *(undefined4 *)(this + 0xb4) = *(undefined4 *)(lVar24 + 0x60);
      *(uint *)(lVar24 + 0x70 + (long)*(int *)(lVar24 + 0x90) * 4) = uVar22;
    }
    *(int *)(*(long *)(this + 0xc0) + 0xe0) = *(int *)(*(long *)(this + 0xc0) + 0xe0) + -1;
    if ((uVar21 & 4) != 0) {
      lVar24 = *(long *)(this + 0xc0);
      *(undefined4 *)(this + 0xb8) = *(undefined4 *)(lVar24 + 0xb0);
      *(uint *)(lVar24 + 0xc0 + (long)*(int *)(lVar24 + 0xe0) * 4) = uVar22;
    }
    *(int *)(*(long *)(this + 0xc0) + 0x130) = *(int *)(*(long *)(this + 0xc0) + 0x130) + -1;
    if ((uVar21 & 8) != 0) {
      lVar24 = *(long *)(this + 0xc0);
      *(undefined4 *)(this + 0xbc) = *(undefined4 *)(lVar24 + 0x100);
      *(uint *)(lVar24 + 0x110 + (long)*(int *)(lVar24 + 0x130) * 4) = uVar22;
    }
    *(undefined1 (*) [16])(this + 0xa0) = auVar93 | *(undefined1 (*) [16])(this + 0xa0);
    phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar6 + 0x10) < 0x200) || (*(long *)(phVar6 + 0x18) != (long)pvVar31 + 0x200))
       || (pvVar31 == *(void **)(phVar6 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar6,pvVar31,0x200);
      return;
    }
    *(void **)(phVar6 + 0x18) = pvVar31;
    return;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    param_2 = param_2 + 2;
    local_124[uVar21 - 0x60] = iVar25;
    goto LAB_012d90d4;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    param_2 = param_2 + 3;
    local_124[uVar21 - 100] = iVar25 * 0x100 + uVar37;
    goto LAB_012d90d4;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    pbVar30 = param_2 + 4;
    param_2 = param_2 + 5;
    local_124[uVar21 - 0x68] =
         uVar22 * 0x100 + uVar37 * 0x10000 + iVar25 * 0x1000000 + (uint)*pbVar30;
LAB_012d90d4:
    if (param_1 != local_158) {
      local_158 = (QueryInt  [16])*(undefined1 (*) [16])param_1;
      local_148 = *(int *)(param_1 + 0x10);
      local_138 = *(undefined8 *)(param_1 + 0x20);
      uStack_130 = *(undefined8 *)(param_1 + 0x28);
      local_128 = *(int *)(param_1 + 0x30);
    }
    bVar29 = *param_2;
    uVar21 = (uint)bVar29;
    uVar28 = (ulong)param_2[1];
    uVar37 = (uint)param_2[2];
    uVar22 = (uint)param_2[3];
    param_1 = local_158;
    goto LAB_012d83d5;
  }
  pbVar30 = param_2 + 4;
  uVar21 = 0;
LAB_012d86e7:
  fVar50 = auVar53._0_4_;
  fVar133 = auVar53._4_4_;
  fVar119 = auVar53._8_4_;
  fVar121 = auVar53._12_4_;
  uVar37 = *(uint *)(param_3 + 0x60);
  uVar40 = *(uint *)(param_3 + 100);
  uVar33 = *(uint *)(param_3 + 0x68);
  uVar34 = *(uint *)(param_3 + 0x6c);
  auVar79._0_4_ = -(uint)(uVar37 == 0);
  auVar79._4_4_ = -(uint)(uVar40 == 0);
  auVar79._8_4_ = -(uint)(uVar33 == 0);
  auVar79._12_4_ = -(uint)(SUB164((undefined1  [16])0x0,0xc) == uVar34);
  uVar35 = -(uint)(fVar64 < fVar60 && fVar85 < fVar60) & uVar37;
  uVar36 = -(uint)(fVar44 < fVar60 && fVar87 < fVar60) & uVar40;
  auVar91._4_4_ = uVar36;
  auVar91._0_4_ = uVar35;
  uVar38 = -(uint)(fVar45 < fVar60 && fVar65 < fVar60) & uVar33;
  uVar39 = -(uint)(fVar84 < fVar60 && fVar132 < fVar60) & uVar34;
  auVar91._8_4_ = uVar38;
  auVar91._12_4_ = uVar39;
  auVar70._0_4_ = -(uint)(fVar50 < fVar85 && fVar50 < fVar64) & uVar37;
  auVar70._4_4_ = -(uint)(fVar133 < fVar87 && fVar133 < fVar44) & uVar40;
  auVar70._8_4_ = -(uint)(fVar119 < fVar65 && fVar119 < fVar45) & uVar33;
  auVar70._12_4_ = -(uint)(fVar121 < fVar132 && fVar121 < fVar84) & uVar34;
  iVar27 = movmskps((int)param_2,auVar91 | auVar79);
  if (iVar27 == 0xf) {
    param_2 = pbVar30 + (int)uVar21;
  }
  else {
    iVar27 = movmskps(iVar27,auVar79 | auVar70);
    if (iVar27 == 0xf) {
      param_2 = pbVar30 + (int)uVar22;
    }
    else {
      fVar123 = fVar64 - fVar50;
      fVar125 = fVar44 - fVar133;
      fVar86 = fVar45 - fVar119;
      fVar88 = fVar84 - fVar121;
      uVar107 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == auVar70._12_4_);
      fVar90 = fVar85 - fVar50;
      fVar96 = fVar87 - fVar133;
      fVar98 = fVar65 - fVar119;
      fVar100 = fVar132 - fVar121;
      uVar109 = -(uint)(uVar35 == 0);
      uVar113 = -(uint)(uVar36 == 0);
      uVar115 = -(uint)(uVar38 == 0);
      uVar117 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == uVar39);
      local_b8._0_4_ = uVar37 & -(uint)(auVar70._0_4_ == 0);
      local_b8._4_4_ = uVar40 & -(uint)(auVar70._4_4_ == 0);
      local_b8._8_4_ = uVar33 & -(uint)(auVar70._8_4_ == 0);
      local_b8._12_4_ = uVar34 & uVar107;
      fVar64 = fVar64 - fVar60;
      fVar44 = fVar44 - fVar60;
      fVar45 = fVar45 - fVar60;
      fVar84 = fVar84 - fVar60;
      auVar103._0_4_ = fVar123 - fVar90;
      auVar103._4_4_ = fVar125 - fVar96;
      auVar103._8_4_ = fVar86 - fVar98;
      auVar103._12_4_ = fVar88 - fVar100;
      local_48 = uVar37 & uVar109;
      uStack_44 = uVar40 & uVar113;
      uStack_40 = uVar33 & uVar115;
      uStack_3c = uVar34 & uVar117;
      fVar85 = fVar85 - fVar60;
      fVar87 = fVar87 - fVar60;
      fVar65 = fVar65 - fVar60;
      fVar132 = fVar132 - fVar60;
      auVar93 = rcpps(local_b8,auVar103);
      bVar8 = fVar123 * fVar90 < 0.0;
      bVar9 = fVar125 * fVar96 < 0.0;
      bVar10 = fVar86 * fVar98 < 0.0;
      bVar11 = fVar88 * fVar100 < 0.0;
      uVar35 = -(uint)(fVar123 < fVar90);
      uVar36 = -(uint)(fVar125 < fVar96);
      uVar38 = -(uint)(fVar86 < fVar98);
      uVar39 = -(uint)(fVar88 < fVar100);
      fVar102 = ((float)0x40000000 - auVar103._0_4_ * auVar93._0_4_) * auVar93._0_4_;
      fVar106 = ((float)0x40000000 - auVar103._4_4_ * auVar93._4_4_) * auVar93._4_4_;
      fVar108 = ((float)0x40000000 - auVar103._8_4_ * auVar93._8_4_) * auVar93._8_4_;
      fVar110 = ((float)0x40000000 - auVar103._12_4_ * auVar93._12_4_) * auVar93._12_4_;
      fVar120 = fVar123 * fVar102;
      fVar122 = fVar125 * fVar106;
      fVar124 = fVar86 * fVar108;
      fVar51 = fVar88 * fVar110;
      uVar76 = -(uint)(uVar35 == 0 && bVar8);
      uVar78 = -(uint)(uVar36 == 0 && bVar9);
      uVar101 = -(uint)(uVar38 == 0 && bVar10);
      uVar105 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == uVar39 && bVar11);
      uVar41 = -(uint)(bVar8 && fVar123 < fVar90);
      uVar42 = -(uint)(bVar9 && fVar125 < fVar96);
      uVar69 = -(uint)(bVar10 && fVar86 < fVar98);
      uVar74 = -(uint)(bVar11 && fVar88 < fVar100);
      fVar102 = -(fVar102 * fVar90);
      fVar106 = -(fVar106 * fVar96);
      fVar108 = -(fVar108 * fVar98);
      fVar110 = -(fVar110 * fVar100);
      fVar111 = *(float *)param_3 * fVar102 + *(float *)(param_3 + 0x30) * fVar120;
      fVar114 = *(float *)(param_3 + 4) * fVar106 + *(float *)(param_3 + 0x34) * fVar122;
      fVar116 = *(float *)(param_3 + 8) * fVar108 + *(float *)(param_3 + 0x38) * fVar124;
      fVar118 = *(float *)(param_3 + 0xc) * fVar110 + *(float *)(param_3 + 0x3c) * fVar51;
      local_118 = uVar76 & (uint)fVar111 | ~uVar76 & *(uint *)param_3;
      uStack_114 = uVar78 & (uint)fVar114 | ~uVar78 & *(uint *)(param_3 + 4);
      uStack_110 = uVar101 & (uint)fVar116 | ~uVar101 & *(uint *)(param_3 + 8);
      uStack_10c = uVar105 & (uint)fVar118 | ~uVar105 & *(uint *)(param_3 + 0xc);
      local_e8 = (uint)fVar111 & uVar41 | ~uVar41 & *(uint *)(param_3 + 0x30);
      uStack_e4 = (uint)fVar114 & uVar42 | ~uVar42 & *(uint *)(param_3 + 0x34);
      uStack_e0 = (uint)fVar116 & uVar69 | ~uVar69 & *(uint *)(param_3 + 0x38);
      uStack_dc = (uint)fVar118 & uVar74 | ~uVar74 & *(uint *)(param_3 + 0x3c);
      auVar135._0_4_ = ~uVar76 & *(uint *)(param_3 + 0x10);
      auVar135._4_4_ = ~uVar78 & *(uint *)(param_3 + 0x14);
      auVar135._8_4_ = ~uVar101 & *(uint *)(param_3 + 0x18);
      auVar135._12_4_ = ~uVar105 & *(uint *)(param_3 + 0x1c);
      fVar111 = *(float *)(param_3 + 0x10) * fVar102 + *(float *)(param_3 + 0x40) * fVar120;
      fVar114 = *(float *)(param_3 + 0x14) * fVar106 + *(float *)(param_3 + 0x44) * fVar122;
      fVar116 = *(float *)(param_3 + 0x18) * fVar108 + *(float *)(param_3 + 0x48) * fVar124;
      fVar118 = *(float *)(param_3 + 0x1c) * fVar110 + *(float *)(param_3 + 0x4c) * fVar51;
      fVar102 = fVar102 * *(float *)(param_3 + 0x20) + fVar120 * *(float *)(param_3 + 0x50);
      fVar106 = fVar106 * *(float *)(param_3 + 0x24) + fVar122 * *(float *)(param_3 + 0x54);
      fVar108 = fVar108 * *(float *)(param_3 + 0x28) + fVar124 * *(float *)(param_3 + 0x58);
      fVar110 = fVar110 * *(float *)(param_3 + 0x2c) + fVar51 * *(float *)(param_3 + 0x5c);
      local_108._0_4_ = uVar76 & (uint)fVar111;
      local_108._4_4_ = uVar78 & (uint)fVar114;
      local_108._8_4_ = uVar101 & (uint)fVar116;
      local_108._12_4_ = uVar105 & (uint)fVar118;
      local_108 = local_108 | auVar135;
      local_d8 = (uint)fVar111 & uVar41 | ~uVar41 & *(uint *)(param_3 + 0x40);
      uStack_d4 = (uint)fVar114 & uVar42 | ~uVar42 & *(uint *)(param_3 + 0x44);
      uStack_d0 = (uint)fVar116 & uVar69 | ~uVar69 & *(uint *)(param_3 + 0x48);
      uStack_cc = (uint)fVar118 & uVar74 | ~uVar74 & *(uint *)(param_3 + 0x4c);
      local_f8 = uVar76 & (uint)fVar102 | ~uVar76 & *(uint *)(param_3 + 0x20);
      uStack_f4 = uVar78 & (uint)fVar106 | ~uVar78 & *(uint *)(param_3 + 0x24);
      uStack_f0 = uVar101 & (uint)fVar108 | ~uVar101 & *(uint *)(param_3 + 0x28);
      uStack_ec = uVar105 & (uint)fVar110 | ~uVar105 & *(uint *)(param_3 + 0x2c);
      local_c8 = (uint)fVar102 & uVar41 | ~uVar41 & *(uint *)(param_3 + 0x50);
      uStack_c4 = (uint)fVar106 & uVar42 | ~uVar42 & *(uint *)(param_3 + 0x54);
      uStack_c0 = (uint)fVar108 & uVar69 | ~uVar69 & *(uint *)(param_3 + 0x58);
      uStack_bc = (uint)fVar110 & uVar74 | ~uVar74 & *(uint *)(param_3 + 0x5c);
      auVar104._0_4_ = fVar64 - fVar85;
      auVar104._4_4_ = fVar44 - fVar87;
      auVar104._8_4_ = fVar45 - fVar65;
      auVar104._12_4_ = fVar84 - fVar132;
      bVar8 = fVar64 * fVar85 < 0.0;
      bVar9 = fVar44 * fVar87 < 0.0;
      bVar10 = fVar45 * fVar65 < 0.0;
      bVar11 = fVar84 * fVar132 < 0.0;
      auVar93 = rcpps(ZEXT816(0),auVar104);
      uVar41 = -(uint)(fVar90 >= fVar123 && bVar8);
      uVar42 = -(uint)(fVar96 >= fVar125 && bVar9);
      uVar69 = -(uint)(fVar98 >= fVar86 && bVar10);
      uVar74 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == -(uint)(fVar100 < fVar88) && bVar11);
      uVar76 = -(uint)(bVar8 && fVar90 < fVar123);
      uVar78 = -(uint)(bVar9 && fVar96 < fVar125);
      uVar101 = -(uint)(bVar10 && fVar98 < fVar86);
      uVar105 = -(uint)(bVar11 && fVar100 < fVar88);
      fVar123 = ((float)0x40000000 - auVar104._0_4_ * auVar93._0_4_) * auVar93._0_4_;
      fVar125 = ((float)0x40000000 - auVar104._4_4_ * auVar93._4_4_) * auVar93._4_4_;
      fVar86 = ((float)0x40000000 - auVar104._8_4_ * auVar93._8_4_) * auVar93._8_4_;
      fVar88 = ((float)0x40000000 - auVar104._12_4_ * auVar93._12_4_) * auVar93._12_4_;
      fVar64 = fVar64 * fVar123;
      fVar44 = fVar44 * fVar125;
      fVar45 = fVar45 * fVar86;
      fVar84 = fVar84 * fVar88;
      fVar123 = -(fVar123 * fVar85);
      fVar125 = -(fVar125 * fVar87);
      fVar86 = -(fVar86 * fVar65);
      fVar88 = -(fVar88 * fVar132);
      fVar85 = *(float *)param_3 * fVar123 + *(float *)(param_3 + 0x30) * fVar64;
      fVar87 = *(float *)(param_3 + 4) * fVar125 + *(float *)(param_3 + 0x34) * fVar44;
      fVar65 = *(float *)(param_3 + 8) * fVar86 + *(float *)(param_3 + 0x38) * fVar45;
      fVar132 = *(float *)(param_3 + 0xc) * fVar88 + *(float *)(param_3 + 0x3c) * fVar84;
      local_a8 = uVar41 & (uint)fVar85 | ~uVar41 & *(uint *)param_3;
      uStack_a4 = uVar42 & (uint)fVar87 | ~uVar42 & *(uint *)(param_3 + 4);
      uStack_a0 = uVar69 & (uint)fVar65 | ~uVar69 & *(uint *)(param_3 + 8);
      uStack_9c = uVar74 & (uint)fVar132 | ~uVar74 & *(uint *)(param_3 + 0xc);
      local_78 = CONCAT44((uint)fVar87 & uVar78 | ~uVar78 & *(uint *)(param_3 + 0x34),
                          (uint)fVar85 & uVar76 | ~uVar76 & *(uint *)(param_3 + 0x30));
      uStack_70 = CONCAT44((uint)fVar132 & uVar105 | ~uVar105 & *(uint *)(param_3 + 0x3c),
                           (uint)fVar65 & uVar101 | ~uVar101 & *(uint *)(param_3 + 0x38));
      fVar85 = *(float *)(param_3 + 0x10) * fVar123 + *(float *)(param_3 + 0x40) * fVar64;
      fVar87 = *(float *)(param_3 + 0x14) * fVar125 + *(float *)(param_3 + 0x44) * fVar44;
      fVar65 = *(float *)(param_3 + 0x18) * fVar86 + *(float *)(param_3 + 0x48) * fVar45;
      fVar132 = *(float *)(param_3 + 0x1c) * fVar88 + *(float *)(param_3 + 0x4c) * fVar84;
      local_98 = uVar41 & (uint)fVar85 | ~uVar41 & *(uint *)(param_3 + 0x10);
      uStack_94 = uVar42 & (uint)fVar87 | ~uVar42 & *(uint *)(param_3 + 0x14);
      uStack_90 = uVar69 & (uint)fVar65 | ~uVar69 & *(uint *)(param_3 + 0x18);
      uStack_8c = uVar74 & (uint)fVar132 | ~uVar74 & *(uint *)(param_3 + 0x1c);
      local_68 = (uint)fVar85 & uVar76 | ~uVar76 & *(uint *)(param_3 + 0x40);
      uStack_64 = (uint)fVar87 & uVar78 | ~uVar78 & *(uint *)(param_3 + 0x44);
      uStack_60 = (uint)fVar65 & uVar101 | ~uVar101 & *(uint *)(param_3 + 0x48);
      uStack_5c = (uint)fVar132 & uVar105 | ~uVar105 & *(uint *)(param_3 + 0x4c);
      fVar64 = fVar123 * *(float *)(param_3 + 0x20) + fVar64 * *(float *)(param_3 + 0x50);
      fVar44 = fVar125 * *(float *)(param_3 + 0x24) + fVar44 * *(float *)(param_3 + 0x54);
      fVar45 = fVar86 * *(float *)(param_3 + 0x28) + fVar45 * *(float *)(param_3 + 0x58);
      fVar84 = fVar88 * *(float *)(param_3 + 0x2c) + fVar84 * *(float *)(param_3 + 0x5c);
      local_88 = uVar41 & (uint)fVar64 | ~uVar41 & *(uint *)(param_3 + 0x20);
      uStack_84 = uVar42 & (uint)fVar44 | ~uVar42 & *(uint *)(param_3 + 0x24);
      uStack_80 = CONCAT44(uVar74 & (uint)fVar84 | ~uVar74 & *(uint *)(param_3 + 0x2c),
                           uVar69 & (uint)fVar45 | ~uVar69 & *(uint *)(param_3 + 0x28));
      local_58 = (uint)fVar64 & uVar76 | ~uVar76 & *(uint *)(param_3 + 0x50);
      uStack_54 = (uint)fVar44 & uVar78 | ~uVar78 & *(uint *)(param_3 + 0x54);
      uStack_50 = (uint)fVar45 & uVar101 | ~uVar101 & *(uint *)(param_3 + 0x58);
      uStack_4c = (uint)fVar84 & uVar105 | ~uVar105 & *(uint *)(param_3 + 0x5c);
      fVar64 = (float)(uVar39 & uVar34 & 0x3f800000) + (float)(uVar36 & uVar40 & 0x3f800000) +
               (float)(uVar38 & uVar33 & 0x3f800000) + (float)(uVar35 & uVar37 & 0x3f800000);
      if (fVar64 + fVar64 <
          (float)(uVar34 & 0x3f800000) + (float)(uVar40 & 0x3f800000) +
          (float)(uVar33 & 0x3f800000) + (float)(uVar37 & 0x3f800000)) {
        puVar32 = &local_118;
        pQVar26 = (QueryBundle *)&local_a8;
        uVar37 = uVar22;
      }
      else {
        puVar32 = &local_a8;
        pQVar26 = (QueryBundle *)&local_118;
        uVar37 = uVar21;
        uVar21 = uVar22;
      }
      queryRayOnTree(this,param_1,pbVar30 + (int)uVar37,pQVar26,param_4);
      fVar64 = *(float *)(this + 0xb0);
      fVar44 = *(float *)(this + 0xb4);
      fVar45 = *(float *)(this + 0xb8);
      fVar84 = *(float *)(this + 0xbc);
      fVar114 = (float)0x3f800000 - fVar64;
      fVar116 = (float)0x3f800000 - fVar44;
      fVar118 = (float)0x3f800000 - fVar45;
      fVar120 = (float)0x3f800000 - fVar84;
      lVar24 = *(long *)(this + 0x18);
      uVar22 = -(uint)(fVar64 < (float)0x3f800000);
      uVar37 = -(uint)(fVar44 < (float)0x3f800000);
      uVar40 = -(uint)(fVar45 < (float)0x3f800000);
      uVar33 = -(uint)(fVar84 < (float)0x3f800000);
      fVar85 = *(float *)(param_1 + 0x20);
      fVar87 = *(float *)(param_1 + 0x24);
      fVar65 = *(float *)(param_1 + 0x28);
      fVar132 = *(float *)param_1;
      fVar123 = *(float *)(param_1 + 4);
      fVar125 = *(float *)(param_1 + 8);
      fVar86 = *(float *)(lVar24 + 0x10);
      auVar62._0_4_ = ~uVar22 & puVar32[0xc];
      auVar62._4_4_ = ~uVar37 & puVar32[0xd];
      auVar62._8_4_ = ~uVar40 & puVar32[0xe];
      auVar62._12_4_ = ~uVar33 & puVar32[0xf];
      fVar88 = *(float *)(this + 0x50);
      fVar90 = *(float *)(this + 0x54);
      fVar96 = *(float *)(this + 0x58);
      fVar98 = *(float *)(this + 0x5c);
      auVar67._0_4_ =
           (uint)(((*(float *)(this + 0x70) * fVar114 + *(float *)(this + 0x40) * fVar64) - fVar86)
                  * fVar85 - fVar132) & uVar22;
      auVar67._4_4_ =
           (uint)(((*(float *)(this + 0x74) * fVar116 + *(float *)(this + 0x44) * fVar44) - fVar86)
                  * fVar85 - fVar132) & uVar37;
      auVar67._8_4_ =
           (uint)(((*(float *)(this + 0x78) * fVar118 + *(float *)(this + 0x48) * fVar45) - fVar86)
                  * fVar85 - fVar132) & uVar40;
      auVar67._12_4_ =
           (uint)(((*(float *)(this + 0x7c) * fVar120 + *(float *)(this + 0x4c) * fVar84) - fVar86)
                  * fVar85 - fVar132) & uVar33;
      *(undefined1 (*) [16])(puVar32 + 0xc) = auVar67 | auVar62;
      fVar85 = *(float *)(this + 0x60);
      fVar132 = *(float *)(this + 100);
      fVar86 = *(float *)(this + 0x68);
      fVar100 = *(float *)(this + 0x6c);
      fVar102 = *(float *)(this + 0x90);
      fVar106 = *(float *)(this + 0x94);
      fVar108 = *(float *)(this + 0x98);
      fVar110 = *(float *)(this + 0x9c);
      fVar111 = *(float *)(lVar24 + 0x14);
      auVar112._0_4_ = ~uVar22 & puVar32[0x10];
      auVar112._4_4_ = ~uVar37 & puVar32[0x11];
      auVar112._8_4_ = ~uVar40 & puVar32[0x12];
      auVar112._12_4_ = ~uVar33 & puVar32[0x13];
      auVar63._0_4_ =
           (uint)(((*(float *)(this + 0x80) * fVar114 + fVar88 * fVar64) - fVar111) * fVar87 -
                 fVar123) & uVar22;
      auVar63._4_4_ =
           (uint)(((*(float *)(this + 0x84) * fVar116 + fVar90 * fVar44) - fVar111) * fVar87 -
                 fVar123) & uVar37;
      auVar63._8_4_ =
           (uint)(((*(float *)(this + 0x88) * fVar118 + fVar96 * fVar45) - fVar111) * fVar87 -
                 fVar123) & uVar40;
      auVar63._12_4_ =
           (uint)(((*(float *)(this + 0x8c) * fVar120 + fVar98 * fVar84) - fVar111) * fVar87 -
                 fVar123) & uVar33;
      *(undefined1 (*) [16])(puVar32 + 0x10) = auVar63 | auVar112;
      fVar87 = *(float *)(lVar24 + 0x18);
      auVar82._0_4_ = ~uVar22 & puVar32[0x14];
      auVar82._4_4_ = ~uVar37 & puVar32[0x15];
      auVar82._8_4_ = ~uVar40 & puVar32[0x16];
      auVar82._12_4_ = ~uVar33 & puVar32[0x17];
      auVar43._0_4_ =
           (uint)(((fVar114 * fVar102 + fVar64 * fVar85) - fVar87) * fVar65 - fVar125) & uVar22;
      auVar43._4_4_ =
           (uint)(((fVar116 * fVar106 + fVar44 * fVar132) - fVar87) * fVar65 - fVar125) & uVar37;
      auVar43._8_4_ =
           (uint)(((fVar118 * fVar108 + fVar45 * fVar86) - fVar87) * fVar65 - fVar125) & uVar40;
      auVar43._12_4_ =
           (uint)(((fVar120 * fVar110 + fVar84 * fVar100) - fVar87) * fVar65 - fVar125) & uVar33;
      *(undefined1 (*) [16])(puVar32 + 0x14) = auVar43 | auVar82;
      if (iVar25 < 3) {
        auVar93 = *(undefined1 (*) [16])(puVar32 + ((long)iVar25 + 3) * 4);
        fVar64 = auVar93._0_4_;
        fVar44 = auVar93._4_4_;
        fVar45 = auVar93._8_4_;
        fVar84 = auVar93._12_4_;
        auVar48._0_4_ = ~-(uint)(fVar50 < fVar64) & uVar35;
        auVar48._4_4_ = ~-(uint)(fVar133 < fVar44) & uVar36;
        auVar48._8_4_ = ~-(uint)(fVar119 < fVar45) & uVar38;
        auVar48._12_4_ = ~-(uint)(fVar121 < fVar84) & uVar39;
        auVar83._0_4_ = -(uint)(fVar64 < fVar60 && fVar50 < fVar64);
        auVar83._4_4_ = -(uint)(fVar44 < fVar60 && fVar133 < fVar44);
        auVar83._8_4_ = -(uint)(fVar45 < fVar60 && fVar119 < fVar45);
        auVar83._12_4_ = -(uint)(fVar84 < fVar60 && fVar121 < fVar84);
        auVar83 = auVar83 | auVar48;
        auVar49._0_4_ =
             puVar32[0x18] &
             -(uint)((uVar109 & -(uint)(auVar70._0_4_ == 0) & auVar83._0_4_ & uVar22) == 0);
        auVar49._4_4_ =
             puVar32[0x19] &
             -(uint)((uVar113 & -(uint)(auVar70._4_4_ == 0) & auVar83._4_4_ & uVar37) == 0);
        auVar49._8_4_ =
             puVar32[0x1a] &
             -(uint)((uVar115 & -(uint)(auVar70._8_4_ == 0) & auVar83._8_4_ & uVar40) == 0);
        auVar49._12_4_ =
             puVar32[0x1b] &
             -(uint)(SUB164((undefined1  [16])0x0,0xc) ==
                    (uVar117 & uVar107 & auVar83._12_4_ & uVar33));
        *(undefined1 (*) [16])(puVar32 + 0x18) = auVar49;
      }
      else {
        auVar49 = *(undefined1 (*) [16])(puVar32 + 0x18);
      }
      iVar25 = movmskps((int)lVar24,auVar49);
      if (iVar25 == 0) {
        return;
      }
      uVar15 = *(undefined8 *)puVar32;
      uVar16 = *(undefined8 *)(puVar32 + 2);
      *(undefined1 (*) [16])(param_3 + 0x50) = auVar43 | auVar82;
      uVar17 = *(undefined8 *)(puVar32 + 0x18);
      uVar18 = *(undefined8 *)(puVar32 + 0x1a);
      param_2 = pbVar30 + (int)uVar21;
      *(undefined1 (*) [16])(param_3 + 0x30) = auVar67 | auVar62;
      *(undefined8 *)param_3 = uVar15;
      *(undefined8 *)(param_3 + 8) = uVar16;
      uVar15 = *(undefined8 *)(puVar32 + 4);
      uVar16 = *(undefined8 *)(puVar32 + 6);
      *(undefined1 (*) [16])(param_3 + 0x40) = auVar63 | auVar112;
      *(undefined8 *)(param_3 + 0x10) = uVar15;
      *(undefined8 *)(param_3 + 0x18) = uVar16;
      uVar22 = puVar32[8];
      uVar21 = puVar32[9];
      uVar37 = puVar32[10];
      uVar40 = puVar32[0xb];
      *(undefined8 *)(param_3 + 0x60) = uVar17;
      *(undefined8 *)(param_3 + 0x68) = uVar18;
      *(uint *)(param_3 + 0x20) = uVar22;
      *(uint *)(param_3 + 0x24) = uVar21;
      *(uint *)(param_3 + 0x28) = uVar37;
      *(uint *)(param_3 + 0x2c) = uVar40;
    }
  }
LAB_012d874a:
  bVar29 = *param_2;
  uVar21 = (uint)bVar29;
  uVar28 = (ulong)param_2[1];
  uVar37 = (uint)param_2[2];
  uVar22 = (uint)param_2[3];
  goto LAB_012d83d5;
}

