// hkpMoppRayBundleVirtualMachine::queryRayOnTree(hkpMoppRayBundleVirtualMachine::QueryInt const*, unsigned char const*, hkpMoppRayBundleVirtualMachine::QueryBundle*, int)  macOS 0x10073f5e0

void FUN_10073f5e0(long param_1,float *param_2,byte *param_3,undefined1 (*param_4) [16],uint param_5
                  )

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  undefined8 *puVar27;
  undefined1 (*pauVar28) [16];
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [16];
  undefined4 uVar31;
  float fVar32;
  undefined1 (*pauVar33) [16];
  undefined1 (*pauVar34) [16];
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  undefined1 (*pauVar38) [16];
  undefined1 (*pauVar39) [16];
  undefined1 (*pauVar40) [16];
  float *pfVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *pfVar46;
  float *pfVar47;
  float *pfVar48;
  float *pfVar49;
  float *pfVar50;
  float *pfVar51;
  undefined1 (*pauVar52) [16];
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  undefined1 (*pauVar56) [16];
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [16];
  undefined1 (*pauVar59) [16];
  undefined1 (*pauVar60) [16];
  undefined1 (*pauVar61) [16];
  undefined1 (*pauVar62) [16];
  float *pfVar63;
  float *pfVar64;
  long lVar65;
  ulong uVar66;
  undefined1 (*pauVar67) [16];
  float *pfVar68;
  float *pfVar69;
  undefined8 *puVar70;
  byte *pbVar71;
  float *pfVar72;
  float *pfVar73;
  float fVar74;
  float *pfVar75;
  float *pfVar76;
  undefined1 (*pauVar77) [16];
  undefined1 (*pauVar78) [16];
  float *pfVar79;
  undefined1 (*pauVar80) [16];
  float *pfVar81;
  int iVar82;
  uint uVar83;
  uint uVar84;
  float fVar85;
  uint uVar86;
  undefined1 (*pauVar87) [16];
  float fVar88;
  uint uVar89;
  uint uVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  undefined1 auVar101 [16];
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  uint local_4b0;
  float local_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  ulong local_1b0;
  byte *local_1a8;
  float *local_198;
  ulong local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178 [4];
  undefined1 local_168 [8];
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  uint local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10144fe68 == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_10144fe68);
    if (DAT_10144fe68 == '\0') {
switchD_10073f6e0_caseD_0:
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  }
  pauVar1 = param_4 + 1;
  pauVar2 = param_4 + 2;
  pauVar3 = param_4 + 3;
  pauVar4 = param_4 + 4;
  pauVar5 = param_4 + 5;
  local_4b0 = param_5;
  local_198 = param_2;
LAB_10073f6a1:
  bVar7 = *param_3;
  bVar8 = param_3[1];
  uVar55 = (ulong)bVar8;
  uVar54 = (uint)bVar8;
  bVar9 = param_3[2];
  uVar66 = (ulong)bVar9;
  bVar10 = param_3[3];
  local_190 = (ulong)bVar10;
  if (0x6b < bVar7) {
switchD_10073f6e0_caseD_e:
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  pbVar71 = param_3 + 2;
  local_1a8 = param_3 + 3;
  fVar92 = (float)bVar8;
  fVar91 = (float)bVar9;
  uVar89 = (uint)bVar7;
  switch(bVar7) {
  case 0:
    goto switchD_10073f6e0_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
    fVar116 = (float)bVar10;
    fVar113 = *(float *)(&DAT_100b46ff0 + (ulong)((1 << (bVar7 & 0x1f)) + 2) * 0x10);
    *(float *)*param_4 = *(float *)*param_4 - fVar92;
    *(float *)(*param_4 + 4) = *(float *)(*param_4 + 4) - fVar92;
    *(float *)(*param_4 + 8) = *(float *)(*param_4 + 8) - fVar92;
    *(float *)(*param_4 + 0xc) = *(float *)(*param_4 + 0xc) - fVar92;
    fVar114 = *(float *)(*param_4 + 4);
    fVar115 = *(float *)(*param_4 + 8);
    fVar110 = *(float *)(*param_4 + 0xc);
    *(float *)*param_4 = *(float *)*param_4 * fVar113;
    *(float *)(*param_4 + 4) = fVar114 * fVar113;
    *(float *)(*param_4 + 8) = fVar115 * fVar113;
    *(float *)(*param_4 + 0xc) = fVar110 * fVar113;
    *(float *)param_4[1] = *(float *)param_4[1] - fVar91;
    *(float *)(param_4[1] + 4) = *(float *)(param_4[1] + 4) - fVar91;
    *(float *)(param_4[1] + 8) = *(float *)(param_4[1] + 8) - fVar91;
    *(float *)(param_4[1] + 0xc) = *(float *)(param_4[1] + 0xc) - fVar91;
    fVar114 = *(float *)(param_4[1] + 4);
    fVar115 = *(float *)(param_4[1] + 8);
    fVar110 = *(float *)(param_4[1] + 0xc);
    *(float *)param_4[1] = *(float *)param_4[1] * fVar113;
    *(float *)(param_4[1] + 4) = fVar114 * fVar113;
    *(float *)(param_4[1] + 8) = fVar115 * fVar113;
    *(float *)(param_4[1] + 0xc) = fVar110 * fVar113;
    *(float *)param_4[2] = *(float *)param_4[2] - fVar116;
    *(float *)(param_4[2] + 4) = *(float *)(param_4[2] + 4) - fVar116;
    *(float *)(param_4[2] + 8) = *(float *)(param_4[2] + 8) - fVar116;
    *(float *)(param_4[2] + 0xc) = *(float *)(param_4[2] + 0xc) - fVar116;
    fVar114 = *(float *)(param_4[2] + 4);
    fVar115 = *(float *)(param_4[2] + 8);
    fVar110 = *(float *)(param_4[2] + 0xc);
    *(float *)param_4[2] = *(float *)param_4[2] * fVar113;
    *(float *)(param_4[2] + 4) = fVar114 * fVar113;
    *(float *)(param_4[2] + 8) = fVar115 * fVar113;
    *(float *)(param_4[2] + 0xc) = fVar110 * fVar113;
    *(float *)param_4[3] = *(float *)param_4[3] - fVar92;
    *(float *)(param_4[3] + 4) = *(float *)(param_4[3] + 4) - fVar92;
    *(float *)(param_4[3] + 8) = *(float *)(param_4[3] + 8) - fVar92;
    *(float *)(param_4[3] + 0xc) = *(float *)(param_4[3] + 0xc) - fVar92;
    fVar114 = *(float *)(param_4[3] + 4);
    fVar115 = *(float *)(param_4[3] + 8);
    fVar110 = *(float *)(param_4[3] + 0xc);
    *(float *)param_4[3] = *(float *)param_4[3] * fVar113;
    *(float *)(param_4[3] + 4) = fVar114 * fVar113;
    *(float *)(param_4[3] + 8) = fVar115 * fVar113;
    *(float *)(param_4[3] + 0xc) = fVar110 * fVar113;
    *(float *)param_4[4] = *(float *)param_4[4] - fVar91;
    *(float *)(param_4[4] + 4) = *(float *)(param_4[4] + 4) - fVar91;
    *(float *)(param_4[4] + 8) = *(float *)(param_4[4] + 8) - fVar91;
    *(float *)(param_4[4] + 0xc) = *(float *)(param_4[4] + 0xc) - fVar91;
    fVar114 = *(float *)(param_4[4] + 4);
    fVar115 = *(float *)(param_4[4] + 8);
    fVar110 = *(float *)(param_4[4] + 0xc);
    *(float *)param_4[4] = *(float *)param_4[4] * fVar113;
    *(float *)(param_4[4] + 4) = fVar114 * fVar113;
    *(float *)(param_4[4] + 8) = fVar115 * fVar113;
    *(float *)(param_4[4] + 0xc) = fVar110 * fVar113;
    *(float *)param_4[5] = *(float *)param_4[5] - fVar116;
    *(float *)(param_4[5] + 4) = *(float *)(param_4[5] + 4) - fVar116;
    *(float *)(param_4[5] + 8) = *(float *)(param_4[5] + 8) - fVar116;
    *(float *)(param_4[5] + 0xc) = *(float *)(param_4[5] + 0xc) - fVar116;
    auVar101._0_4_ = *(float *)param_4[5] * fVar113;
    auVar101._4_4_ = *(float *)(param_4[5] + 4) * fVar113;
    auVar101._8_4_ = *(float *)(param_4[5] + 8) * fVar113;
    auVar101._12_4_ = *(float *)(param_4[5] + 0xc) * fVar113;
    param_4[5] = auVar101;
    local_78 = CONCAT44(fVar113 * (fVar91 + local_198[1]),fVar113 * (fVar92 + *local_198));
    uStack_70 = CONCAT44(fVar113 * (local_198[3] + 0.0),fVar113 * (fVar116 + local_198[2]));
    local_68 = (float)((uint)bVar7 + (int)local_198[4]);
    local_58._4_4_ = local_198[9] * fVar113;
    local_58._0_4_ = local_198[8] * fVar113;
    fStack_50 = local_198[10] * fVar113;
    fStack_4c = fVar113 * local_198[0xb];
    local_48 = *(ulong *)(local_198 + 0xc);
    param_3 = param_3 + 4;
    local_198 = (float *)&local_78;
    goto LAB_10073f6a1;
  case 5:
    param_3 = param_3 + uVar55 + 2;
    goto LAB_10073f6a1;
  case 6:
    param_3 = param_3 + (ulong)CONCAT11(bVar8,bVar9) + 3;
    goto LAB_10073f6a1;
  case 7:
    param_3 = param_3 + (uVar66 << 8 | uVar55 << 0x10) + local_190 + 4;
    goto LAB_10073f6a1;
  case 8:
    param_3 = param_3 + (local_190 << 8 | uVar66 << 0x10 | uVar55 << 0x18 | (ulong)param_3[4]) + 5;
    goto LAB_10073f6a1;
  case 9:
    if (local_198 == (float *)&local_78) {
      uVar55 = local_48 & 0xffffffff;
    }
    else {
      local_78 = *(undefined8 *)local_198;
      uStack_70 = *(undefined8 *)(local_198 + 2);
      local_68 = local_198[4];
      _local_58 = *(undefined1 (*) [16])(local_198 + 8);
      uVar55 = *(ulong *)(local_198 + 0xc);
      local_48 = uVar55;
    }
    local_48 = CONCAT44(local_48._4_4_,(int)uVar55 + (uint)bVar8);
    param_3 = pbVar71;
    local_198 = (float *)&local_78;
    goto LAB_10073f6a1;
  case 10:
    if (local_198 == (float *)&local_78) {
      uVar55 = local_48 & 0xffffffff;
    }
    else {
      local_78 = *(undefined8 *)local_198;
      uStack_70 = *(undefined8 *)(local_198 + 2);
      local_68 = local_198[4];
      _local_58 = *(undefined1 (*) [16])(local_198 + 8);
      uVar55 = *(ulong *)(local_198 + 0xc);
      local_48 = uVar55;
    }
    local_48 = CONCAT44(local_48._4_4_,(int)uVar55 + (uint)CONCAT11(bVar8,bVar9));
    param_3 = local_1a8;
    local_198 = (float *)&local_78;
    goto LAB_10073f6a1;
  case 0xb:
    if (local_198 != (float *)&local_78) {
      local_78 = *(undefined8 *)local_198;
      uStack_70 = *(undefined8 *)(local_198 + 2);
      local_68 = local_198[4];
      _local_58 = *(undefined1 (*) [16])(local_198 + 8);
      local_48 = *(ulong *)(local_198 + 0xc);
    }
    local_48 = CONCAT44(local_48._4_4_,
                        (uint)param_3[4] |
                        (uint)bVar10 << 8 | (uint)bVar9 << 0x10 | (uint)bVar8 << 0x18);
    param_3 = param_3 + 5;
    local_198 = (float *)&local_78;
    goto LAB_10073f6a1;
  case 0xc:
    local_4b0 = (uint)CONCAT11(bVar8,bVar9);
    param_3 = (byte *)((ulong)CONCAT11(bVar8,bVar9) * 0x200 +
                      *(long *)(*(long *)(param_1 + 0x18) + 0x20));
    goto LAB_10073f6a1;
  case 0xd:
    param_3 = param_3 + 5;
    goto LAB_10073f6a1;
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
    goto switchD_10073f6e0_caseD_e;
  case 0x10:
  case 0x11:
  case 0x12:
    iVar82 = bVar7 - 0x10;
    pauVar52 = param_4 + iVar82;
    fVar113 = *(float *)*pauVar52;
    fVar114 = *(float *)(*pauVar52 + 4);
    fVar115 = *(float *)(*pauVar52 + 8);
    fVar110 = *(float *)(*pauVar52 + 0xc);
    pauVar52 = param_4 + (long)iVar82 + 3;
    fVar116 = *(float *)*pauVar52;
    fVar117 = *(float *)(*pauVar52 + 4);
    fVar95 = *(float *)(*pauVar52 + 8);
    fVar102 = *(float *)(*pauVar52 + 0xc);
    break;
  case 0x13:
    fVar104 = *(float *)param_4[1];
    fVar106 = *(float *)(param_4[1] + 4);
    fVar118 = *(float *)(param_4[1] + 8);
    fVar119 = *(float *)(param_4[1] + 0xc);
    fVar113 = *(float *)param_4[2];
    fVar114 = *(float *)(param_4[2] + 4);
    fVar115 = *(float *)(param_4[2] + 8);
    fVar110 = *(float *)(param_4[2] + 0xc);
    fVar120 = *(float *)param_4[4];
    fVar121 = *(float *)(param_4[4] + 4);
    fVar93 = *(float *)(param_4[4] + 8);
    fVar94 = *(float *)(param_4[4] + 0xc);
    goto LAB_100740fb7;
  case 0x14:
    fVar113 = *(float *)param_4[1];
    fVar114 = *(float *)(param_4[1] + 4);
    fVar115 = *(float *)(param_4[1] + 8);
    fVar110 = *(float *)(param_4[1] + 0xc);
    fVar104 = *(float *)param_4[2];
    fVar106 = *(float *)(param_4[2] + 4);
    fVar118 = *(float *)(param_4[2] + 8);
    fVar119 = *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[4];
    fVar117 = *(float *)(param_4[4] + 4);
    fVar95 = *(float *)(param_4[4] + 8);
    fVar102 = *(float *)(param_4[4] + 0xc);
    goto LAB_100741012;
  case 0x15:
    fVar104 = *(float *)*param_4;
    fVar106 = *(float *)(*param_4 + 4);
    fVar118 = *(float *)(*param_4 + 8);
    fVar119 = *(float *)(*param_4 + 0xc);
    fVar113 = *(float *)param_4[2];
    fVar114 = *(float *)(param_4[2] + 4);
    fVar115 = *(float *)(param_4[2] + 8);
    fVar110 = *(float *)(param_4[2] + 0xc);
    fVar120 = *(float *)param_4[3];
    fVar121 = *(float *)(param_4[3] + 4);
    fVar93 = *(float *)(param_4[3] + 8);
    fVar94 = *(float *)(param_4[3] + 0xc);
LAB_100740fb7:
    fVar116 = *(float *)param_4[5];
    fVar117 = *(float *)(param_4[5] + 4);
    fVar95 = *(float *)(param_4[5] + 8);
    fVar102 = *(float *)(param_4[5] + 0xc);
LAB_100741070:
    fVar91 = (fVar91 + fVar91) - 0.0;
    fVar92 = (fVar92 + fVar92) - 0.0;
    fVar113 = fVar113 + fVar104;
    fVar114 = fVar114 + fVar106;
    fVar115 = fVar115 + fVar118;
    fVar110 = fVar110 + fVar119;
    fVar116 = fVar116 + fVar120;
    fVar117 = fVar117 + fVar121;
    fVar95 = fVar95 + fVar93;
    fVar102 = fVar102 + fVar94;
    iVar82 = 999;
    break;
  case 0x16:
    fVar113 = *(float *)*param_4;
    fVar114 = *(float *)(*param_4 + 4);
    fVar115 = *(float *)(*param_4 + 8);
    fVar110 = *(float *)(*param_4 + 0xc);
    fVar104 = *(float *)param_4[2];
    fVar106 = *(float *)(param_4[2] + 4);
    fVar118 = *(float *)(param_4[2] + 8);
    fVar119 = *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[3];
    fVar117 = *(float *)(param_4[3] + 4);
    fVar95 = *(float *)(param_4[3] + 8);
    fVar102 = *(float *)(param_4[3] + 0xc);
LAB_100741012:
    fVar120 = *(float *)param_4[5];
    fVar121 = *(float *)(param_4[5] + 4);
    fVar93 = *(float *)(param_4[5] + 8);
    fVar94 = *(float *)(param_4[5] + 0xc);
LAB_1007410d8:
    fVar91 = (fVar91 + fVar91) - 255.0;
    fVar92 = (fVar92 + fVar92) - 255.0;
    fVar113 = fVar113 - fVar104;
    fVar114 = fVar114 - fVar106;
    fVar115 = fVar115 - fVar118;
    fVar110 = fVar110 - fVar119;
    fVar116 = fVar116 - fVar120;
    fVar117 = fVar117 - fVar121;
    fVar95 = fVar95 - fVar93;
    fVar102 = fVar102 - fVar94;
    iVar82 = 999;
    break;
  case 0x17:
    fVar104 = *(float *)*param_4;
    fVar106 = *(float *)(*param_4 + 4);
    fVar118 = *(float *)(*param_4 + 8);
    fVar119 = *(float *)(*param_4 + 0xc);
    fVar113 = *(float *)param_4[1];
    fVar114 = *(float *)(param_4[1] + 4);
    fVar115 = *(float *)(param_4[1] + 8);
    fVar110 = *(float *)(param_4[1] + 0xc);
    fVar120 = *(float *)param_4[3];
    fVar121 = *(float *)(param_4[3] + 4);
    fVar93 = *(float *)(param_4[3] + 8);
    fVar94 = *(float *)(param_4[3] + 0xc);
    fVar116 = *(float *)param_4[4];
    fVar117 = *(float *)(param_4[4] + 4);
    fVar95 = *(float *)(param_4[4] + 8);
    fVar102 = *(float *)(param_4[4] + 0xc);
    goto LAB_100741070;
  case 0x18:
    fVar113 = *(float *)*param_4;
    fVar114 = *(float *)(*param_4 + 4);
    fVar115 = *(float *)(*param_4 + 8);
    fVar110 = *(float *)(*param_4 + 0xc);
    fVar104 = *(float *)param_4[1];
    fVar106 = *(float *)(param_4[1] + 4);
    fVar118 = *(float *)(param_4[1] + 8);
    fVar119 = *(float *)(param_4[1] + 0xc);
    fVar116 = *(float *)param_4[3];
    fVar117 = *(float *)(param_4[3] + 4);
    fVar95 = *(float *)(param_4[3] + 8);
    fVar102 = *(float *)(param_4[3] + 0xc);
    fVar120 = *(float *)param_4[4];
    fVar121 = *(float *)(param_4[4] + 4);
    fVar93 = *(float *)(param_4[4] + 8);
    fVar94 = *(float *)(param_4[4] + 0xc);
    goto LAB_1007410d8;
  case 0x19:
    fVar92 = (fVar92 + fVar92 + fVar92) - 0.0;
    fVar91 = (fVar91 + fVar91 + fVar91) - 0.0;
    fVar113 = *(float *)param_4[1] + *(float *)*param_4 + *(float *)param_4[2];
    fVar114 = *(float *)(param_4[1] + 4) + *(float *)(*param_4 + 4) + *(float *)(param_4[2] + 4);
    fVar115 = *(float *)(param_4[1] + 8) + *(float *)(*param_4 + 8) + *(float *)(param_4[2] + 8);
    fVar110 = *(float *)(param_4[1] + 0xc) + *(float *)(*param_4 + 0xc) +
              *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[5] + *(float *)param_4[4] + *(float *)param_4[3];
    fVar117 = *(float *)(param_4[5] + 4) + *(float *)(param_4[4] + 4) + *(float *)(param_4[3] + 4);
    fVar95 = *(float *)(param_4[5] + 8) + *(float *)(param_4[4] + 8) + *(float *)(param_4[3] + 8);
    fVar102 = *(float *)(param_4[5] + 0xc) +
              *(float *)(param_4[4] + 0xc) + *(float *)(param_4[3] + 0xc);
    iVar82 = 999;
    break;
  case 0x1a:
    fVar92 = (fVar92 + fVar92 + fVar92) - 255.0;
    fVar91 = (fVar91 + fVar91 + fVar91) - 255.0;
    fVar113 = (*(float *)param_4[1] + *(float *)*param_4) - *(float *)param_4[2];
    fVar114 = (*(float *)(param_4[1] + 4) + *(float *)(*param_4 + 4)) - *(float *)(param_4[2] + 4);
    fVar115 = (*(float *)(param_4[1] + 8) + *(float *)(*param_4 + 8)) - *(float *)(param_4[2] + 8);
    fVar110 = (*(float *)(param_4[1] + 0xc) + *(float *)(*param_4 + 0xc)) -
              *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[4] + *(float *)param_4[3];
    fVar117 = *(float *)(param_4[4] + 4) + *(float *)(param_4[3] + 4);
    fVar95 = *(float *)(param_4[4] + 8) + *(float *)(param_4[3] + 8);
    fVar102 = *(float *)(param_4[4] + 0xc) + *(float *)(param_4[3] + 0xc);
    goto LAB_1007412e0;
  case 0x1b:
    fVar92 = (fVar92 + fVar92 + fVar92) - 255.0;
    fVar91 = (fVar91 + fVar91 + fVar91) - 255.0;
    fVar113 = (*(float *)*param_4 - *(float *)param_4[1]) + *(float *)param_4[2];
    fVar114 = (*(float *)(*param_4 + 4) - *(float *)(param_4[1] + 4)) + *(float *)(param_4[2] + 4);
    fVar115 = (*(float *)(*param_4 + 8) - *(float *)(param_4[1] + 8)) + *(float *)(param_4[2] + 8);
    fVar110 = (*(float *)(*param_4 + 0xc) - *(float *)(param_4[1] + 0xc)) +
              *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[5] + (*(float *)param_4[3] - *(float *)param_4[4]);
    fVar117 = *(float *)(param_4[5] + 4) + (*(float *)(param_4[3] + 4) - *(float *)(param_4[4] + 4))
    ;
    fVar95 = *(float *)(param_4[5] + 8) + (*(float *)(param_4[3] + 8) - *(float *)(param_4[4] + 8));
    fVar102 = *(float *)(param_4[5] + 0xc) +
              (*(float *)(param_4[3] + 0xc) - *(float *)(param_4[4] + 0xc));
    iVar82 = 999;
    break;
  case 0x1c:
    fVar92 = (fVar92 + fVar92 + fVar92) - 510.0;
    fVar91 = (fVar91 + fVar91 + fVar91) - 510.0;
    fVar113 = (*(float *)*param_4 - *(float *)param_4[1]) - *(float *)param_4[2];
    fVar114 = (*(float *)(*param_4 + 4) - *(float *)(param_4[1] + 4)) - *(float *)(param_4[2] + 4);
    fVar115 = (*(float *)(*param_4 + 8) - *(float *)(param_4[1] + 8)) - *(float *)(param_4[2] + 8);
    fVar110 = (*(float *)(*param_4 + 0xc) - *(float *)(param_4[1] + 0xc)) -
              *(float *)(param_4[2] + 0xc);
    fVar116 = *(float *)param_4[3] - *(float *)param_4[4];
    fVar117 = *(float *)(param_4[3] + 4) - *(float *)(param_4[4] + 4);
    fVar95 = *(float *)(param_4[3] + 8) - *(float *)(param_4[4] + 8);
    fVar102 = *(float *)(param_4[3] + 0xc) - *(float *)(param_4[4] + 0xc);
LAB_1007412e0:
    fVar116 = fVar116 - *(float *)param_4[5];
    fVar117 = fVar117 - *(float *)(param_4[5] + 4);
    fVar95 = fVar95 - *(float *)(param_4[5] + 8);
    fVar102 = fVar102 - *(float *)(param_4[5] + 0xc);
    iVar82 = 999;
    break;
  case 0x20:
  case 0x21:
  case 0x22:
    iVar82 = uVar89 - 0x20;
    pauVar52 = param_4 + iVar82;
    fVar113 = *(float *)*pauVar52;
    fVar114 = *(float *)(*pauVar52 + 4);
    fVar115 = *(float *)(*pauVar52 + 8);
    fVar110 = *(float *)(*pauVar52 + 0xc);
    pauVar52 = param_4 + (long)iVar82 + 3;
    fVar116 = *(float *)*pauVar52;
    fVar117 = *(float *)(*pauVar52 + 4);
    fVar95 = *(float *)(*pauVar52 + 8);
    fVar102 = *(float *)(*pauVar52 + 0xc);
    fVar104 = fVar92 + 1.0;
    local_1b0 = 0;
    local_190 = uVar66;
    goto LAB_10074130c;
  case 0x23:
  case 0x24:
  case 0x25:
    iVar82 = uVar89 - 0x23;
    pauVar52 = param_4 + iVar82;
    fVar113 = *(float *)*pauVar52;
    fVar114 = *(float *)(*pauVar52 + 4);
    fVar115 = *(float *)(*pauVar52 + 8);
    fVar110 = *(float *)(*pauVar52 + 0xc);
    pauVar52 = param_4 + (long)iVar82 + 3;
    fVar116 = *(float *)*pauVar52;
    fVar117 = *(float *)(*pauVar52 + 4);
    fVar95 = *(float *)(*pauVar52 + 8);
    fVar102 = *(float *)(*pauVar52 + 0xc);
    local_1b0 = (ulong)CONCAT11(bVar10,param_3[4]);
    local_190 = (ulong)CONCAT11(param_3[5],param_3[6]);
    local_1a8 = param_3 + 7;
    goto LAB_100741304;
  case 0x26:
  case 0x27:
  case 0x28:
    iVar82 = uVar89 - 0x26;
    fVar114 = fVar91;
    fVar115 = fVar91;
    fVar110 = fVar91;
    fVar116 = fVar92;
    fVar117 = fVar92;
    fVar113 = fVar92;
    goto LAB_10073fc63;
  case 0x29:
  case 0x2a:
  case 0x2b:
    iVar82 = uVar89 - 0x29;
    fVar95 = (float)((uint)bVar9 << 8 | (uint)bVar8 << 0x10 | (uint)bVar10);
    fVar110 = (float)((uint)param_3[6] | (uint)param_3[5] << 8 | (uint)param_3[4] << 0x10);
    fVar113 = local_198[iVar82];
    fVar92 = fVar95 * *(float *)(param_1 + 0x20) * local_198[8] - fVar113;
    fVar91 = *(float *)(param_1 + 0x20) * fVar110 * local_198[8] - fVar113;
    local_1a8 = param_3 + 7;
    fVar114 = *(float *)(param_1 + 0x24) * fVar110 * local_198[9] - fVar113;
    fVar115 = *(float *)(param_1 + 0x28) * fVar110 * local_198[10] - fVar113;
    fVar110 = *(float *)(param_1 + 0x2c) * fVar110 * local_198[0xb] - fVar113;
    fVar116 = fVar95 * *(float *)(param_1 + 0x24) * local_198[9] - fVar113;
    fVar117 = fVar95 * *(float *)(param_1 + 0x28) * local_198[10] - fVar113;
    fVar113 = fVar95 * *(float *)(param_1 + 0x2c) * local_198[0xb] - fVar113;
LAB_10073fc63:
    pauVar52 = param_4 + iVar82;
    fVar95 = *(float *)*pauVar52;
    fVar102 = *(float *)(*pauVar52 + 4);
    fVar104 = *(float *)(*pauVar52 + 8);
    fVar106 = *(float *)(*pauVar52 + 0xc);
    pauVar52 = param_4 + (long)iVar82 + 3;
    fVar118 = *(float *)*pauVar52;
    fVar119 = *(float *)(*pauVar52 + 4);
    fVar120 = *(float *)(*pauVar52 + 8);
    fVar121 = *(float *)(*pauVar52 + 0xc);
    uVar89 = (uint)(fVar106 < fVar121) << 3 |
             (uint)(fVar104 < fVar120) << 2 |
             (uint)(fVar102 < fVar119) * 2 | (uint)(fVar95 < fVar118);
    uVar54 = (uint)(fVar91 < fVar118) |
             (uint)(fVar106 < fVar113) << 3 |
             (uint)(fVar104 < fVar117) << 2 |
             (uint)(fVar102 < fVar116) * 2 | (uint)(fVar95 < fVar92) | (uint)(fVar114 < fVar119) * 2
             | (uint)(fVar115 < fVar120) << 2 | (uint)(fVar110 < fVar121) << 3;
    uVar54 = ((uVar54 & ((uint)(fVar114 < fVar102) * 2 | (uint)(fVar91 < fVar95) |
                         (uint)(fVar115 < fVar104) << 2 | (uint)(fVar110 < fVar106) << 3 |
                         (uint)(fVar118 < fVar92) | (uint)(fVar119 < fVar116) * 2 |
                         (uint)(byte)((fVar120 < fVar117) << 2) |
                        (uint)(byte)((fVar121 < fVar113) << 3)) | ~uVar54 & uVar89) ^ 0xf) &
             *(uint *)param_4[6];
    *(uint *)param_4[6] = uVar54;
    if (uVar54 == 0) goto switchD_10073f6e0_caseD_0;
    uVar54 = (uint)(fVar121 <= fVar106) << 3 |
             (uint)(fVar120 <= fVar104) << 2 |
             (uint)(fVar119 <= fVar102) * 2 | (uint)(fVar118 <= fVar95);
    uVar53 = (uint)((fVar121 - fVar110) * (fVar106 - fVar110) < 0.0) << 3 |
             (uint)((fVar120 - fVar115) * (fVar104 - fVar115) < 0.0) << 2 |
             (uint)((fVar119 - fVar114) * (fVar102 - fVar114) < 0.0) * 2 |
             (uint)((fVar95 - fVar91) * (fVar118 - fVar91) < 0.0);
    uVar84 = uVar53 & uVar54;
    uVar53 = uVar53 & uVar89;
    pauVar61 = (undefined1 (*) [16])local_168;
    pauVar52 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 1) == 0) {
      pauVar61 = pauVar1;
      pauVar52 = param_4;
    }
    pauVar67 = (undefined1 (*) [16])local_168;
    pauVar78 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 2) == 0) {
      pauVar67 = pauVar1;
      pauVar78 = param_4;
    }
    pauVar40 = (undefined1 (*) [16])local_168;
    pauVar38 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 4) == 0) {
      pauVar40 = pauVar1;
      pauVar38 = param_4;
    }
    pauVar39 = (undefined1 (*) [16])local_168;
    pauVar62 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 8) == 0) {
      pauVar39 = pauVar1;
      pauVar62 = param_4;
    }
    pauVar80 = (undefined1 (*) [16])local_168;
    pauVar87 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 1) == 0) {
      pauVar80 = pauVar4;
      pauVar87 = pauVar3;
    }
    pauVar77 = (undefined1 (*) [16])local_168;
    pauVar28 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 2) == 0) {
      pauVar77 = pauVar4;
      pauVar28 = pauVar3;
    }
    pauVar33 = (undefined1 (*) [16])local_168;
    pauVar29 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 4) == 0) {
      pauVar33 = pauVar4;
      pauVar29 = pauVar3;
    }
    pauVar56 = (undefined1 (*) [16])local_168;
    pauVar30 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 8) == 0) {
      pauVar56 = pauVar4;
      pauVar30 = pauVar3;
    }
    pauVar34 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 1) == 0) {
      pauVar34 = pauVar2;
    }
    pauVar35 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 2) == 0) {
      pauVar35 = pauVar2;
    }
    pauVar36 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 4) == 0) {
      pauVar36 = pauVar2;
    }
    pauVar37 = (undefined1 (*) [16])local_168;
    if ((uVar84 & 8) == 0) {
      pauVar37 = pauVar2;
    }
    pauVar57 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 1) == 0) {
      pauVar57 = pauVar5;
    }
    pauVar58 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 2) == 0) {
      pauVar58 = pauVar5;
    }
    pauVar59 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 4) == 0) {
      pauVar59 = pauVar5;
    }
    pauVar60 = (undefined1 (*) [16])local_168;
    if ((uVar53 & 8) == 0) {
      pauVar60 = pauVar5;
    }
    fVar95 = fVar95 - fVar92;
    fVar102 = fVar102 - fVar116;
    fVar104 = fVar104 - fVar117;
    fVar106 = fVar106 - fVar113;
    fVar118 = fVar118 - fVar92;
    fVar119 = fVar119 - fVar116;
    fVar120 = fVar120 - fVar117;
    fVar121 = fVar121 - fVar113;
    fVar100 = fVar95 - fVar118;
    fVar103 = fVar102 - fVar119;
    fVar105 = fVar104 - fVar120;
    fVar107 = fVar106 - fVar121;
    uVar53 = (uint)(fVar121 * fVar106 < 0.0) << 3 |
             (uint)(fVar120 * fVar104 < 0.0) << 2 |
             (uint)(fVar119 * fVar102 < 0.0) * 2 | (uint)(fVar95 * fVar118 < 0.0);
    uVar89 = uVar89 & uVar53;
    uVar53 = uVar53 & uVar54;
    fVar92 = *(float *)*param_4;
    fVar91 = *(float *)param_4[3];
    fVar113 = *(float *)(*param_4 + 4);
    fVar114 = *(float *)(*param_4 + 8);
    fVar115 = *(float *)(*param_4 + 0xc);
    fVar110 = *(float *)param_4[1];
    fVar116 = *(float *)(param_4[1] + 4);
    fVar117 = *(float *)(param_4[1] + 8);
    fVar93 = *(float *)(param_4[1] + 0xc);
    uVar20 = *(undefined8 *)param_4[2];
    uVar21 = *(undefined8 *)(param_4[2] + 8);
    fVar94 = *(float *)(param_4[3] + 4);
    fVar96 = *(float *)(param_4[3] + 8);
    fVar97 = *(float *)(param_4[3] + 0xc);
    fVar98 = *(float *)param_4[4];
    fVar99 = *(float *)(param_4[4] + 4);
    fVar108 = *(float *)(param_4[4] + 8);
    fVar109 = *(float *)(param_4[4] + 0xc);
    uVar22 = *(undefined8 *)param_4[5];
    uVar23 = *(undefined8 *)(param_4[5] + 8);
    *(undefined4 *)*param_4 = *(undefined4 *)*pauVar52;
    *(undefined4 *)(*param_4 + 4) = *(undefined4 *)(*pauVar78 + 4);
    *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*pauVar38 + 8);
    *(undefined4 *)(*param_4 + 0xc) = *(undefined4 *)(*pauVar62 + 0xc);
    *(undefined4 *)param_4[3] = *(undefined4 *)*pauVar87;
    *(undefined4 *)(param_4[3] + 4) = *(undefined4 *)(*pauVar28 + 4);
    *(undefined4 *)(param_4[3] + 8) = *(undefined4 *)(*pauVar29 + 8);
    *(undefined4 *)(param_4[3] + 0xc) = *(undefined4 *)(*pauVar30 + 0xc);
    *(undefined4 *)param_4[1] = *(undefined4 *)*pauVar61;
    *(undefined4 *)(param_4[1] + 4) = *(undefined4 *)(*pauVar67 + 4);
    *(undefined4 *)(param_4[1] + 8) = *(undefined4 *)(*pauVar40 + 8);
    *(undefined4 *)(param_4[1] + 0xc) = *(undefined4 *)(*pauVar39 + 0xc);
    *(undefined4 *)param_4[4] = *(undefined4 *)*pauVar80;
    *(undefined4 *)(param_4[4] + 4) = *(undefined4 *)(*pauVar77 + 4);
    *(undefined4 *)(param_4[4] + 8) = *(undefined4 *)(*pauVar33 + 8);
    *(undefined4 *)(param_4[4] + 0xc) = *(undefined4 *)(*pauVar56 + 0xc);
    local_498 = (float)uVar20;
    fStack_494 = (float)((ulong)uVar20 >> 0x20);
    fStack_490 = (float)uVar21;
    fStack_48c = (float)((ulong)uVar21 >> 0x20);
    fStack_264 = (float)((ulong)uVar22 >> 0x20);
    fStack_260 = (float)uVar23;
    fStack_25c = (float)((ulong)uVar23 >> 0x20);
    *(undefined4 *)param_4[2] = *(undefined4 *)*pauVar34;
    *(undefined4 *)(param_4[2] + 4) = *(undefined4 *)(*pauVar35 + 4);
    *(undefined4 *)(param_4[2] + 8) = *(undefined4 *)(*pauVar36 + 8);
    *(undefined4 *)(param_4[2] + 0xc) = *(undefined4 *)(*pauVar37 + 0xc);
    *(undefined4 *)param_4[5] = *(undefined4 *)*pauVar57;
    *(undefined4 *)(param_4[5] + 4) = *(undefined4 *)(*pauVar58 + 4);
    *(undefined4 *)(param_4[5] + 8) = *(undefined4 *)(*pauVar59 + 8);
    *(undefined4 *)(param_4[5] + 0xc) = *(undefined4 *)(*pauVar60 + 0xc);
    fVar88 = (float)((int)((int)fVar103 + 0x7f800000U ^ (uint)fVar103) >> 0x1f &
                    0x7f000000U - (int)fVar103);
    fVar74 = (float)((int)((int)fVar107 + 0x7f800000U ^ (uint)fVar107) >> 0x1f &
                    0x7f000000U - (int)fVar107);
    fVar85 = (float)((int)((int)fVar100 + 0x7f800000U ^ (uint)fVar100) >> 0x1f &
                    0x7f000000U - (int)fVar100);
    fVar32 = (float)((int)((int)fVar105 + 0x7f800000U ^ (uint)fVar105) >> 0x1f &
                    0x7f000000U - (int)fVar105);
    fVar85 = (2.0 - fVar100 * fVar85) * fVar85;
    fVar88 = (2.0 - fVar103 * fVar88) * fVar88;
    fVar32 = (2.0 - fVar105 * fVar32) * fVar32;
    fVar74 = (2.0 - fVar107 * fVar74) * fVar74;
    fVar85 = (2.0 - fVar100 * fVar85) * fVar85;
    fVar88 = (2.0 - fVar103 * fVar88) * fVar88;
    fVar32 = (2.0 - fVar105 * fVar32) * fVar32;
    fVar74 = (2.0 - fVar107 * fVar74) * fVar74;
    fVar85 = (2.0 - fVar100 * fVar85) * fVar85;
    fVar88 = (2.0 - fVar103 * fVar88) * fVar88;
    fVar32 = (2.0 - fVar105 * fVar32) * fVar32;
    fVar74 = (2.0 - fVar107 * fVar74) * fVar74;
    fVar102 = fVar88 * fVar102;
    fVar104 = fVar32 * fVar104;
    fVar106 = fVar74 * fVar106;
    fVar95 = fVar95 * fVar85;
    fVar85 = fVar85 * fVar118;
    fVar88 = fVar88 * fVar119;
    fVar32 = fVar32 * fVar120;
    fVar74 = fVar74 * fVar121;
    fVar118 = -fVar85;
    fVar119 = -fVar88;
    fVar120 = -fVar32;
    fVar121 = -fVar74;
    local_168._4_4_ = fVar94 * fVar102 + fVar113 * fVar119;
    local_168._0_4_ = fVar91 * fVar95 + fVar92 * fVar118;
    uStack_160._0_4_ = fVar96 * fVar104 + fVar114 * fVar120;
    uStack_160._4_4_ = fVar97 * fVar106 + fVar115 * fVar121;
    uVar54 = uVar89 & 1;
    pauVar52 = (undefined1 (*) [16])local_168;
    if (uVar54 == 0) {
      pauVar52 = param_4;
    }
    *(undefined4 *)*param_4 = *(undefined4 *)*pauVar52;
    pauVar52 = (undefined1 (*) [16])local_168;
    if (uVar54 == 0) {
      pauVar52 = pauVar1;
    }
    uVar84 = uVar89 & 2;
    pauVar61 = (undefined1 (*) [16])local_168;
    if (uVar84 == 0) {
      pauVar61 = param_4;
    }
    *(undefined4 *)(*param_4 + 4) = *(undefined4 *)(*pauVar61 + 4);
    pauVar61 = (undefined1 (*) [16])local_168;
    if (uVar84 == 0) {
      pauVar61 = pauVar1;
    }
    uVar83 = uVar89 & 4;
    pauVar78 = (undefined1 (*) [16])local_168;
    if (uVar83 == 0) {
      pauVar78 = param_4;
    }
    *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(*pauVar78 + 8);
    pauVar78 = (undefined1 (*) [16])local_168;
    if (uVar83 == 0) {
      pauVar78 = pauVar1;
    }
    uVar89 = uVar89 & 8;
    pauVar67 = (undefined1 (*) [16])local_168;
    if (uVar89 == 0) {
      pauVar67 = param_4;
    }
    *(undefined4 *)(*param_4 + 0xc) = *(undefined4 *)(*pauVar67 + 0xc);
    pauVar67 = (undefined1 (*) [16])local_168;
    if (uVar89 == 0) {
      pauVar67 = pauVar1;
    }
    uVar86 = uVar53 & 1;
    pauVar38 = (undefined1 (*) [16])local_168;
    if (uVar86 == 0) {
      pauVar38 = pauVar3;
    }
    *(undefined4 *)param_4[3] = *(undefined4 *)*pauVar38;
    pauVar38 = (undefined1 (*) [16])local_168;
    if (uVar86 == 0) {
      pauVar38 = pauVar4;
    }
    uVar90 = uVar53 & 2;
    pauVar40 = (undefined1 (*) [16])local_168;
    if (uVar90 == 0) {
      pauVar40 = pauVar3;
    }
    *(undefined4 *)(param_4[3] + 4) = *(undefined4 *)(*pauVar40 + 4);
    pauVar40 = (undefined1 (*) [16])local_168;
    if (uVar90 == 0) {
      pauVar40 = pauVar4;
    }
    uVar6 = uVar53 & 4;
    pauVar62 = (undefined1 (*) [16])local_168;
    if (uVar6 == 0) {
      pauVar62 = pauVar3;
    }
    *(undefined4 *)(param_4[3] + 8) = *(undefined4 *)(*pauVar62 + 8);
    pauVar62 = (undefined1 (*) [16])local_168;
    if (uVar6 == 0) {
      pauVar62 = pauVar4;
    }
    uVar53 = uVar53 & 8;
    pauVar39 = (undefined1 (*) [16])local_168;
    if (uVar53 == 0) {
      pauVar39 = pauVar3;
    }
    *(undefined4 *)(param_4[3] + 0xc) = *(undefined4 *)(*pauVar39 + 0xc);
    local_168._4_4_ = fVar102 * fVar99 + fVar119 * fVar116;
    local_168._0_4_ = fVar95 * fVar98 + fVar110 * fVar118;
    uStack_160._0_4_ = fVar104 * fVar108 + fVar120 * fVar117;
    uStack_160._4_4_ = fVar106 * fVar109 + fVar121 * fVar93;
    *(undefined4 *)param_4[1] = *(undefined4 *)*pauVar52;
    *(undefined4 *)(param_4[1] + 4) = *(undefined4 *)(*pauVar61 + 4);
    *(undefined4 *)(param_4[1] + 8) = *(undefined4 *)(*pauVar78 + 8);
    *(undefined4 *)(param_4[1] + 0xc) = *(undefined4 *)(*pauVar67 + 0xc);
    *(undefined4 *)param_4[4] = *(undefined4 *)*pauVar38;
    *(undefined4 *)(param_4[4] + 4) = *(undefined4 *)(*pauVar40 + 4);
    pauVar52 = (undefined1 (*) [16])local_168;
    if (uVar53 == 0) {
      pauVar52 = pauVar4;
    }
    *(undefined4 *)(param_4[4] + 8) = *(undefined4 *)(*pauVar62 + 8);
    *(undefined4 *)(param_4[4] + 0xc) = *(undefined4 *)(*pauVar52 + 0xc);
    local_268 = (float)uVar22;
    local_168._0_4_ = fVar95 * local_268 - fVar85 * local_498;
    local_168._4_4_ = fVar102 * fStack_264 - fVar88 * fStack_494;
    uStack_160._0_4_ = fVar104 * fStack_260 - fVar32 * fStack_490;
    uStack_160._4_4_ = fVar106 * fStack_25c - fVar74 * fStack_48c;
    pauVar52 = (undefined1 (*) [16])local_168;
    if (uVar54 == 0) {
      pauVar52 = pauVar2;
    }
    pauVar61 = (undefined1 (*) [16])local_168;
    if (uVar84 == 0) {
      pauVar61 = pauVar2;
    }
    pauVar78 = (undefined1 (*) [16])local_168;
    if (uVar83 == 0) {
      pauVar78 = pauVar2;
    }
    pauVar67 = (undefined1 (*) [16])local_168;
    if (uVar89 == 0) {
      pauVar67 = pauVar2;
    }
    pauVar38 = (undefined1 (*) [16])local_168;
    if (uVar86 == 0) {
      pauVar38 = pauVar5;
    }
    pauVar40 = (undefined1 (*) [16])local_168;
    if (uVar90 == 0) {
      pauVar40 = pauVar5;
    }
    pauVar62 = (undefined1 (*) [16])local_168;
    if (uVar6 == 0) {
      pauVar62 = pauVar5;
    }
    *(undefined4 *)param_4[2] = *(undefined4 *)*pauVar52;
    *(undefined4 *)(param_4[2] + 4) = *(undefined4 *)(*pauVar61 + 4);
    *(undefined4 *)(param_4[2] + 8) = *(undefined4 *)(*pauVar78 + 8);
    *(undefined4 *)(param_4[2] + 0xc) = *(undefined4 *)(*pauVar67 + 0xc);
    *(undefined4 *)param_4[5] = *(undefined4 *)*pauVar38;
    *(undefined4 *)(param_4[5] + 4) = *(undefined4 *)(*pauVar40 + 4);
    *(undefined4 *)(param_4[5] + 8) = *(undefined4 *)(*pauVar62 + 8);
    pauVar52 = (undefined1 (*) [16])local_168;
    if (uVar53 == 0) {
      pauVar52 = pauVar5;
    }
    *(undefined4 *)(param_4[5] + 0xc) = *(undefined4 *)(*pauVar52 + 0xc);
    param_3 = local_1a8;
    goto LAB_10073f6a1;
  default:
    uVar54 = bVar7 - 0x30;
  case 0x50:
    goto switchD_10073f6e0_caseD_50;
  case 0x51:
    uVar54 = (uint)CONCAT11(bVar8,bVar9);
    goto switchD_10073f6e0_caseD_50;
  case 0x52:
    uVar54 = (uint)bVar8 << 0x10 | (uint)bVar10 | (uint)bVar9 << 8;
    goto switchD_10073f6e0_caseD_50;
  case 0x53:
    uVar54 = (uint)bVar10 << 8 | (uint)bVar9 << 0x10 | (uint)bVar8 << 0x18 | (uint)param_3[4];
switchD_10073f6e0_caseD_50:
    FUN_1007433d0(param_1,local_4b0 << 8 & *(uint *)(param_1 + 0xe0) | uVar54 + (int)local_198[0xc],
                  local_198 + 0xd,param_4);
    goto switchD_10073f6e0_caseD_0;
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
    *(uint *)((long)&local_48 + (ulong)(bVar7 - 0x60) * 4 + 4) = (uint)bVar8;
    goto LAB_10073f9df;
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
    *(uint *)((long)&local_48 + (ulong)(bVar7 - 100) * 4 + 4) = (uint)CONCAT11(bVar8,bVar9);
    pbVar71 = local_1a8;
    goto LAB_10073f9df;
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
    *(uint *)((long)&local_48 + (ulong)(bVar7 - 0x68) * 4 + 4) =
         (uint)param_3[4] | (uint)bVar10 << 8 | (uint)bVar9 << 0x10 | (uint)bVar8 << 0x18;
    pbVar71 = param_3 + 5;
LAB_10073f9df:
    uVar31 = local_48._4_4_;
    if (local_198 != (float *)&local_78) {
      local_78 = *(undefined8 *)local_198;
      uStack_70 = *(undefined8 *)(local_198 + 2);
      local_68 = local_198[4];
      _local_58 = *(undefined1 (*) [16])(local_198 + 8);
      local_48 = *(ulong *)(local_198 + 0xc);
    }
    local_48 = CONCAT44(uVar31,(undefined4)local_48);
    param_3 = pbVar71;
    local_198 = (float *)&local_78;
    goto LAB_10073f6a1;
  }
  local_1a8 = param_3 + 4;
  local_1b0 = 0;
LAB_100741304:
  fVar104 = fVar92;
  fVar92 = fVar91;
LAB_10074130c:
  uVar54 = *(uint *)param_4[6];
  uVar89 = ((uint)(fVar102 < fVar92) << 3 |
           (uint)(fVar95 < fVar92) << 2 | (uint)(fVar117 < fVar92) * 2 | (uint)(fVar116 < fVar92)) &
           uVar54 & ((uint)(fVar110 < fVar92) << 3 |
                    (uint)(fVar115 < fVar92) << 2 |
                    (uint)(fVar114 < fVar92) * 2 | (uint)(fVar113 < fVar92));
  if ((~uVar54 & 0xf | uVar89) == 0xf) {
    param_3 = local_1a8 + local_1b0;
  }
  else {
    uVar53 = ((uint)(fVar104 < fVar102) << 3 |
             (uint)(fVar104 < fVar95) << 2 |
             (uint)(fVar104 < fVar117) * 2 | (uint)(fVar104 < fVar116)) &
             ((uint)(fVar104 < fVar110) << 3 |
             (uint)(fVar104 < fVar115) << 2 |
             (uint)(fVar104 < fVar114) * 2 | (uint)(fVar104 < fVar113)) & uVar54;
    if ((~uVar54 & 0xf | uVar53) == 0xf) {
      param_3 = local_1a8 + local_190;
    }
    else {
      fVar120 = fVar113 - fVar104;
      fVar121 = fVar114 - fVar104;
      fVar93 = fVar115 - fVar104;
      fVar94 = fVar110 - fVar104;
      fVar108 = fVar116 - fVar104;
      fVar109 = fVar117 - fVar104;
      fVar32 = fVar95 - fVar104;
      fVar74 = fVar102 - fVar104;
      uVar53 = ~uVar53;
      uVar89 = uVar89 ^ 0xf;
      uVar84 = (uint)(fVar94 * fVar74 < 0.0) << 3 |
               (uint)(fVar93 * fVar32 < 0.0) << 2 |
               (uint)(fVar121 * fVar109 < 0.0) * 2 | (uint)(fVar120 * fVar108 < 0.0);
      fVar96 = fVar120 - fVar108;
      fVar97 = fVar121 - fVar109;
      fVar98 = fVar93 - fVar32;
      fVar99 = fVar94 - fVar74;
      fVar91 = (float)((int)((int)fVar96 + 0x7f800000U ^ (uint)fVar96) >> 0x1f &
                      0x7f000000U - (int)fVar96);
      fVar106 = (float)((int)((int)fVar97 + 0x7f800000U ^ (uint)fVar97) >> 0x1f &
                       0x7f000000U - (int)fVar97);
      fVar118 = (float)((int)((int)fVar98 + 0x7f800000U ^ (uint)fVar98) >> 0x1f &
                       0x7f000000U - (int)fVar98);
      fVar119 = (float)((int)((int)fVar99 + 0x7f800000U ^ (uint)fVar99) >> 0x1f &
                       0x7f000000U - (int)fVar99);
      uVar83 = (uint)(fVar94 < fVar74) << 3 |
               (uint)(fVar93 < fVar32) << 2 |
               (uint)(fVar121 < fVar109) * 2 | (uint)(fVar120 < fVar108);
      uVar86 = (uVar83 ^ 0xf) & uVar84;
      uVar84 = uVar84 & uVar83;
      pfVar69 = (float *)local_168;
      pfVar50 = (float *)local_168;
      if ((uVar86 & 8) == 0) {
        pfVar69 = (float *)&local_d8;
        pfVar50 = (float *)&local_e8;
      }
      pfVar64 = (float *)local_168;
      pfVar51 = (float *)local_168;
      if ((uVar86 & 4) == 0) {
        pfVar64 = (float *)&local_d8;
        pfVar51 = (float *)&local_e8;
      }
      pfVar72 = (float *)local_168;
      pfVar49 = (float *)local_168;
      if ((uVar86 & 2) == 0) {
        pfVar72 = (float *)&local_d8;
        pfVar49 = (float *)&local_e8;
      }
      pfVar75 = (float *)local_168;
      pfVar79 = (float *)local_168;
      if ((uVar86 & 1) == 0) {
        pfVar75 = (float *)&local_d8;
        pfVar79 = (float *)&local_e8;
      }
      pfVar73 = (float *)local_168;
      pfVar76 = (float *)local_168;
      if ((uVar84 & 1) == 0) {
        pfVar73 = (float *)&local_a8;
        pfVar76 = (float *)&local_b8;
      }
      pfVar68 = (float *)local_168;
      pfVar24 = (float *)local_168;
      if ((uVar84 & 2) == 0) {
        pfVar68 = (float *)&local_a8;
        pfVar24 = (float *)&local_b8;
      }
      pfVar63 = (float *)local_168;
      pfVar25 = (float *)local_168;
      if ((uVar84 & 4) == 0) {
        pfVar63 = (float *)&local_a8;
        pfVar25 = (float *)&local_b8;
      }
      pfVar41 = (float *)local_168;
      pfVar26 = (float *)local_168;
      if ((uVar84 & 8) == 0) {
        pfVar41 = (float *)&local_a8;
        pfVar26 = (float *)&local_b8;
      }
      pfVar42 = (float *)local_168;
      if ((uVar86 & 1) == 0) {
        pfVar42 = (float *)&local_c8;
      }
      pfVar43 = (float *)local_168;
      if ((uVar86 & 2) == 0) {
        pfVar43 = (float *)&local_c8;
      }
      pfVar44 = (float *)local_168;
      if ((uVar86 & 4) == 0) {
        pfVar44 = (float *)&local_c8;
      }
      pfVar45 = (float *)local_168;
      if ((uVar86 & 8) == 0) {
        pfVar45 = (float *)&local_c8;
      }
      pfVar46 = (float *)local_168;
      if ((uVar84 & 1) == 0) {
        pfVar46 = (float *)&local_98;
      }
      pfVar47 = (float *)local_168;
      if ((uVar84 & 2) == 0) {
        pfVar47 = (float *)&local_98;
      }
      pfVar48 = (float *)local_168;
      if ((uVar84 & 4) == 0) {
        pfVar48 = (float *)&local_98;
      }
      fVar113 = fVar113 - fVar92;
      fVar114 = fVar114 - fVar92;
      fVar115 = fVar115 - fVar92;
      fVar110 = fVar110 - fVar92;
      fVar116 = fVar116 - fVar92;
      fVar117 = fVar117 - fVar92;
      fVar95 = fVar95 - fVar92;
      fVar102 = fVar102 - fVar92;
      pfVar81 = (float *)local_168;
      if ((uVar84 & 8) == 0) {
        pfVar81 = (float *)&local_98;
      }
      bVar12 = 0.0 <= fVar113 * fVar116;
      bVar13 = 0.0 <= fVar117 * fVar114;
      bVar14 = 0.0 <= fVar95 * fVar115;
      bVar15 = 0.0 <= fVar102 * fVar110;
      local_e8 = *(undefined8 *)*param_4;
      uStack_e0 = *(undefined8 *)(*param_4 + 8);
      local_d8 = *(undefined8 *)*pauVar1;
      uStack_d0 = *(undefined8 *)(param_4[1] + 8);
      local_c8 = *(undefined8 *)*pauVar2;
      uStack_c0 = *(undefined8 *)(param_4[2] + 8);
      local_b8 = *(undefined8 *)*pauVar3;
      uStack_b0 = *(undefined8 *)(param_4[3] + 8);
      local_a8 = *(undefined8 *)*pauVar4;
      uStack_a0 = *(undefined8 *)(param_4[4] + 8);
      local_98 = *(undefined8 *)*pauVar5;
      uStack_90 = *(undefined8 *)(param_4[5] + 8);
      local_158 = *(undefined8 *)*param_4;
      uStack_150 = *(undefined8 *)(*param_4 + 8);
      local_148 = *(undefined8 *)*pauVar1;
      uStack_140 = *(undefined8 *)(param_4[1] + 8);
      local_138 = *(undefined8 *)*pauVar2;
      uStack_130 = *(undefined8 *)(param_4[2] + 8);
      local_128 = *(undefined8 *)*pauVar3;
      uStack_120 = *(undefined8 *)(param_4[3] + 8);
      local_118 = *(undefined8 *)*pauVar4;
      uStack_110 = *(undefined8 *)(param_4[4] + 8);
      local_108 = *(undefined8 *)*pauVar5;
      uStack_100 = *(undefined8 *)(param_4[5] + 8);
      fVar91 = (2.0 - fVar96 * fVar91) * fVar91;
      fVar106 = (2.0 - fVar97 * fVar106) * fVar106;
      fVar118 = (2.0 - fVar98 * fVar118) * fVar118;
      fVar119 = (2.0 - fVar99 * fVar119) * fVar119;
      fVar91 = (2.0 - fVar96 * fVar91) * fVar91;
      fVar106 = (2.0 - fVar97 * fVar106) * fVar106;
      fVar118 = (2.0 - fVar98 * fVar118) * fVar118;
      fVar119 = (2.0 - fVar99 * fVar119) * fVar119;
      fVar91 = (2.0 - fVar96 * fVar91) * fVar91;
      fVar106 = (2.0 - fVar97 * fVar106) * fVar106;
      fVar118 = (2.0 - fVar98 * fVar118) * fVar118;
      fVar119 = (2.0 - fVar99 * fVar119) * fVar119;
      fVar112 = fVar106 * fVar121;
      fVar105 = fVar120 * fVar91;
      fVar111 = fVar118 * fVar93;
      fVar107 = fVar119 * fVar94;
      fVar85 = fVar113 - fVar116;
      fVar88 = fVar114 - fVar117;
      fVar100 = fVar115 - fVar95;
      fVar103 = fVar110 - fVar102;
      fVar98 = (float)((int)((int)fVar85 + 0x7f800000U ^ (uint)fVar85) >> 0x1f &
                      0x7f000000U - (int)fVar85);
      fVar96 = (float)((int)((int)fVar88 + 0x7f800000U ^ (uint)fVar88) >> 0x1f &
                      0x7f000000U - (int)fVar88);
      fVar97 = (float)((int)((int)fVar100 + 0x7f800000U ^ (uint)fVar100) >> 0x1f &
                      0x7f000000U - (int)fVar100);
      fVar99 = (float)((int)((int)fVar103 + 0x7f800000U ^ (uint)fVar103) >> 0x1f &
                      0x7f000000U - (int)fVar103);
      fVar91 = fVar91 * fVar108;
      fVar106 = fVar106 * fVar109;
      fVar118 = fVar118 * fVar32;
      fVar119 = fVar119 * fVar74;
      local_88 = uVar54 & uVar53 & 0xf;
      local_e8._4_4_ = (float)((ulong)local_e8 >> 0x20);
      local_b8._4_4_ = (float)((ulong)local_b8 >> 0x20);
      local_168._4_4_ = local_b8._4_4_ * fVar112 + local_e8._4_4_ * -fVar106;
      local_168._0_4_ = (float)local_b8 * fVar105 + (float)local_e8 * -fVar91;
      uStack_160._0_4_ = (float)uStack_b0 * fVar111 + (float)uStack_e0 * -fVar118;
      uStack_e0._4_4_ = (float)((ulong)uStack_e0 >> 0x20);
      uStack_b0._4_4_ = (float)((ulong)uStack_b0 >> 0x20);
      uStack_160._4_4_ = uStack_b0._4_4_ * fVar107 + uStack_e0._4_4_ * -fVar119;
      local_e8 = CONCAT44(*(undefined4 *)((ulong)pfVar49 | 4),*pfVar79);
      uStack_e0 = CONCAT44(*(undefined4 *)((ulong)pfVar50 | 0xc),*(undefined4 *)((ulong)pfVar51 | 8)
                          );
      local_b8 = CONCAT44(pfVar24[1],*pfVar76);
      uStack_b0 = CONCAT44(pfVar26[3],pfVar25[2]);
      local_d8 = CONCAT44(pfVar72[1],*pfVar75);
      uStack_d0 = CONCAT44(pfVar69[3],pfVar64[2]);
      local_a8 = CONCAT44(pfVar68[1],*pfVar73);
      uStack_a0 = CONCAT44(pfVar41[3],pfVar63[2]);
      local_f8 = uVar54 & uVar89;
      local_c8._4_4_ = (float)((ulong)local_c8 >> 0x20);
      uStack_c0._4_4_ = (float)((ulong)uStack_c0 >> 0x20);
      local_98._4_4_ = (float)((ulong)local_98 >> 0x20);
      uStack_90._4_4_ = (float)((ulong)uStack_90 >> 0x20);
      local_168._4_4_ = fVar112 * local_98._4_4_ - fVar106 * local_c8._4_4_;
      local_168._0_4_ = fVar105 * (float)local_98 - fVar91 * (float)local_c8;
      uStack_160._0_4_ = fVar111 * (float)uStack_90 - fVar118 * (float)uStack_c0;
      uStack_160._4_4_ = fVar107 * uStack_90._4_4_ - fVar119 * uStack_c0._4_4_;
      local_c8 = CONCAT44(pfVar43[1],*pfVar42);
      bVar16 = fVar108 < fVar120;
      uStack_c0 = CONCAT44(pfVar45[3],pfVar44[2]);
      local_98 = CONCAT44(pfVar47[1],*pfVar46);
      uStack_90 = CONCAT44(uStack_90._4_4_,pfVar48[2]);
      bVar17 = fVar109 < fVar121;
      bVar18 = fVar32 < fVar93;
      bVar19 = fVar74 < fVar94;
      pfVar69 = (float *)local_168;
      pfVar50 = (float *)local_168;
      if (bVar19 || bVar15) {
        pfVar69 = (float *)&local_148;
        pfVar50 = (float *)&local_158;
      }
      pfVar64 = (float *)local_168;
      pfVar51 = (float *)local_168;
      if (bVar18 || bVar14) {
        pfVar64 = (float *)&local_148;
        pfVar51 = (float *)&local_158;
      }
      pfVar72 = (float *)local_168;
      pfVar49 = (float *)local_168;
      if (bVar17 || bVar13) {
        pfVar72 = (float *)&local_148;
        pfVar49 = (float *)&local_158;
      }
      pfVar75 = (float *)local_168;
      pfVar79 = (float *)local_168;
      if (bVar16 || bVar12) {
        pfVar75 = (float *)&local_148;
        pfVar79 = (float *)&local_158;
      }
      pfVar73 = (float *)local_168;
      pfVar76 = (float *)local_168;
      if (!bVar16 || bVar12) {
        pfVar73 = (float *)&local_118;
        pfVar76 = (float *)&local_128;
      }
      pfVar68 = (float *)local_168;
      pfVar24 = (float *)local_168;
      if (!bVar17 || bVar13) {
        pfVar68 = (float *)&local_118;
        pfVar24 = (float *)&local_128;
      }
      pfVar63 = (float *)local_168;
      pfVar25 = (float *)local_168;
      if (!bVar18 || bVar14) {
        pfVar63 = (float *)&local_118;
        pfVar25 = (float *)&local_128;
      }
      pfVar41 = (float *)local_168;
      pfVar26 = (float *)local_168;
      if (!bVar19 || bVar15) {
        pfVar41 = (float *)&local_118;
        pfVar26 = (float *)&local_128;
      }
      fVar98 = (2.0 - fVar85 * fVar98) * fVar98;
      fVar96 = (2.0 - fVar88 * fVar96) * fVar96;
      fVar97 = (2.0 - fVar100 * fVar97) * fVar97;
      fVar99 = (2.0 - fVar103 * fVar99) * fVar99;
      fVar98 = (2.0 - fVar85 * fVar98) * fVar98;
      fVar96 = (2.0 - fVar88 * fVar96) * fVar96;
      fVar97 = (2.0 - fVar100 * fVar97) * fVar97;
      fVar99 = (2.0 - fVar103 * fVar99) * fVar99;
      fVar98 = (2.0 - fVar85 * fVar98) * fVar98;
      fVar96 = (2.0 - fVar88 * fVar96) * fVar96;
      fVar97 = (2.0 - fVar100 * fVar97) * fVar97;
      fVar99 = (2.0 - fVar103 * fVar99) * fVar99;
      fVar113 = fVar113 * fVar98;
      fVar114 = fVar96 * fVar114;
      fVar115 = fVar97 * fVar115;
      fVar110 = fVar99 * fVar110;
      fVar98 = fVar98 * fVar116;
      fVar96 = fVar96 * fVar117;
      fVar97 = fVar97 * fVar95;
      fVar99 = fVar99 * fVar102;
      local_158._4_4_ = (float)((ulong)local_158 >> 0x20);
      local_128._4_4_ = (float)((ulong)local_128 >> 0x20);
      local_168._4_4_ = local_128._4_4_ * fVar114 + local_158._4_4_ * -fVar96;
      local_168._0_4_ = (float)local_128 * fVar113 + (float)local_158 * -fVar98;
      uStack_150._4_4_ = (float)((ulong)uStack_150 >> 0x20);
      uStack_160._0_4_ = (float)uStack_120 * fVar115 + (float)uStack_150 * -fVar97;
      uStack_120._4_4_ = (float)((ulong)uStack_120 >> 0x20);
      uStack_160._4_4_ = uStack_120._4_4_ * fVar110 + uStack_150._4_4_ * -fVar99;
      pfVar42 = (float *)local_168;
      if (bVar16 || bVar12) {
        pfVar42 = (float *)&local_138;
      }
      pfVar43 = (float *)local_168;
      if (bVar17 || bVar13) {
        pfVar43 = (float *)&local_138;
      }
      local_158 = CONCAT44(*(undefined4 *)((ulong)pfVar49 | 4),*pfVar79);
      pfVar49 = (float *)local_168;
      if (bVar18 || bVar14) {
        pfVar49 = (float *)&local_138;
      }
      pfVar79 = (float *)local_168;
      if (bVar19 || bVar15) {
        pfVar79 = (float *)&local_138;
      }
      uStack_150 = CONCAT44(*(undefined4 *)((ulong)pfVar50 | 0xc),
                            *(undefined4 *)((ulong)pfVar51 | 8));
      pfVar50 = (float *)local_168;
      if (!bVar16 || bVar12) {
        pfVar50 = (float *)&local_108;
      }
      local_128 = CONCAT44(local_128._4_4_,*pfVar76);
      pfVar51 = (float *)local_168;
      if (!bVar17 || bVar13) {
        pfVar51 = (float *)&local_108;
      }
      local_128 = CONCAT44(pfVar24[1],*pfVar76);
      pfVar76 = (float *)local_168;
      if (!bVar18 || bVar14) {
        pfVar76 = (float *)&local_108;
      }
      uStack_120 = CONCAT44(uStack_120._4_4_,pfVar25[2]);
      uStack_120 = CONCAT44(pfVar26[3],pfVar25[2]);
      local_148 = CONCAT44(pfVar72[1],*pfVar75);
      uStack_140 = CONCAT44(pfVar69[3],pfVar64[2]);
      uStack_90 = CONCAT44(pfVar81[3],pfVar48[2]);
      local_118 = CONCAT44(pfVar68[1],*pfVar73);
      uStack_110 = CONCAT44(pfVar41[3],pfVar63[2]);
      local_138._4_4_ = (float)((ulong)local_138 >> 0x20);
      uStack_130._4_4_ = (float)((ulong)uStack_130 >> 0x20);
      local_108._4_4_ = (float)((ulong)local_108 >> 0x20);
      uStack_100._4_4_ = (float)((ulong)uStack_100 >> 0x20);
      local_168._4_4_ = fVar114 * local_108._4_4_ - fVar96 * local_138._4_4_;
      local_168._0_4_ = fVar113 * (float)local_108 - fVar98 * (float)local_138;
      uStack_160._0_4_ = fVar115 * (float)uStack_100 - fVar97 * (float)uStack_130;
      uStack_160._4_4_ = fVar110 * uStack_100._4_4_ - fVar99 * uStack_130._4_4_;
      local_138 = CONCAT44(local_138._4_4_,*pfVar42);
      local_138 = CONCAT44(pfVar43[1],*pfVar42);
      uStack_130 = CONCAT44(uStack_130._4_4_,pfVar49[2]);
      uStack_130 = CONCAT44(pfVar79[3],pfVar49[2]);
      local_108 = CONCAT44(local_108._4_4_,*pfVar50);
      local_108 = CONCAT44(pfVar51[1],*pfVar50);
      uStack_100 = CONCAT44(uStack_100._4_4_,pfVar76[2]);
      pfVar50 = (float *)local_168;
      if (!bVar19 || bVar15) {
        pfVar50 = (float *)&local_108;
      }
      uStack_100 = CONCAT44(pfVar50[3],pfVar76[2]);
      uVar54 = *(uint *)param_4[6];
      uStack_160 = 0x3f8000003f800000;
      local_168 = (undefined1  [8])0x3f8000003f800000;
      local_178[0] = 0.0;
      local_178[1] = 0.0;
      local_178[2] = 0.0;
      local_178[3] = 0.0;
      uVar84 = uVar54 & uVar83;
      pfVar50 = (float *)local_168;
      if ((uVar54 & 1) == 0) {
        pfVar50 = local_178;
      }
      pfVar69 = (float *)local_168;
      if ((uVar54 & 2) == 0) {
        pfVar69 = local_178;
      }
      pfVar51 = (float *)local_168;
      if ((uVar54 & 4) == 0) {
        pfVar51 = local_178;
      }
      pfVar64 = (float *)local_168;
      if ((uVar54 & 8) == 0) {
        pfVar64 = local_178;
      }
      pfVar49 = (float *)local_168;
      if ((uVar84 & 1) == 0) {
        pfVar49 = local_178;
      }
      pfVar72 = (float *)local_168;
      if ((uVar84 & 2) == 0) {
        pfVar72 = local_178;
      }
      pfVar79 = (float *)local_168;
      if ((uVar84 & 4) == 0) {
        pfVar79 = local_178;
      }
      pfVar75 = (float *)local_168;
      if ((uVar84 & 8) == 0) {
        pfVar75 = local_178;
      }
      fVar91 = *(float *)((ulong)pfVar75 | 0xc) +
               *(float *)((ulong)pfVar79 | 8) + *pfVar49 + *(float *)((ulong)pfVar72 | 4);
      puVar70 = &local_158;
      puVar27 = &local_e8;
      uVar54 = (uint)local_190;
      uVar84 = (uint)local_1b0;
      if (*(float *)((ulong)pfVar64 | 0xc) +
          *(float *)((ulong)pfVar51 | 8) + *(float *)((ulong)pfVar69 | 4) + *pfVar50 <=
          fVar91 + fVar91) {
        puVar70 = &local_e8;
        puVar27 = &local_158;
        uVar54 = (uint)local_1b0;
        uVar84 = (uint)local_190;
      }
      FUN_10073f5e0(param_1,local_198,local_1a8 + uVar54,puVar70,local_4b0);
      fVar91 = *(float *)(param_1 + 0xb0);
      fVar113 = *(float *)(param_1 + 0xb4);
      fVar95 = 1.0 - fVar91;
      fVar102 = 1.0 - fVar113;
      fVar114 = *(float *)(param_1 + 0xb8);
      fVar118 = 1.0 - fVar114;
      fVar115 = *(float *)(param_1 + 0xbc);
      fVar106 = 1.0 - fVar115;
      lVar65 = *(long *)(param_1 + 0x18);
      fVar110 = *(float *)(lVar65 + 0x10);
      fVar116 = local_198[8];
      fVar117 = *local_198;
      local_188 = ((*(float *)(param_1 + 0x40) * fVar91 + *(float *)(param_1 + 0x70) * fVar95) -
                  fVar110) * fVar116 - fVar117;
      pauVar52 = (undefined1 (*) [16])(puVar27 + 6);
      pauVar61 = (undefined1 (*) [16])(puVar27 + 8);
      pauVar78 = (undefined1 (*) [16])(puVar27 + 10);
      pauVar40 = pauVar78;
      pauVar67 = pauVar61;
      pauVar38 = pauVar52;
      if (fVar115 < 1.0) {
        pauVar40 = (undefined1 (*) [16])&local_188;
        pauVar67 = (undefined1 (*) [16])&local_188;
        pauVar38 = (undefined1 (*) [16])&local_188;
      }
      pauVar87 = pauVar78;
      pauVar62 = pauVar61;
      pauVar39 = pauVar52;
      if (fVar114 < 1.0) {
        pauVar87 = (undefined1 (*) [16])&local_188;
        pauVar62 = (undefined1 (*) [16])&local_188;
        pauVar39 = (undefined1 (*) [16])&local_188;
      }
      pauVar77 = pauVar78;
      pauVar80 = pauVar61;
      pauVar28 = pauVar52;
      if (fVar113 < 1.0) {
        pauVar77 = (undefined1 (*) [16])&local_188;
        pauVar80 = (undefined1 (*) [16])&local_188;
        pauVar28 = (undefined1 (*) [16])&local_188;
      }
      local_184 = ((*(float *)(param_1 + 0x44) * fVar113 + *(float *)(param_1 + 0x74) * fVar102) -
                  fVar110) * fVar116 - fVar117;
      local_180 = ((*(float *)(param_1 + 0x48) * fVar114 + *(float *)(param_1 + 0x78) * fVar118) -
                  fVar110) * fVar116 - fVar117;
      local_17c = ((*(float *)(param_1 + 0x4c) * fVar115 + *(float *)(param_1 + 0x7c) * fVar106) -
                  fVar110) * fVar116 - fVar117;
      if (fVar91 < 1.0) {
        pauVar52 = (undefined1 (*) [16])&local_188;
      }
      *(undefined4 *)(puVar27 + 6) = *(undefined4 *)*pauVar52;
      *(undefined4 *)((long)puVar27 + 0x34) = *(undefined4 *)((ulong)pauVar28 | 4);
      *(undefined4 *)(puVar27 + 7) = *(undefined4 *)((ulong)pauVar39 | 8);
      *(undefined4 *)((long)puVar27 + 0x3c) = *(undefined4 *)((ulong)pauVar38 | 0xc);
      fVar110 = *(float *)(param_1 + 0xb0);
      fVar116 = *(float *)(param_1 + 0xb4);
      fVar117 = *(float *)(param_1 + 0xb8);
      fVar119 = *(float *)(param_1 + 0xbc);
      fVar120 = *(float *)(lVar65 + 0x14);
      fVar121 = local_198[9];
      fVar93 = local_198[1];
      local_188 = ((*(float *)(param_1 + 0x50) * fVar110 + *(float *)(param_1 + 0x80) * fVar95) -
                  fVar120) * fVar121 - fVar93;
      local_184 = ((*(float *)(param_1 + 0x54) * fVar116 + *(float *)(param_1 + 0x84) * fVar102) -
                  fVar120) * fVar121 - fVar93;
      local_180 = ((*(float *)(param_1 + 0x58) * fVar117 + *(float *)(param_1 + 0x88) * fVar118) -
                  fVar120) * fVar121 - fVar93;
      local_17c = ((*(float *)(param_1 + 0x5c) * fVar119 + *(float *)(param_1 + 0x8c) * fVar106) -
                  fVar120) * fVar121 - fVar93;
      pauVar52 = pauVar61;
      if (fVar91 < 1.0) {
        pauVar52 = (undefined1 (*) [16])&local_188;
      }
      *(undefined4 *)(puVar27 + 8) = *(undefined4 *)*pauVar52;
      *(undefined4 *)((long)puVar27 + 0x44) = *(undefined4 *)((ulong)pauVar80 | 4);
      *(undefined4 *)(puVar27 + 9) = *(undefined4 *)((ulong)pauVar62 | 8);
      *(undefined4 *)((long)puVar27 + 0x4c) = *(undefined4 *)((ulong)pauVar67 | 0xc);
      fVar120 = *(float *)(*(long *)(param_1 + 0x18) + 0x18);
      fVar121 = local_198[10];
      fVar93 = local_198[2];
      local_188 = ((fVar110 * *(float *)(param_1 + 0x60) + fVar95 * *(float *)(param_1 + 0x90)) -
                  fVar120) * fVar121 - fVar93;
      local_184 = ((fVar116 * *(float *)(param_1 + 100) + fVar102 * *(float *)(param_1 + 0x94)) -
                  fVar120) * fVar121 - fVar93;
      local_180 = ((fVar117 * *(float *)(param_1 + 0x68) + fVar118 * *(float *)(param_1 + 0x98)) -
                  fVar120) * fVar121 - fVar93;
      local_17c = ((fVar119 * *(float *)(param_1 + 0x6c) + fVar106 * *(float *)(param_1 + 0x9c)) -
                  fVar120) * fVar121 - fVar93;
      pauVar52 = (undefined1 (*) [16])&local_188;
      if (1.0 <= fVar91) {
        pauVar52 = pauVar78;
      }
      *(undefined4 *)(puVar27 + 10) = *(undefined4 *)*pauVar52;
      *(undefined4 *)((long)puVar27 + 0x54) = *(undefined4 *)((ulong)pauVar77 | 4);
      *(undefined4 *)(puVar27 + 0xb) = *(undefined4 *)((ulong)pauVar87 | 8);
      *(undefined4 *)((long)puVar27 + 0x5c) = *(undefined4 *)((ulong)pauVar40 | 0xc);
      if (iVar82 < 3) {
        lVar65 = (long)iVar82;
        fVar110 = *(float *)((long)puVar27 + lVar65 * 0x10 + 0x34);
        fVar116 = *(float *)((long)puVar27 + lVar65 * 0x10 + 0x3c);
        uVar54 = (uint)(fVar104 < fVar116) << 3 |
                 (uint)(fVar104 < *(float *)(puVar27 + lVar65 * 2 + 7)) << 2 |
                 (uint)(fVar104 < fVar110) * 2 |
                 (uint)(fVar104 < *(float *)(puVar27 + lVar65 * 2 + 6));
        uVar54 = (uVar89 & uVar53 & 0xf &
                  ((uint)(fVar91 < 1.0) | (uint)(fVar113 < 1.0) * 2 | (uint)(fVar114 < 1.0) << 2 |
                  (uint)(fVar115 < 1.0) << 3) &
                  ((uVar54 ^ 0xf) & uVar83 |
                  ((uint)(fVar116 < fVar92) << 3 |
                  (uint)(*(float *)(puVar27 + lVar65 * 2 + 7) < fVar92) << 2 |
                  (uint)(fVar110 < fVar92) * 2 |
                  (uint)(*(float *)(puVar27 + lVar65 * 2 + 6) < fVar92)) & uVar54) ^ 0xf) &
                 *(uint *)(puVar27 + 0xc);
        *(uint *)(puVar27 + 0xc) = uVar54;
      }
      else {
        uVar54 = *(uint *)(puVar27 + 0xc);
      }
      if (uVar54 == 0) goto switchD_10073f6e0_caseD_0;
      uVar20 = puVar27[1];
      *(undefined8 *)*param_4 = *puVar27;
      *(undefined8 *)(*param_4 + 8) = uVar20;
      uVar20 = puVar27[3];
      *(undefined8 *)*pauVar1 = puVar27[2];
      *(undefined8 *)(param_4[1] + 8) = uVar20;
      uVar20 = puVar27[5];
      *(undefined8 *)*pauVar2 = puVar27[4];
      *(undefined8 *)(param_4[2] + 8) = uVar20;
      uVar20 = puVar27[7];
      *(undefined8 *)*pauVar3 = puVar27[6];
      *(undefined8 *)(param_4[3] + 8) = uVar20;
      uVar20 = puVar27[9];
      *(undefined8 *)*pauVar4 = *(undefined8 *)*pauVar61;
      *(undefined8 *)(param_4[4] + 8) = uVar20;
      *pauVar5 = *pauVar78;
      *(uint *)param_4[6] = uVar54;
      param_3 = local_1a8 + (int)uVar84;
    }
  }
  goto LAB_10073f6a1;
}

