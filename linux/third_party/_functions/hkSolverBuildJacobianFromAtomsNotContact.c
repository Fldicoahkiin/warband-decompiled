// hkSolverBuildJacobianFromAtomsNotContact(hkpConstraintAtom const*, int, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x129fdc0

/* hkSolverBuildJacobianFromAtomsNotContact(hkpConstraintAtom const*, int, hkpConstraintQueryIn
   const&, hkpConstraintQueryOut&) */

void hkSolverBuildJacobianFromAtomsNotContact
               (hkpConstraintAtom *param_1,int param_2,hkpConstraintQueryIn *param_3,
               hkpConstraintQueryOut *param_4)

{
  hkpBallSocketConstraintAtom *phVar1;
  undefined1 uVar2;
  hkpBallSocketConstraintAtom hVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  hkpConstraintAtom *phVar12;
  float *pfVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  hkp1Lin2AngJacobian *phVar16;
  hkpVelocityAccumulator *phVar17;
  hkpVelocityAccumulator *phVar18;
  undefined1 auVar19 [16];
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined2 uVar30;
  float *pfVar31;
  long lVar32;
  long lVar33;
  char *pcVar34;
  hkpBallSocketConstraintAtom *phVar35;
  hkpBallSocketConstraintAtom *phVar36;
  hkpConstraintQueryIn *phVar37;
  undefined8 *puVar38;
  hkpConstraintQueryIn *phVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  int iVar44;
  hkpBallSocketConstraintAtom *phVar45;
  ulong uVar46;
  long lVar47;
  bool bVar48;
  byte bVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  float fVar58;
  undefined1 auVar59 [12];
  undefined1 auVar60 [12];
  float fVar72;
  float fVar73;
  float fVar78;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar79;
  float fVar80;
  float fVar89;
  float fVar91;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  float fVar90;
  float fVar92;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar93;
  float fVar94;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  float fVar105;
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [12];
  undefined1 in_XMM4 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 in_XMM5 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  float fVar134;
  undefined1 in_XMM12 [16];
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  undefined4 uStack_3dc;
  uint local_3c8;
  hkSimdFloat32 local_3a8 [16];
  hkSimdFloat32 local_398 [16];
  undefined1 local_388 [8];
  float fStack_380;
  float fStack_37c;
  undefined1 local_378 [8];
  float fStack_370;
  float fStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  float fStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  float fStack_34c;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  ulong uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulong uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined1 local_208 [4];
  float fStack_204;
  undefined8 uStack_200;
  undefined1 local_1f8 [8];
  float fStack_1f0;
  float fStack_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  undefined1 local_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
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
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [8];
  undefined8 uStack_b0;
  undefined1 local_a8 [8];
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  
  bVar49 = 0;
  phVar1 = (hkpBallSocketConstraintAtom *)(param_1 + param_2);
  puVar38 = *(undefined8 **)(param_3 + 0x40);
  local_248 = *puVar38;
  uStack_240 = puVar38[1];
  local_238 = puVar38[2];
  uStack_230 = puVar38[3];
  local_228 = puVar38[4];
  uStack_220 = puVar38[5];
  local_218 = (float)puVar38[6];
  fStack_214 = (float)((ulong)puVar38[6] >> 0x20);
  fStack_210 = (float)puVar38[7];
  fStack_20c = (float)((ulong)puVar38[7] >> 0x20);
  pauVar8 = *(undefined1 (**) [16])(param_3 + 0x48);
  _local_208 = *pauVar8;
  _local_1f8 = pauVar8[1];
  local_1e8 = *(undefined8 *)pauVar8[2];
  uVar9 = *(undefined8 *)(param_4 + 8);
  uVar6 = *(undefined4 *)(param_3 + 0x84);
  uStack_1e0 = *(undefined8 *)(pauVar8[2] + 8);
  uVar7 = *(undefined4 *)(param_3 + 0x80);
  local_3a8[8] = (hkSimdFloat32)0xee;
  local_3a8[9] = (hkSimdFloat32)0xff;
  local_3a8[10] = (hkSimdFloat32)0x7f;
  local_3a8[0xb] = (hkSimdFloat32)0x7f;
  local_3a8[0xc] = (hkSimdFloat32)0xee;
  local_3a8[0xd] = (hkSimdFloat32)0xff;
  local_3a8[0xe] = (hkSimdFloat32)0x7f;
  local_3a8[0xf] = (hkSimdFloat32)0x7f;
  local_3a8[0] = (hkSimdFloat32)0xee;
  local_3a8[1] = (hkSimdFloat32)0xff;
  local_3a8[2] = (hkSimdFloat32)0x7f;
  local_3a8[3] = (hkSimdFloat32)0x7f;
  local_3a8[4] = (hkSimdFloat32)0xee;
  local_3a8[5] = (hkSimdFloat32)0xff;
  local_3a8[6] = (hkSimdFloat32)0x7f;
  local_3a8[7] = (hkSimdFloat32)0x7f;
  uVar10 = *(undefined8 *)(param_3 + 0x70);
  local_398[8] = (hkSimdFloat32)0xee;
  local_398[9] = (hkSimdFloat32)0xff;
  local_398[10] = (hkSimdFloat32)0x7f;
  local_398[0xb] = (hkSimdFloat32)0x7f;
  local_398[0xc] = (hkSimdFloat32)0xee;
  local_398[0xd] = (hkSimdFloat32)0xff;
  local_398[0xe] = (hkSimdFloat32)0x7f;
  local_398[0xf] = (hkSimdFloat32)0x7f;
  local_398[0] = (hkSimdFloat32)0xee;
  local_398[1] = (hkSimdFloat32)0xff;
  local_398[2] = (hkSimdFloat32)0x7f;
  local_398[3] = (hkSimdFloat32)0x7f;
  local_398[4] = (hkSimdFloat32)0xee;
  local_398[5] = (hkSimdFloat32)0xff;
  local_398[6] = (hkSimdFloat32)0x7f;
  local_398[7] = (hkSimdFloat32)0x7f;
  _local_388 = ZEXT816(0);
  _local_1d8 = pauVar8[3];
  puVar11 = *(undefined1 **)param_4;
  *puVar11 = 1;
  *(short *)(puVar11 + 4) = (short)uVar7;
  *(short *)(puVar11 + 6) = (short)uVar6;
  *(undefined8 *)(puVar11 + 8) = uVar9;
  *(undefined8 *)(puVar11 + 0x10) = uVar10;
  puVar11[1] = 8;
  *(undefined1 **)param_4 = puVar11 + 0x20;
  _local_378 = _local_388;
LAB_0129ff28:
  auVar124 = (undefined1  [16])g_vectorfConstants._464_16_;
  if (phVar1 <= param_1) {
    return;
  }
  uVar30 = *(undefined2 *)param_1;
  phVar36 = (hkpBallSocketConstraintAtom *)param_1;
LAB_0129ff37:
  local_3c8 = SUB164(ZEXT816(0x80000000),0);
  switch(uVar30) {
  case 0:
    phVar36 = (hkpBallSocketConstraintAtom *)((ulong)(phVar36 + 0xf) & 0xfffffffffffffff0);
    uVar30 = *(undefined2 *)phVar36;
    goto LAB_0129ff37;
  case 1:
    goto switchD_0129ff6a_caseD_1;
  case 2:
    pfVar31 = *(float **)(param_3 + 0x40);
    fVar79 = *(float *)(phVar36 + 0x40);
    fVar89 = *(float *)(phVar36 + 0x44);
    fVar91 = *(float *)(phVar36 + 0x48);
    fVar72 = *pfVar31;
    fVar101 = pfVar31[1];
    fVar80 = pfVar31[2];
    fVar90 = pfVar31[3];
    fVar92 = pfVar31[4];
    fVar94 = pfVar31[5];
    fVar102 = pfVar31[6];
    fVar104 = pfVar31[7];
    fVar105 = pfVar31[8];
    fVar74 = pfVar31[9];
    fVar75 = pfVar31[10];
    fVar76 = pfVar31[0xb];
    fVar78 = *(float *)(phVar36 + 0x30);
    fVar58 = *(float *)(phVar36 + 0x34);
    fVar73 = *(float *)(phVar36 + 0x38);
    pauVar8 = *(undefined1 (**) [16])(param_3 + 0x48);
    local_228 = CONCAT44(fVar78 * fVar101 + fVar58 * fVar94 + fVar73 * fVar74,
                         fVar78 * fVar72 + fVar58 * fVar92 + fVar73 * fVar105);
    uStack_220 = CONCAT44(fVar78 * fVar90 + fVar58 * fVar104 + fVar73 * fVar76,
                          fVar78 * fVar80 + fVar58 * fVar102 + fVar73 * fVar75);
    fVar78 = *(float *)(phVar36 + 0x20);
    fVar58 = *(float *)(phVar36 + 0x24);
    fVar73 = *(float *)(phVar36 + 0x28);
    local_238 = CONCAT44(fVar78 * fVar101 + fVar58 * fVar94 + fVar73 * fVar74,
                         fVar78 * fVar72 + fVar58 * fVar92 + fVar73 * fVar105);
    uStack_230 = CONCAT44(fVar78 * fVar90 + fVar58 * fVar104 + fVar73 * fVar76,
                          fVar78 * fVar80 + fVar58 * fVar102 + fVar73 * fVar75);
    fVar134 = *(float *)(phVar36 + 0x10);
    fVar21 = *(float *)(phVar36 + 0x14);
    fVar22 = *(float *)(phVar36 + 0x18);
    local_218 = fVar79 * fVar72 + fVar89 * fVar92 + fVar91 * fVar105 + pfVar31[0xc];
    fStack_214 = fVar79 * fVar101 + fVar89 * fVar94 + fVar91 * fVar74 + pfVar31[0xd];
    fStack_210 = fVar79 * fVar80 + fVar89 * fVar102 + fVar91 * fVar75 + pfVar31[0xe];
    fStack_20c = fVar79 * fVar90 + fVar89 * fVar104 + fVar91 * fVar76 + pfVar31[0xf];
    in_XMM4 = pauVar8[1];
    fVar79 = in_XMM4._0_4_;
    fVar78 = in_XMM4._4_4_;
    fVar73 = in_XMM4._8_4_;
    fVar103 = in_XMM4._12_4_;
    auVar124 = pauVar8[2];
    fVar89 = auVar124._0_4_;
    fVar58 = auVar124._4_4_;
    fVar93 = auVar124._8_4_;
    fVar77 = auVar124._12_4_;
    local_248 = CONCAT44(fVar134 * fVar101 + fVar21 * fVar94 + fVar22 * fVar74,
                         fVar134 * fVar72 + fVar21 * fVar92 + fVar22 * fVar105);
    uStack_240 = CONCAT44(fVar134 * fVar90 + fVar21 * fVar104 + fVar22 * fVar76,
                          fVar134 * fVar80 + fVar21 * fVar102 + fVar22 * fVar75);
    fVar90 = *(float *)(phVar36 + 0x80);
    fVar92 = *(float *)(phVar36 + 0x84);
    fVar94 = *(float *)(phVar36 + 0x88);
    in_XMM5 = *pauVar8;
    fVar91 = in_XMM5._0_4_;
    fVar72 = in_XMM5._4_4_;
    fVar101 = in_XMM5._8_4_;
    fVar80 = in_XMM5._12_4_;
    fVar102 = *(float *)(phVar36 + 0x70);
    fVar104 = *(float *)(phVar36 + 0x74);
    fVar105 = *(float *)(phVar36 + 0x78);
    local_1d8._0_4_ = fVar90 * fVar91 + fVar92 * fVar79 + fVar94 * fVar89 + *(float *)pauVar8[3];
    local_1d8._4_4_ =
         fVar90 * fVar72 + fVar92 * fVar78 + fVar94 * fVar58 + *(float *)(pauVar8[3] + 4);
    fStack_1d0 = fVar90 * fVar101 + fVar92 * fVar73 + fVar94 * fVar93 + *(float *)(pauVar8[3] + 8);
    fStack_1cc = fVar90 * fVar80 + fVar92 * fVar103 + fVar94 * fVar77 + *(float *)(pauVar8[3] + 0xc)
    ;
    fVar90 = *(float *)(phVar36 + 0x60);
    fVar92 = *(float *)(phVar36 + 100);
    fVar94 = *(float *)(phVar36 + 0x68);
    local_1e8 = CONCAT44(fVar102 * fVar72 + fVar104 * fVar78 + fVar105 * fVar58,
                         fVar102 * fVar91 + fVar104 * fVar79 + fVar105 * fVar89);
    uStack_1e0 = CONCAT44(fVar102 * fVar80 + fVar104 * fVar103 + fVar105 * fVar77,
                          fVar102 * fVar101 + fVar104 * fVar73 + fVar105 * fVar93);
    fVar102 = *(float *)(phVar36 + 0x50);
    fVar104 = *(float *)(phVar36 + 0x54);
    fVar105 = *(float *)(phVar36 + 0x58);
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x90);
    local_1f8._4_4_ = fVar90 * fVar72 + fVar92 * fVar78 + fVar94 * fVar58;
    local_1f8._0_4_ = fVar90 * fVar91 + fVar92 * fVar79 + fVar94 * fVar89;
    fStack_1f0 = fVar90 * fVar101 + fVar92 * fVar73 + fVar94 * fVar93;
    fStack_1ec = fVar90 * fVar80 + fVar92 * fVar103 + fVar94 * fVar77;
    local_208 = (undefined1  [4])(fVar102 * fVar91 + fVar104 * fVar79 + fVar105 * fVar89);
    fStack_204 = fVar102 * fVar72 + fVar104 * fVar78 + fVar105 * fVar58;
    uStack_200._0_4_ = fVar102 * fVar101 + fVar104 * fVar73 + fVar105 * fVar93;
    register0x0000124c = fVar102 * fVar80 + fVar104 * fVar103 + fVar105 * fVar77;
    goto LAB_0129ff28;
  case 3:
    pfVar31 = *(float **)(param_3 + 0x40);
    fVar79 = *(float *)(phVar36 + 0x10);
    fVar89 = *(float *)(phVar36 + 0x14);
    fVar91 = *(float *)(phVar36 + 0x18);
    pfVar13 = *(float **)(param_3 + 0x48);
    local_218 = fVar79 * *pfVar31 + fVar89 * pfVar31[4] + fVar91 * pfVar31[8] + pfVar31[0xc];
    fStack_214 = fVar79 * pfVar31[1] + fVar89 * pfVar31[5] + fVar91 * pfVar31[9] + pfVar31[0xd];
    fStack_210 = fVar79 * pfVar31[2] + fVar89 * pfVar31[6] + fVar91 * pfVar31[10] + pfVar31[0xe];
    fStack_20c = fVar79 * pfVar31[3] + fVar89 * pfVar31[7] + fVar91 * pfVar31[0xb] + pfVar31[0xf];
    fVar79 = *(float *)(phVar36 + 0x20);
    fVar89 = *(float *)(phVar36 + 0x24);
    fVar91 = *(float *)(phVar36 + 0x28);
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x30);
    local_1d8._0_4_ = fVar79 * *pfVar13 + fVar89 * pfVar13[4] + fVar91 * pfVar13[8] + pfVar13[0xc];
    local_1d8._4_4_ = fVar79 * pfVar13[1] + fVar89 * pfVar13[5] + fVar91 * pfVar13[9] + pfVar13[0xd]
    ;
    fStack_1d0 = fVar79 * pfVar13[2] + fVar89 * pfVar13[6] + fVar91 * pfVar13[10] + pfVar13[0xe];
    fStack_1cc = fVar79 * pfVar13[3] + fVar89 * pfVar13[7] + fVar91 * pfVar13[0xb] + pfVar13[0xf];
    goto LAB_0129ff28;
  case 4:
    pfVar31 = *(float **)(param_3 + 0x40);
    fVar90 = *(float *)(phVar36 + 0x40);
    fVar92 = *(float *)(phVar36 + 0x44);
    fVar94 = *(float *)(phVar36 + 0x48);
    fVar91 = *pfVar31;
    fVar72 = pfVar31[1];
    fVar101 = pfVar31[2];
    fVar80 = pfVar31[3];
    in_XMM4._4_4_ = fVar90;
    in_XMM4._0_4_ = fVar90;
    in_XMM4._8_4_ = fVar90;
    in_XMM4._12_4_ = fVar90;
    fVar102 = pfVar31[4];
    fVar104 = pfVar31[5];
    fVar105 = pfVar31[6];
    fVar74 = pfVar31[7];
    fVar75 = pfVar31[8];
    fVar76 = pfVar31[9];
    fVar134 = pfVar31[10];
    fVar21 = pfVar31[0xb];
    pauVar8 = *(undefined1 (**) [16])(param_3 + 0x48);
    local_218 = fVar91 * fVar90 + fVar102 * fVar92 + fVar75 * fVar94;
    fStack_214 = fVar72 * fVar90 + fVar104 * fVar92 + fVar76 * fVar94;
    fStack_210 = fVar101 * fVar90 + fVar105 * fVar92 + fVar134 * fVar94;
    fStack_20c = fVar80 * fVar90 + fVar74 * fVar92 + fVar21 * fVar94;
    fVar79 = *(float *)(phVar36 + 0x30);
    fVar89 = *(float *)(phVar36 + 0x34);
    fVar78 = *(float *)(phVar36 + 0x38);
    local_228 = CONCAT44(fVar79 * fVar72 + fVar89 * fVar104 + fVar78 * fVar76,
                         fVar79 * fVar91 + fVar89 * fVar102 + fVar78 * fVar75);
    uStack_220 = CONCAT44(fVar79 * fVar80 + fVar89 * fVar74 + fVar78 * fVar21,
                          fVar79 * fVar101 + fVar89 * fVar105 + fVar78 * fVar134);
    fVar79 = *(float *)(phVar36 + 0x20);
    fVar89 = *(float *)(phVar36 + 0x24);
    fVar78 = *(float *)(phVar36 + 0x28);
    local_238 = CONCAT44(fVar79 * fVar72 + fVar89 * fVar104 + fVar78 * fVar76,
                         fVar79 * fVar91 + fVar89 * fVar102 + fVar78 * fVar75);
    uStack_230 = CONCAT44(fVar79 * fVar80 + fVar89 * fVar74 + fVar78 * fVar21,
                          fVar79 * fVar101 + fVar89 * fVar105 + fVar78 * fVar134);
    fVar22 = *(float *)(phVar36 + 0x10);
    fVar23 = *(float *)(phVar36 + 0x14);
    fVar24 = *(float *)(phVar36 + 0x18);
    auVar124 = pauVar8[1];
    fVar79 = auVar124._0_4_;
    fVar78 = auVar124._4_4_;
    fVar73 = auVar124._8_4_;
    fVar103 = auVar124._12_4_;
    in_XMM5 = pauVar8[2];
    fVar89 = in_XMM5._0_4_;
    fVar58 = in_XMM5._4_4_;
    fVar93 = in_XMM5._8_4_;
    fVar77 = in_XMM5._12_4_;
    fVar25 = *(float *)(phVar36 + 0x70);
    fVar26 = *(float *)(phVar36 + 0x74);
    fVar27 = *(float *)(phVar36 + 0x78);
    local_248 = CONCAT44(fVar22 * fVar72 + fVar23 * fVar104 + fVar24 * fVar76,
                         fVar22 * fVar91 + fVar23 * fVar102 + fVar24 * fVar75);
    uStack_240 = CONCAT44(fVar22 * fVar80 + fVar23 * fVar74 + fVar24 * fVar21,
                          fVar22 * fVar101 + fVar23 * fVar105 + fVar24 * fVar134);
    in_XMM7 = *pauVar8;
    fVar91 = in_XMM7._0_4_;
    fVar72 = in_XMM7._4_4_;
    fVar101 = in_XMM7._8_4_;
    fVar80 = in_XMM7._12_4_;
    fVar102 = *(float *)(phVar36 + 0x60);
    fVar104 = *(float *)(phVar36 + 100);
    fVar105 = *(float *)(phVar36 + 0x68);
    local_1d8._4_4_ = fVar25 * fVar72 + fVar26 * fVar78 + fVar27 * fVar58;
    local_1d8._0_4_ = fVar25 * fVar91 + fVar26 * fVar79 + fVar27 * fVar89;
    fStack_1d0 = fVar25 * fVar101 + fVar26 * fVar73 + fVar27 * fVar93;
    fStack_1cc = fVar25 * fVar80 + fVar26 * fVar103 + fVar27 * fVar77;
    fVar74 = *(float *)(phVar36 + 0x50);
    fVar75 = *(float *)(phVar36 + 0x54);
    fVar76 = *(float *)(phVar36 + 0x58);
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x70);
    local_1e8 = CONCAT44(fVar102 * fVar72 + fVar104 * fVar78 + fVar105 * fVar58,
                         fVar102 * fVar91 + fVar104 * fVar79 + fVar105 * fVar89);
    uStack_1e0 = CONCAT44(fVar102 * fVar80 + fVar104 * fVar103 + fVar105 * fVar77,
                          fVar102 * fVar101 + fVar104 * fVar73 + fVar105 * fVar93);
    local_1f8._0_4_ = fVar74 * fVar91 + fVar75 * fVar79 + fVar76 * fVar89;
    local_1f8._4_4_ = fVar74 * fVar72 + fVar75 * fVar78 + fVar76 * fVar58;
    fStack_1f0 = fVar74 * fVar101 + fVar75 * fVar73 + fVar76 * fVar93;
    fStack_1ec = fVar74 * fVar80 + fVar75 * fVar103 + fVar76 * fVar77;
    local_208 = (undefined1  [4])(fVar91 * fVar90 + fVar92 * fVar79 + fVar94 * fVar89);
    fStack_204 = fVar72 * fVar90 + fVar92 * fVar78 + fVar94 * fVar58;
    uStack_200._0_4_ = fVar101 * fVar90 + fVar92 * fVar73 + fVar94 * fVar93;
    register0x0000124c = fVar80 * fVar90 + fVar92 * fVar103 + fVar94 * fVar77;
    goto LAB_0129ff28;
  case 5:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    buildSchemaFromBallSocketAtom
              (phVar36,param_3,(hkTransformf *)&local_248,(hkTransformf *)local_208,
               (hkVector4f *)local_388,(hkVector4f *)local_378,local_3a8,local_398,param_4);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x18;
    goto LAB_0129ff28;
  case 6:
    fVar79 = (float)local_388._0_4_ * (float)local_388._0_4_;
    fVar89 = (float)local_388._4_4_ * (float)local_388._4_4_;
    fVar91 = fStack_380 * fStack_380;
    puVar15 = *(undefined4 **)param_4;
    uVar50 = g_vectorfConstants._468_4_;
    uVar51 = g_vectorfConstants._472_4_;
    auVar64._0_4_ = fVar91 + fVar89 + fVar79;
    auVar64._4_4_ = fVar91 + fVar89 + fVar79;
    auVar64._8_4_ = fVar91 + fVar89 + fVar79;
    auVar64._12_4_ = fVar91 + fVar89 + fVar79;
    auVar123 = rsqrtps(in_XMM5,auVar64);
    fVar78 = auVar123._0_4_;
    fVar58 = auVar123._4_4_;
    fVar72 = auVar123._8_4_;
    fVar73 = auVar123._12_4_;
    fVar79 = (float)local_378._0_4_ * (float)local_378._0_4_;
    fVar89 = (float)local_378._4_4_ * (float)local_378._4_4_;
    fVar91 = fStack_370 * fStack_370;
    auVar112._0_4_ =
         (float)(~-(uint)(auVar64._0_4_ <= 0.0) &
                (uint)(fVar78 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar64._0_4_ * fVar78 * fVar78) * auVar64._0_4_));
    auVar112._4_4_ =
         (float)(~-(uint)(auVar64._4_4_ <= 0.0) &
                (uint)(fVar58 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar64._4_4_ * fVar58 * fVar58) * auVar64._4_4_));
    auVar112._8_4_ =
         (float)(~-(uint)(auVar64._8_4_ <= 0.0) &
                (uint)(fVar72 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar64._8_4_ * fVar72 * fVar72) * auVar64._8_4_));
    auVar112._12_4_ =
         (float)(~-(uint)(auVar64._12_4_ <= 0.0) &
                (uint)(fVar73 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar64._12_4_ * fVar73 * fVar73) * auVar64._12_4_));
    auVar65._0_4_ = fVar91 + fVar89 + fVar79;
    auVar65._4_4_ = fVar91 + fVar89 + fVar79;
    auVar65._8_4_ = fVar91 + fVar89 + fVar79;
    auVar65._12_4_ = fVar91 + fVar89 + fVar79;
    auVar123 = rsqrtps(ZEXT816(0),auVar65);
    fVar79 = auVar123._0_4_;
    fVar89 = auVar123._4_4_;
    fVar91 = auVar123._8_4_;
    fVar78 = auVar123._12_4_;
    auVar123 = rcpps(auVar123,auVar112);
    uVar52 = -(uint)((float)0x34000000 < auVar112._0_4_);
    uVar53 = -(uint)((float)0x34000000 < auVar112._4_4_);
    uVar54 = -(uint)((float)0x34000000 < auVar112._8_4_);
    in_XMM5._4_4_ = (float)uVar53;
    in_XMM5._0_4_ = (float)uVar52;
    in_XMM5._8_4_ = (float)uVar54;
    in_XMM5._12_4_ = (float)-(uint)((float)0x34000000 < auVar112._12_4_);
    auVar99._0_4_ =
         (float)(~-(uint)(auVar65._0_4_ <= 0.0) &
                (uint)(fVar79 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar65._0_4_ * fVar79 * fVar79) * auVar65._0_4_));
    auVar99._4_4_ =
         (float)(~-(uint)(auVar65._4_4_ <= 0.0) &
                (uint)(fVar89 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar65._4_4_ * fVar89 * fVar89) * auVar65._4_4_));
    auVar99._8_4_ =
         (float)(~-(uint)(auVar65._8_4_ <= 0.0) &
                (uint)(fVar91 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar65._8_4_ * fVar91 * fVar91) * auVar65._8_4_));
    auVar99._12_4_ =
         (float)(~-(uint)(auVar65._12_4_ <= 0.0) &
                (uint)(fVar78 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar65._12_4_ * fVar78 * fVar78) * auVar65._12_4_));
    auVar126 = rcpps(auVar123,auVar99);
    auVar119._0_4_ = ~-(uint)((float)0x34000000 < auVar99._0_4_) & g_vectorfConstants._464_4_;
    auVar119._4_4_ = ~-(uint)((float)0x34000000 < auVar99._4_4_) & uVar50;
    auVar119._8_4_ = ~-(uint)((float)0x34000000 < auVar99._8_4_) & uVar51;
    in_XMM4._12_4_ =
         (float)(~-(uint)((float)0x34000000 < auVar99._12_4_) & g_vectorfConstants._476_4_);
    in_XMM4._0_12_ = auVar119;
    puVar15[8] = (uint)(((float)0x40000000 - auVar112._0_4_ * auVar123._0_4_) * auVar123._0_4_ *
                       (float)local_388._0_4_) & uVar52 | ~uVar52 & g_vectorfConstants._464_4_;
    puVar15[9] = (uint)(((float)0x40000000 - auVar112._4_4_ * auVar123._4_4_) * auVar123._4_4_ *
                       (float)local_388._4_4_) & uVar53 | ~uVar53 & uVar50;
    puVar15[10] = (uint)(((float)0x40000000 - auVar112._8_4_ * auVar123._8_4_) * auVar123._8_4_ *
                        fStack_380) & uVar54 | ~uVar54 & uVar51;
    puVar15[0xb] = auVar112._12_4_;
    auVar59._0_4_ =
         (uint)(((float)0x40000000 - auVar99._0_4_ * auVar126._0_4_) * auVar126._0_4_ *
               (float)local_378._0_4_) & -(uint)((float)0x34000000 < auVar99._0_4_);
    auVar59._4_4_ =
         (uint)(((float)0x40000000 - auVar99._4_4_ * auVar126._4_4_) * auVar126._4_4_ *
               (float)local_378._4_4_) & -(uint)((float)0x34000000 < auVar99._4_4_);
    auVar59._8_4_ =
         (uint)(((float)0x40000000 - auVar99._8_4_ * auVar126._8_4_) * auVar126._8_4_ * fStack_370)
         & -(uint)((float)0x34000000 < auVar99._8_4_);
    auVar66._0_12_ = auVar59 | auVar119;
    auVar66._12_4_ = auVar99._12_4_;
    *(undefined1 (*) [16])(puVar15 + 0xc) = auVar66;
    fVar79 = *(float *)(param_3 + 0x50);
    fVar89 = *(float *)(param_3 + 8);
    uVar20 = *puVar15;
    *puVar15 = uVar20;
    puVar15[1] = puVar15[1];
    puVar15[2] = puVar15[2];
    puVar15[3] = fVar89 * fVar79;
    uVar6 = *(undefined4 *)(phVar36 + 0x10);
    uVar7 = *(undefined4 *)(phVar36 + 0x14);
    *puVar15 = uVar20;
    puVar15[1] = uVar6;
    puVar15[2] = uVar7;
    puVar15[3] = fVar89 * fVar79;
    *(bool *)(puVar15 + 4) = 0.0 < *(float *)(phVar36 + 0x1c) || *(float *)(phVar36 + 0x1c) == 0.0;
    puVar15[5] = *(undefined4 *)(phVar36 + 0x18);
    uVar6 = *(undefined4 *)(phVar36 + 0x1c);
    *(undefined1 *)puVar15 = 0x12;
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x20);
    puVar15[6] = uVar6;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    *(undefined4 **)param_4 = puVar15 + 0x10;
    in_XMM7 = auVar124;
    goto LAB_0129ff28;
  case 7:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    local_c8 = (undefined1 *)CONCAT44(fStack_214,local_218);
    uStack_c0 = (hkpConstraintQueryIn *)CONCAT44(fStack_20c,fStack_210);
    _local_b8 = _local_1d8;
    uStack_a0 = *(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10 + 8);
    local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10);
    hk1dLinearBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 8:
    local_c8 = (undefined1 *)CONCAT44(fStack_214,local_218);
    uStack_c0 = (hkpConstraintQueryIn *)CONCAT44(fStack_20c,fStack_210);
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    local_98 = *(undefined8 **)(phVar36 + 4);
    _local_b8 = _local_1d8;
    uStack_a0 = *(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10 + 8);
    local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10);
    hk1dLinearBilateralConstraintUserTauBuildJacobian(&local_c8,param_3,param_4);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 9:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    local_98 = (undefined8 *)CONCAT44(*(undefined4 *)(phVar36 + 8),(undefined4)local_98);
    local_c8 = (undefined1 *)CONCAT44(fStack_214,local_218);
    uStack_c0 = (hkpConstraintQueryIn *)CONCAT44(fStack_20c,fStack_210);
    _local_b8 = _local_1d8;
    uStack_a0 = *(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10 + 8);
    local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + (ulong)(byte)phVar36[2] * 0x10);
    local_98 = *(undefined8 **)(phVar36 + 4);
    hk1dLinearLimitBuildJacobian(&local_c8,param_3,param_4);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 10:
    if ((phVar36[2] == (hkpBallSocketConstraintAtom)0x0) || (*(float *)(phVar36 + 4) <= 0.0)) {
      puVar11 = *(undefined1 **)param_4;
      *puVar11 = 3;
      puVar11[4] = 2;
      *(undefined1 **)param_4 = puVar11 + 0x10;
    }
    else {
      local_c8 = (undefined1 *)CONCAT44(fStack_214,local_218);
      uStack_c0 = (hkpConstraintQueryIn *)CONCAT44(fStack_20c,fStack_210);
      local_a8._0_4_ = *(float *)(phVar36 + 4);
      _local_b8 = *(undefined1 (*) [16])(local_208 + (ulong)(byte)phVar36[3] * 0x10);
      uStack_a0 = *(undefined8 *)(param_4 + 8);
      JacobianBuilder::_1dLinearFrictionBuildJacobian<hkpConstraintQueryIn>
                ((hkp1dLinearFrictionInfo *)&local_c8,param_3,param_4);
    }
    break;
  case 0xb:
    if ((phVar36[2] == (hkpBallSocketConstraintAtom)0x0) ||
       (lVar32 = *(long *)(phVar36 + 8), lVar32 == 0)) {
      puVar11 = *(undefined1 **)param_4;
      *puVar11 = 3;
      puVar11[4] = 2;
      *(undefined1 **)param_4 = puVar11 + 0x10;
    }
    else {
      uVar9 = *(undefined8 *)param_4;
      local_b8 = (undefined1  [8])0x0;
      hk1dLinearVelocityMotorBeginJacobian
                (local_208 + (ulong)(byte)phVar36[3] * 0x10,&local_218,param_3,uVar9,&local_c8);
      pfVar31 = (float *)((long)*(short *)(phVar36 + 6) + *(long *)(param_4 + 0x10));
      pcVar34 = (char *)(*(long *)(param_4 + 0x10) + (long)*(short *)(phVar36 + 4));
      fVar79 = *pfVar31;
      if (*pcVar34 == '\0') {
        *pcVar34 = '\x01';
        fVar79 = *(float *)(phVar36 + 0x10);
      }
      uStack_c0 = param_3;
      uStack_b0._0_4_ = *(float *)(phVar36 + 0x10) - fVar79;
      local_b8 = (undefined1  [8])**(undefined8 **)(param_4 + 8);
      lVar33 = (ulong)(byte)phVar36[3] * 0x10;
      uStack_b0._4_4_ =
           fVar79 - ((fStack_210 - fStack_1d0) * *(float *)(local_208 + lVar33 + 8) +
                    (fStack_214 - (float)local_1d8._4_4_) * *(float *)(local_208 + lVar33 + 4) +
                    (local_218 - (float)local_1d8._0_4_) * *(float *)(local_208 + lVar33));
      hkCalcMotorData(lVar32,&local_c8,&local_148);
      hk1dLinearVelocityMotorCommitJacobian(&local_148,param_3,uVar9,param_4);
      if (*(float *)(phVar36 + 0x10) != *pfVar31) {
        *pfVar31 = *(float *)(phVar36 + 0x10);
      }
    }
    goto LAB_012a1de6;
  case 0xc:
    hVar3 = phVar36[2];
    uVar46 = (ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 1)];
    local_c8 = *(undefined1 **)(local_208 + (ulong)(byte)hVar3 * 0x10 + -0x40);
    uStack_c0 = *(hkpConstraintQueryIn **)(local_208 + (ulong)(byte)hVar3 * 0x10 + -0x38);
    uVar40 = (ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 2)];
    local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar46);
    uStack_a0 = *(undefined8 *)(local_208 + uVar46 + 8);
    uStack_b0 = *(undefined8 *)(local_208 + uVar40 + 8);
    local_b8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar40);
    hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
    uStack_a0 = *(undefined8 *)(local_208 + uVar40 + 8);
    local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar40);
    local_b8 = (undefined1  [8])
               (CONCAT44(*(undefined4 *)(local_208 + uVar46 + 4),*(undefined4 *)(local_208 + uVar46)
                        ) ^ 0x8000000080000000);
    uStack_b0._0_4_ = (float)(*(uint *)(local_208 + uVar46 + 8) ^ 0x80000000);
    uStack_b0._4_4_ = (float)(*(uint *)(local_1f8 + (uVar46 - 4)) ^ 0x80000000);
    hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
    break;
  case 0xd:
    hVar3 = phVar36[5];
    if (hVar3 == (hkpBallSocketConstraintAtom)0x1) {
      lVar32 = (ulong)(byte)phVar36[3] * 0x10;
      fVar79 = *(float *)(local_208 + lVar32 + -0x40);
      fVar89 = *(float *)(local_208 + lVar32 + -0x3c);
      fVar91 = *(float *)(local_208 + lVar32 + -0x38);
      fVar78 = *(float *)(local_208 + lVar32 + -0x34);
      local_c8 = (undefined1 *)CONCAT44(fVar89,fVar79);
      uStack_c0 = (hkpConstraintQueryIn *)CONCAT44(fVar78,fVar91);
      lVar32 = (ulong)(byte)phVar36[4] * 0x10;
      local_a8._0_4_ = *(undefined4 *)(local_208 + lVar32);
      local_a8._4_4_ = *(undefined4 *)(local_208 + lVar32 + 4);
      uStack_a0._0_4_ = *(float *)(local_208 + lVar32 + 8);
      uStack_a0._4_4_ = *(float *)(local_1f8 + lVar32 + -4);
      auVar60._0_4_ = (float)local_a8._4_4_ * fVar79 - fVar89 * (float)local_a8._0_4_;
      auVar60._4_4_ = (float)uStack_a0 * fVar89 - fVar91 * (float)local_a8._4_4_;
      auVar60._8_4_ = (float)local_a8._0_4_ * fVar91 - fVar79 * (float)uStack_a0;
      uStack_b0._4_4_ = uStack_a0._4_4_ * fVar78 - fVar78 * uStack_a0._4_4_;
      local_b8 = auVar60._4_8_;
      uStack_b0._0_4_ = auVar60._0_4_;
      hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
    }
    else if (hVar3 == (hkpBallSocketConstraintAtom)0x2) {
      hVar3 = phVar36[4];
      uVar46 = (ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 1)];
      local_c8 = *(undefined1 **)(local_208 + (ulong)(byte)hVar3 * 0x10 + -0x40);
      uStack_c0 = *(hkpConstraintQueryIn **)(local_208 + (ulong)(byte)hVar3 * 0x10 + -0x38);
      uVar40 = (ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 2)];
      local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar46);
      uStack_a0 = *(undefined8 *)(local_208 + uVar46 + 8);
      uStack_b0 = *(undefined8 *)(local_208 + uVar40 + 8);
      local_b8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar40);
      hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
      uStack_a0 = *(undefined8 *)(local_208 + uVar40 + 8);
      local_a8 = (undefined1  [8])*(undefined8 *)(local_208 + uVar40);
      local_b8 = (undefined1  [8])
                 (CONCAT44(*(undefined4 *)(local_208 + uVar46 + 4),
                           *(undefined4 *)(local_208 + uVar46)) ^ 0x8000000080000000);
      uStack_b0._0_4_ = (float)(*(uint *)(local_208 + uVar46 + 8) ^ 0x80000000);
      uStack_b0._4_4_ = (float)(*(uint *)(local_1f8 + (uVar46 - 4)) ^ 0x80000000);
      hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
    }
    else if (hVar3 != (hkpBallSocketConstraintAtom)0x0) {
      phVar45 = phVar36;
      do {
        hVar3 = phVar45[2];
        uStack_b0 = *(undefined8 *)
                     (local_208 + ((ulong)(byte)(&DAT_014eb510)[(int)(uint)(byte)hVar3] - 0x38));
        local_b8 = (undefined1  [8])
                   *(undefined8 *)
                    (local_208 + ((ulong)(byte)(&DAT_014eb510)[(int)(uint)(byte)hVar3] - 0x40));
        local_c8 = *(undefined1 **)
                    (local_208 + ((ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 1)] - 0x40));
        uStack_c0 = *(hkpConstraintQueryIn **)
                     (local_208 + ((ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 1)] - 0x38));
        uStack_a0 = *(undefined8 *)
                     (local_208 + (ulong)(byte)(&DAT_014eb510)[(int)((byte)hVar3 + 2)] + 8);
        local_a8 = (undefined1  [8])
                   *(undefined8 *)(local_208 + (byte)(&DAT_014eb510)[(int)((byte)hVar3 + 2)]);
        hk1dAngularBilateralConstraintBuildJacobian(&local_c8,param_3,param_4);
        iVar44 = (int)phVar45;
        phVar45 = phVar45 + 1;
      } while ((1 - (int)phVar36) + iVar44 < (int)(uint)(byte)phVar36[5]);
    }
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    *(ulong *)(param_4 + 8) = *(long *)(param_4 + 8) + (ulong)(byte)phVar36[5] * 8;
    goto LAB_0129ff28;
  case 0xe:
    if (phVar36[2] == (hkpBallSocketConstraintAtom)0x0) goto LAB_012a177a;
    fVar134 = 0.0;
    lVar32 = (ulong)(byte)phVar36[3] * 0x10;
    fVar79 = *(float *)(local_208 + lVar32);
    fVar91 = *(float *)(local_208 + lVar32 + 4);
    fVar58 = *(float *)(local_208 + lVar32 + 8);
    fVar89 = *(float *)(phVar36 + 8);
    fVar72 = *(float *)(phVar36 + 0x10) * *(float *)(param_3 + 0x50);
    in_XMM7 = ZEXT416((uint)(*(float *)(phVar36 + 0x14) * *(float *)(param_3 + 0x54)));
    lVar32 = (ulong)(byte)phVar36[4] * 0x10;
    fVar78 = *(float *)(phVar36 + 0xc);
    fVar73 = *(float *)(local_208 + lVar32);
    fVar93 = *(float *)(local_208 + lVar32 + 4);
    fVar101 = *(float *)(local_208 + lVar32 + 8);
    fVar80 = fVar73 * *(float *)(local_208 + lVar32 + -0x40);
    fVar90 = fVar93 * *(float *)(local_208 + lVar32 + -0x3c);
    fVar92 = fVar101 * *(float *)(local_208 + lVar32 + -0x38);
    fVar103 = (fVar101 * fVar91 - fVar58 * fVar93) * *(float *)(local_208 + lVar32 + -0x40);
    fVar101 = (fVar73 * fVar58 - fVar79 * fVar101) * *(float *)(local_208 + lVar32 + -0x3c);
    fVar93 = (fVar93 * fVar79 - fVar91 * fVar73) * *(float *)(local_208 + lVar32 + -0x38);
    fVar73 = fVar93 + fVar101 + fVar103;
    fVar77 = fVar93 + fVar101 + fVar103;
    auVar87._0_8_ = CONCAT44(fVar77,fVar73);
    auVar87._8_4_ = fVar93 + fVar101 + fVar103;
    auVar87._12_4_ = fVar93 + fVar101 + fVar103;
    auVar129._8_4_ = auVar87._8_4_;
    auVar129._0_8_ = auVar87._0_8_;
    auVar129._12_4_ = auVar87._12_4_;
    auVar117._0_4_ = fVar92 + fVar90 + fVar80;
    auVar117._4_4_ = fVar92 + fVar90 + fVar80;
    auVar117._8_4_ = fVar92 + fVar90 + fVar80;
    auVar117._12_4_ = fVar92 + fVar90 + fVar80;
    auVar123 = divps(auVar129,auVar117);
    uVar50 = -(uint)(auVar117._0_4_ == 0.0);
    uVar52 = -(uint)(auVar117._4_4_ == 0.0);
    uVar54 = -(uint)(auVar117._8_4_ == 0.0);
    uVar56 = -(uint)(auVar117._12_4_ == 0.0);
    auVar124 = rcpps(auVar87,auVar123);
    fVar105 = auVar123._0_4_;
    fVar74 = auVar123._4_4_;
    fVar75 = auVar123._8_4_;
    fVar76 = auVar123._12_4_;
    uVar51 = -(uint)((float)0x3f800000 < ABS(fVar105));
    uVar53 = -(uint)((float)0x3f800000 < ABS(fVar74));
    uVar55 = -(uint)((float)0x3f800000 < ABS(fVar75));
    uVar57 = -(uint)((float)0x3f800000 < ABS(fVar76));
    fVar101 = (float)(~uVar51 & (uint)fVar105 |
                     (uint)-(((float)0x40000000 - fVar105 * auVar124._0_4_) * auVar124._0_4_) &
                     uVar51);
    fVar103 = (float)(~uVar53 & (uint)fVar74 |
                     (uint)-(((float)0x40000000 - fVar74 * auVar124._4_4_) * auVar124._4_4_) &
                     uVar53);
    fVar80 = (float)(~uVar55 & (uint)fVar75 |
                    (uint)-(((float)0x40000000 - fVar75 * auVar124._8_4_) * auVar124._8_4_) & uVar55
                    );
    fVar90 = (float)(~uVar57 & (uint)fVar76 |
                    (uint)-(((float)0x40000000 - fVar76 * auVar124._12_4_) * auVar124._12_4_) &
                    uVar57);
    fVar92 = fVar101 * fVar101;
    fVar94 = fVar103 * fVar103;
    fVar102 = fVar80 * fVar80;
    fVar104 = fVar90 * fVar90;
    fVar93 = g_vectorfConstants._864_4_;
    in_XMM12 = divps((undefined1  [16])g_vectorfConstants._48_16_,
                     (undefined1  [16])g_vectorfConstants._864_16_);
    fVar73 = (float)(~-(uint)(fVar73 == 0.0) & ((uint)fVar73 & 0x80000000 ^ 0x3fc90fdb) & uVar50 |
                    ~uVar50 & (-(uint)(auVar117._0_4_ < 0.0) & 0x40490fdb ^
                              (uint)fVar73 & 0x80000000)) +
             (float)(~(uVar50 | -(uint)(fVar73 == 0.0)) &
                    (uint)(((fVar92 + -1.0048817) * fVar92 + 3.768408) *
                           ((fVar92 + -3.8319519) * fVar92 + 5.503148) *
                           fVar92 * fVar101 * (fVar92 * 0.0028662258 + -0.007186844) *
                           ((fVar92 + 1.7041799) * fVar92 + 2.2365003) +
                          (float)(((uint)fVar105 & 0x80000000 | 0x3fc90fdb) & uVar51) + fVar101));
    fVar101 = -*(float *)(*(long *)(param_4 + 8) + 4);
    fVar92 = fVar73 - fVar101;
    fVar103 = ((float)(~-(uint)(fVar77 == 0.0) & ((uint)fVar77 & 0x80000000 ^ 0x3fc90fdb) & uVar52 |
                      ~uVar52 & (-(uint)(auVar117._4_4_ < 0.0) & 0x40490fdb ^
                                (uint)fVar77 & 0x80000000)) +
              (float)(~(uVar52 | -(uint)(fVar77 == 0.0)) &
                     (uint)(((fVar94 + -1.0048817) * fVar94 + 3.768408) *
                            ((fVar94 + -3.8319519) * fVar94 + 5.503148) *
                            fVar94 * fVar103 * (fVar94 * 0.0028662258 + -0.007186844) *
                            ((fVar94 + 1.7041799) * fVar94 + 2.2365003) +
                           (float)(((uint)fVar74 & 0x80000000 | 0x3fc90fdb) & uVar53) + fVar103))) -
              fVar101;
    fVar77 = ((float)(~-(uint)(auVar87._8_4_ == 0.0) &
                      ((uint)auVar87._8_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar54 |
                     ~uVar54 & (-(uint)(auVar117._8_4_ < 0.0) & 0x40490fdb ^
                               (uint)auVar87._8_4_ & 0x80000000)) +
             (float)(~(uVar54 | -(uint)(auVar87._8_4_ == 0.0)) &
                    (uint)(((fVar102 + -1.0048817) * fVar102 + 3.768408) *
                           ((fVar102 + -3.8319519) * fVar102 + 5.503148) *
                           fVar102 * fVar80 * (fVar102 * 0.0028662258 + -0.007186844) *
                           ((fVar102 + 1.7041799) * fVar102 + 2.2365003) +
                          (float)(((uint)fVar75 & 0x80000000 | 0x3fc90fdb) & uVar55) + fVar80))) -
             fVar101;
    fVar101 = ((float)(~-(uint)(auVar87._12_4_ == 0.0) &
                       ((uint)auVar87._12_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar56 |
                      ~uVar56 & (-(uint)(auVar117._12_4_ < 0.0) & 0x40490fdb ^
                                (uint)auVar87._12_4_ & 0x80000000)) +
              (float)(~(uVar56 | -(uint)(auVar87._12_4_ == 0.0)) &
                     (uint)(((fVar104 + -1.0048817) * fVar104 + 3.768408) *
                            ((fVar104 + -3.8319519) * fVar104 + 5.503148) *
                            fVar104 * fVar90 * (fVar104 * 0.0028662258 + -0.007186844) *
                            ((fVar104 + 1.7041799) * fVar104 + 2.2365003) +
                           (float)(((uint)fVar76 & 0x80000000 | 0x3fc90fdb) & uVar57) + fVar90))) -
              fVar101;
    do {
      fVar104 = (fVar92 + (float)0x40490fdb) * in_XMM12._0_4_;
      fVar105 = (fVar103 + (float)0x40490fdb) * in_XMM12._4_4_;
      fVar74 = (fVar77 + (float)0x40490fdb) * in_XMM12._8_4_;
      fVar75 = (fVar101 + (float)0x40490fdb) * in_XMM12._12_4_;
      fVar80 = ((fVar104 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      fVar90 = ((fVar105 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      fVar94 = ((fVar74 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      fVar102 = ((fVar75 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      fVar80 = (float)((uint)fVar104 & -(uint)(8388608.0 < ABS(fVar104)) |
                      ~-(uint)(8388608.0 < ABS(fVar104)) &
                      (uint)((float)(int)-(uint)(fVar104 < fVar80) + fVar80));
      fVar134 = fVar134 + fVar80;
      fVar92 = fVar92 - fVar80 * fVar93;
      fVar103 = fVar103 - (float)((uint)fVar105 & -(uint)(8388608.0 < ABS(fVar105)) |
                                 ~-(uint)(8388608.0 < ABS(fVar105)) &
                                 (uint)((float)(int)-(uint)(fVar105 < fVar90) + fVar90)) *
                          g_vectorfConstants._868_4_;
      fVar77 = fVar77 - (float)((uint)fVar74 & -(uint)(8388608.0 < ABS(fVar74)) |
                               ~-(uint)(8388608.0 < ABS(fVar74)) &
                               (uint)((float)(int)-(uint)(fVar74 < fVar94) + fVar94)) *
                        g_vectorfConstants._872_4_;
      fVar101 = fVar101 - (float)((uint)fVar75 & -(uint)(8388608.0 < ABS(fVar75)) |
                                 ~-(uint)(8388608.0 < ABS(fVar75)) &
                                 (uint)((float)(int)-(uint)(fVar75 < fVar102) + fVar102)) *
                          g_vectorfConstants._876_4_;
      auVar88._0_4_ = -(uint)(fVar92 < (float)0x40490fdb) & (uint)fVar92;
      auVar88._4_4_ = -(uint)(fVar103 < (float)0x40490fdb) & (uint)fVar103;
      auVar88._8_4_ = -(uint)(fVar77 < (float)0x40490fdb) & (uint)fVar77;
      auVar88._12_4_ = -(uint)(fVar101 < (float)0x40490fdb) & (uint)fVar101;
      auVar118._0_8_ =
           CONCAT44(~-(uint)(fVar103 < (float)0x40490fdb),~-(uint)(fVar92 < (float)0x40490fdb)) &
           0x40490fdb40490fdb;
      auVar118._8_4_ = ~-(uint)(fVar77 < (float)0x40490fdb) & 0x40490fdb;
      auVar118._12_4_ = ~-(uint)(fVar101 < (float)0x40490fdb) & 0x40490fdb;
      auVar19._8_4_ = 0xc0490fdb;
      auVar19._0_8_ = 0xc0490fdbc0490fdb;
      auVar19._12_4_ = 0xc0490fdb;
      auVar124 = maxps(auVar88 | auVar118,auVar19);
    } while (auVar124._0_4_ != fVar92);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    fVar73 = fVar73 - fVar134 * fVar93;
LAB_012a099a:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x20);
    lVar32 = *(long *)(param_3 + 0x30);
    pfVar31 = *(float **)param_4;
    lVar33 = *(long *)(param_3 + 0x38);
    fVar93 = *(float *)(lVar32 + 0x5c);
    fVar92 = -fVar79;
    fVar94 = -fVar91;
    fVar102 = -fVar58;
    fVar101 = *(float *)(lVar32 + 0x4c);
    fVar103 = *(float *)(lVar32 + 0x6c);
    fVar77 = fVar79 * *(float *)(lVar32 + 0x40) + fVar91 * *(float *)(lVar32 + 0x50) +
             fVar58 * *(float *)(lVar32 + 0x60);
    fVar80 = fVar79 * *(float *)(lVar32 + 0x44) + fVar91 * *(float *)(lVar32 + 0x54) +
             fVar58 * *(float *)(lVar32 + 100);
    fVar90 = fVar79 * *(float *)(lVar32 + 0x48) + fVar91 * *(float *)(lVar32 + 0x58) +
             fVar58 * *(float *)(lVar32 + 0x68);
    *pfVar31 = fVar77;
    pfVar31[1] = fVar80;
    pfVar31[2] = fVar90;
    pfVar31[3] = fVar79 * fVar101 + fVar91 * fVar93 + fVar58 * fVar103;
    fVar79 = *(float *)(lVar33 + 0x5c);
    fVar91 = *(float *)(lVar33 + 0x4c);
    fVar58 = *(float *)(lVar33 + 0x6c);
    fVar93 = fVar92 * *(float *)(lVar33 + 0x40) + fVar94 * *(float *)(lVar33 + 0x50) +
             fVar102 * *(float *)(lVar33 + 0x60);
    fVar101 = fVar92 * *(float *)(lVar33 + 0x44) + fVar94 * *(float *)(lVar33 + 0x54) +
              fVar102 * *(float *)(lVar33 + 100);
    fVar103 = fVar92 * *(float *)(lVar33 + 0x48) + fVar94 * *(float *)(lVar33 + 0x58) +
              fVar102 * *(float *)(lVar33 + 0x68);
    pfVar31[4] = fVar93;
    pfVar31[5] = fVar101;
    pfVar31[6] = fVar103;
    pfVar31[7] = fVar92 * fVar91 + fVar94 * fVar79 + fVar102 * fVar58;
    fVar79 = fVar77 * fVar77 * *(float *)(lVar32 + 0x30) +
             fVar93 * fVar93 * *(float *)(lVar33 + 0x30);
    fVar91 = fVar80 * fVar80 * *(float *)(lVar32 + 0x34) +
             fVar101 * fVar101 * *(float *)(lVar33 + 0x34);
    fVar58 = fVar90 * fVar90 * *(float *)(lVar32 + 0x38) +
             fVar103 * fVar103 * *(float *)(lVar33 + 0x38);
    auVar120._4_4_ = fVar79;
    auVar120._0_4_ = fVar79;
    auVar120._8_4_ = fVar79;
    auVar120._12_4_ = fVar79;
    auVar61._0_4_ = fVar58 + fVar91 + fVar79 + (float)0x34000000;
    auVar61._4_4_ = fVar58 + fVar91 + fVar79 + (float)0x34000000;
    auVar61._8_4_ = fVar58 + fVar91 + fVar79 + (float)0x34000000;
    auVar61._12_4_ = fVar58 + fVar91 + fVar79 + (float)0x34000000;
    in_XMM4 = rcpps(auVar120,auVar61);
    in_XMM5._0_4_ = ((float)0x40000000 - auVar61._0_4_ * in_XMM4._0_4_) * in_XMM4._0_4_;
    in_XMM5._4_4_ = ((float)0x40000000 - auVar61._4_4_ * in_XMM4._4_4_) * in_XMM4._4_4_;
    in_XMM5._8_4_ = ((float)0x40000000 - auVar61._8_4_ * in_XMM4._8_4_) * in_XMM4._8_4_;
    in_XMM5._12_4_ = ((float)0x40000000 - auVar61._12_4_ * in_XMM4._12_4_) * in_XMM4._12_4_;
    *pfVar31 = fVar77;
    pfVar31[1] = fVar80;
    pfVar31[2] = fVar90;
    pfVar31[3] = fVar72 * in_XMM5._12_4_;
    fVar79 = -*(float *)(param_3 + 8);
    pfVar31[7] = fVar73 * fVar79;
    *(float **)param_4 = pfVar31 + 0xc;
    pfVar31[8] = fVar89 * fVar72 * fVar79;
    pfVar31[9] = fVar78 * fVar72 * fVar79;
    pfVar31[10] = fVar72;
    pfVar31[0xb] = in_XMM7._0_4_;
    *(undefined1 *)pfVar31 = 0xd;
    goto LAB_0129ff28;
  case 0xf:
    fVar89 = *(float *)(phVar36 + 8);
    fVar78 = *(float *)(phVar36 + 0xc);
    lVar32 = (ulong)(byte)phVar36[3] * 0x10;
    fVar79 = *(float *)(local_208 + lVar32);
    fVar91 = *(float *)(local_208 + lVar32 + 4);
    fVar58 = *(float *)(local_208 + lVar32 + 8);
    lVar33 = (ulong)(byte)phVar36[4] * 0x10;
    fVar103 = *(float *)(local_208 + lVar32 + -0x40) + fVar79;
    fVar77 = *(float *)(local_208 + lVar32 + -0x3c) + fVar91;
    fVar80 = *(float *)(local_208 + lVar32 + -0x38) + fVar58;
    fVar72 = fVar103 * fVar103;
    fVar73 = fVar77 * fVar77;
    fVar93 = fVar80 * fVar80;
    auVar81._0_4_ = fVar93 + fVar73 + fVar72;
    auVar81._4_4_ = fVar93 + fVar73 + fVar72;
    auVar81._8_4_ = fVar93 + fVar73 + fVar72;
    auVar81._12_4_ = fVar93 + fVar73 + fVar72;
    auVar124 = rsqrtps(in_XMM4,auVar81);
    fVar72 = auVar124._0_4_;
    fVar73 = auVar124._4_4_;
    fVar93 = auVar124._8_4_;
    fVar101 = auVar124._12_4_;
    auVar106._0_4_ =
         (float)(~-(uint)(auVar81._0_4_ <= 0.0) &
                (uint)(fVar72 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar81._0_4_ * fVar72 * fVar72) * auVar81._0_4_));
    auVar106._4_4_ =
         (float)(~-(uint)(auVar81._4_4_ <= 0.0) &
                (uint)(fVar73 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar81._4_4_ * fVar73 * fVar73) * auVar81._4_4_));
    auVar106._8_4_ =
         (float)(~-(uint)(auVar81._8_4_ <= 0.0) &
                (uint)(fVar93 * (float)0x3f000000 *
                       ((float)0x40400000 - auVar81._8_4_ * fVar93 * fVar93) * auVar81._8_4_));
    auVar106._12_4_ =
         ~-(uint)(auVar81._12_4_ <= 0.0) &
         (uint)(fVar101 * (float)0x3f000000 *
                ((float)0x40400000 - auVar81._12_4_ * fVar101 * fVar101) * auVar81._12_4_);
    if (1e-16 < auVar106._0_4_) {
      auVar124 = rcpps(auVar81,auVar106);
      fVar72 = auVar106._0_4_ * (float)0x3f000000;
      fVar79 = ((float)0x40000000 - auVar106._0_4_ * auVar124._0_4_) * auVar124._0_4_ * fVar103;
      fVar91 = ((float)0x40000000 - auVar106._4_4_ * auVar124._4_4_) * auVar124._4_4_ * fVar77;
      fVar58 = ((float)0x40000000 - auVar106._8_4_ * auVar124._8_4_) * auVar124._8_4_ * fVar80;
    }
    else {
      fVar72 = 0.0;
    }
    fVar93 = *(float *)(local_208 + lVar33 + 4) * fVar79 - *(float *)(local_208 + lVar33) * fVar91;
    fVar101 = *(float *)(local_208 + lVar33 + 8) * fVar91 -
              *(float *)(local_208 + lVar33 + 4) * fVar58;
    fVar80 = *(float *)(local_208 + lVar33) * fVar58 - *(float *)(local_208 + lVar33 + 8) * fVar79;
    fVar103 = fVar101 * *(float *)(local_208 + lVar33 + -0x40);
    fVar77 = fVar80 * *(float *)(local_208 + lVar33 + -0x3c);
    fVar90 = fVar93 * *(float *)(local_208 + lVar33 + -0x38);
    fVar73 = (fVar58 * fVar80 - fVar93 * fVar91) * *(float *)(local_208 + lVar33 + -0x40);
    fVar93 = (fVar79 * fVar93 - fVar101 * fVar58) * *(float *)(local_208 + lVar33 + -0x3c);
    fVar101 = (fVar91 * fVar101 - fVar80 * fVar79) * *(float *)(local_208 + lVar33 + -0x38);
    auVar95._0_4_ = fVar90 + fVar77 + fVar103;
    auVar95._4_4_ = fVar90 + fVar77 + fVar103;
    auVar95._8_4_ = fVar90 + fVar77 + fVar103;
    auVar95._12_4_ = fVar90 + fVar77 + fVar103;
    auVar82._0_4_ = fVar101 + fVar93 + fVar73;
    auVar82._4_4_ = fVar101 + fVar93 + fVar73;
    auVar82._8_4_ = fVar101 + fVar93 + fVar73;
    auVar82._12_4_ = fVar101 + fVar93 + fVar73;
    auVar124 = divps(auVar95,auVar82);
    uVar50 = -(uint)(auVar82._0_4_ == 0.0);
    auVar123 = rcpps(in_XMM7,auVar124);
    fVar73 = auVar124._0_4_;
    uVar51 = -(uint)((float)0x3f800000 < ABS(fVar73));
    fVar101 = (float)(~uVar51 & (uint)fVar73 |
                     (uint)-(((float)0x40000000 - fVar73 * auVar123._0_4_) * auVar123._0_4_) &
                     uVar51);
    fVar93 = fVar101 * fVar101;
    uVar40 = CONCAT44(auVar95._4_4_,auVar95._0_4_);
    in_XMM12._0_8_ =
         (uVar40 & 0xffffffff80000000 ^ 0x3fc90fdb) & 0x80000000ffffffff ^ 0x3fc90fdb00000000;
    in_XMM12._8_4_ = (float)((uint)auVar95._8_4_ & 0x80000000 ^ 0x3fc90fdb);
    in_XMM12._12_4_ = (float)((uint)auVar95._12_4_ & 0x80000000 ^ 0x3fc90fdb);
    in_XMM7 = ZEXT416((uint)(*(float *)(phVar36 + 0x14) * *(float *)(param_3 + 0x54)));
    fVar73 = (float)(~-(uint)(auVar95._0_4_ == 0.0) &
                     ((uint)auVar95._0_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar50 |
                    ~uVar50 & (-(uint)(auVar82._0_4_ < 0.0) & 0x40490fdb ^
                              (uint)auVar95._0_4_ & 0x80000000)) +
             (float)(~(uVar50 | -(uint)(auVar95._0_4_ == 0.0)) &
                    (uint)(((fVar93 + -1.0048817) * fVar93 + 3.768408) *
                           ((fVar93 + -3.8319519) * fVar93 + 5.503148) *
                           fVar93 * fVar101 * (fVar93 * 0.0028662258 + -0.007186844) *
                           ((fVar93 + 1.7041799) * fVar93 + 2.2365003) +
                          (float)(((uint)fVar73 & 0x80000000 | 0x3fc90fdb) & uVar51) + fVar101));
    fVar93 = *(float *)(phVar36 + 0x10);
    fVar101 = *(float *)(param_3 + 0x50);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    fVar72 = fVar93 * fVar101 * fVar72 * fVar72;
    goto LAB_012a099a;
  case 0x10:
    auVar124 = *(undefined1 (*) [16])(local_208 + (ulong)(byte)phVar36[4] * 0x10);
    fVar79 = auVar124._0_4_;
    fVar91 = auVar124._4_4_;
    fVar58 = auVar124._8_4_;
    auVar124 = *(undefined1 (*) [16])(local_208 + (ulong)(byte)phVar36[3] * 0x10 + -0x40);
    fVar89 = auVar124._0_4_;
    fVar78 = auVar124._4_4_;
    fVar72 = auVar124._8_4_;
    fVar103 = fVar91 * fVar89 - fVar78 * fVar79;
    fVar77 = fVar58 * fVar78 - fVar72 * fVar91;
    fVar80 = fVar79 * fVar72 - fVar89 * fVar58;
    fVar73 = fVar77 * fVar77;
    fVar93 = fVar80 * fVar80;
    fVar101 = fVar103 * fVar103;
    in_XMM5._4_4_ = fVar73;
    in_XMM5._0_4_ = fVar73;
    in_XMM5._8_4_ = fVar73;
    in_XMM5._12_4_ = fVar73;
    in_XMM4._0_4_ = fVar93 + fVar73;
    in_XMM4._4_4_ = fVar93 + fVar73;
    in_XMM4._8_4_ = fVar93 + fVar73;
    in_XMM4._12_4_ = fVar93 + fVar73;
    auVar68._0_4_ = fVar101 + in_XMM4._0_4_;
    auVar68._4_4_ = fVar101 + in_XMM4._4_4_;
    auVar68._8_4_ = fVar101 + in_XMM4._8_4_;
    auVar68._12_4_ = fVar101 + in_XMM4._12_4_;
    if (auVar68._0_4_ < (float)0x34000000) {
LAB_012a177a:
      puVar11 = *(undefined1 **)param_4;
      param_1 = (hkpConstraintAtom *)(phVar36 + 0x20);
      *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
      *puVar11 = 3;
      puVar11[4] = 1;
      *(undefined1 **)param_4 = puVar11 + 0x10;
      goto LAB_0129ff28;
    }
    auVar124 = rsqrtps(in_XMM4,auVar68);
    fVar79 = fVar79 * fVar89;
    fVar91 = fVar91 * fVar78;
    fVar58 = fVar58 * fVar72;
    fVar89 = *(float *)(phVar36 + 8);
    fVar78 = *(float *)(phVar36 + 0xc);
    fVar72 = auVar124._0_4_;
    fVar73 = auVar124._4_4_;
    fVar93 = auVar124._8_4_;
    fVar101 = auVar124._12_4_;
    fVar102 = fVar72 * (float)0x3f000000 * ((float)0x40400000 - auVar68._0_4_ * fVar72 * fVar72);
    fVar104 = fVar73 * (float)0x3f000000 * ((float)0x40400000 - auVar68._4_4_ * fVar73 * fVar73);
    fVar105 = fVar93 * (float)0x3f000000 * ((float)0x40400000 - auVar68._8_4_ * fVar93 * fVar93);
    fVar72 = auVar68._0_4_ * fVar102;
    fVar73 = auVar68._4_4_ * fVar104;
    auVar69._0_8_ = CONCAT44(fVar73,fVar72);
    auVar69._8_4_ = auVar68._8_4_ * fVar105;
    auVar69._12_4_ =
         auVar68._12_4_ *
         fVar101 * (float)0x3f000000 * ((float)0x40400000 - auVar68._12_4_ * fVar101 * fVar101);
    auVar100._0_4_ = fVar58 + fVar91 + fVar79;
    auVar100._4_4_ = fVar58 + fVar91 + fVar79;
    auVar100._8_4_ = fVar58 + fVar91 + fVar79;
    auVar100._12_4_ = fVar58 + fVar91 + fVar79;
    auVar131._8_4_ = auVar69._8_4_;
    auVar131._0_8_ = auVar69._0_8_;
    auVar131._12_4_ = auVar69._12_4_;
    auVar123 = divps(auVar131,auVar100);
    uVar50 = -(uint)(auVar100._0_4_ == 0.0);
    uVar52 = -(uint)(auVar100._4_4_ == 0.0);
    uVar54 = -(uint)(auVar100._8_4_ == 0.0);
    uVar56 = -(uint)(auVar100._12_4_ == 0.0);
    in_XMM12._4_4_ = (float)-(uint)(fVar73 == 0.0);
    in_XMM12._0_4_ = (float)-(uint)(fVar72 == 0.0);
    in_XMM12._8_4_ = (float)-(uint)(auVar69._8_4_ == 0.0);
    in_XMM12._12_4_ = (float)-(uint)(auVar69._12_4_ == 0.0);
    auVar124 = rcpps(auVar69,auVar123);
    fVar74 = auVar123._0_4_;
    fVar75 = auVar123._4_4_;
    fVar76 = auVar123._8_4_;
    fVar134 = auVar123._12_4_;
    uVar51 = -(uint)((float)0x3f800000 < ABS(fVar74));
    uVar53 = -(uint)((float)0x3f800000 < ABS(fVar75));
    uVar55 = -(uint)((float)0x3f800000 < ABS(fVar76));
    uVar57 = -(uint)((float)0x3f800000 < ABS(fVar134));
    fVar79 = (float)(~uVar51 & (uint)fVar74 |
                    (uint)-(((float)0x40000000 - fVar74 * auVar124._0_4_) * auVar124._0_4_) & uVar51
                    );
    fVar91 = (float)(~uVar53 & (uint)fVar75 |
                    (uint)-(((float)0x40000000 - fVar75 * auVar124._4_4_) * auVar124._4_4_) & uVar53
                    );
    fVar58 = (float)(~uVar55 & (uint)fVar76 |
                    (uint)-(((float)0x40000000 - fVar76 * auVar124._8_4_) * auVar124._8_4_) & uVar55
                    );
    fVar93 = (float)(~uVar57 & (uint)fVar134 |
                    (uint)-(((float)0x40000000 - fVar134 * auVar124._12_4_) * auVar124._12_4_) &
                    uVar57);
    fVar101 = fVar79 * fVar79;
    fVar90 = fVar91 * fVar91;
    fVar92 = fVar58 * fVar58;
    fVar94 = fVar93 * fVar93;
    hVar3 = phVar36[5];
    auVar115._4_4_ = uVar52;
    auVar115._0_4_ = uVar50;
    auVar115._8_4_ = uVar54;
    auVar115._12_4_ = uVar56;
    auVar115 = auVar115 | in_XMM12;
    fVar79 = (float)(~-(uint)(fVar72 == 0.0) & ((uint)fVar72 & 0x80000000 ^ 0x3fc90fdb) & uVar50 |
                    ~uVar50 & (-(uint)(auVar100._0_4_ < 0.0) & 0x40490fdb ^
                              (uint)fVar72 & 0x80000000)) +
             (float)(~auVar115._0_4_ &
                    (uint)(((fVar101 + -1.0048817) * fVar101 + 3.768408) *
                           ((fVar101 + -3.8319519) * fVar101 + 5.503148) *
                           fVar101 * fVar79 * (fVar101 * 0.0028662258 + -0.007186844) *
                           ((fVar101 + 1.7041799) * fVar101 + 2.2365003) +
                          (float)(((uint)fVar74 & 0x80000000 | 0x3fc90fdb) & uVar51) + fVar79));
    fVar91 = (float)(~-(uint)(fVar73 == 0.0) & ((uint)fVar73 & 0x80000000 ^ 0x3fc90fdb) & uVar52 |
                    ~uVar52 & (-(uint)(auVar100._4_4_ < 0.0) & 0x40490fdb ^
                              (uint)fVar73 & 0x80000000)) +
             (float)(~auVar115._4_4_ &
                    (uint)(((fVar90 + -1.0048817) * fVar90 + 3.768408) *
                           ((fVar90 + -3.8319519) * fVar90 + 5.503148) *
                           fVar90 * fVar91 * (fVar90 * 0.0028662258 + -0.007186844) *
                           ((fVar90 + 1.7041799) * fVar90 + 2.2365003) +
                          (float)(((uint)fVar75 & 0x80000000 | 0x3fc90fdb) & uVar53) + fVar91));
    fVar58 = (float)(~-(uint)(auVar69._8_4_ == 0.0) &
                     ((uint)auVar69._8_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar54 |
                    ~uVar54 & (-(uint)(auVar100._8_4_ < 0.0) & 0x40490fdb ^
                              (uint)auVar69._8_4_ & 0x80000000)) +
             (float)(~auVar115._8_4_ &
                    (uint)(((fVar92 + -1.0048817) * fVar92 + 3.768408) *
                           ((fVar92 + -3.8319519) * fVar92 + 5.503148) *
                           fVar92 * fVar58 * (fVar92 * 0.0028662258 + -0.007186844) *
                           ((fVar92 + 1.7041799) * fVar92 + 2.2365003) +
                          (float)(((uint)fVar76 & 0x80000000 | 0x3fc90fdb) & uVar55) + fVar58));
    fVar72 = (float)(~-(uint)(auVar69._12_4_ == 0.0) &
                     ((uint)auVar69._12_4_ & 0x80000000 ^ 0x3fc90fdb) & uVar56 |
                    ~uVar56 & (-(uint)(auVar100._12_4_ < 0.0) & 0x40490fdb ^
                              (uint)auVar69._12_4_ & 0x80000000)) +
             (float)(~auVar115._12_4_ &
                    (uint)(((fVar94 + -1.0048817) * fVar94 + 3.768408) *
                           ((fVar94 + -3.8319519) * fVar94 + 5.503148) *
                           fVar94 * fVar93 * (fVar94 * 0.0028662258 + -0.007186844) *
                           ((fVar94 + 1.7041799) * fVar94 + 2.2365003) +
                          (float)(((uint)fVar134 & 0x80000000 | 0x3fc90fdb) & uVar57) + fVar93));
    lVar32 = (ulong)(~(((uint)(byte)hVar3 - (uint)(byte)hVar3) - (uint)((byte)hVar3 == 0)) & 0x3c) *
             4;
    uVar50 = *(uint *)(&DAT_014eb410 + lVar32);
    uVar51 = *(uint *)(&UNK_014eb414 + lVar32);
    uVar52 = *(uint *)(&UNK_014eb418 + lVar32);
    auVar116._0_4_ = ~uVar50 & (uint)fVar79;
    auVar116._4_4_ = ~uVar51 & (uint)fVar91;
    auVar116._8_4_ = ~uVar52 & (uint)fVar58;
    auVar116._12_4_ = ~*(uint *)(&UNK_014eb41c + lVar32) & (uint)fVar72;
    in_XMM7 = ZEXT416((uint)(*(float *)(phVar36 + 0x14) * *(float *)(param_3 + 0x54)));
    auVar132._0_4_ = (uint)((float)0x3fc90fdb - fVar79) & uVar50;
    auVar132._4_4_ = (uint)((float)0x3fc90fdb - fVar91) & uVar51;
    auVar132._8_4_ = (uint)((float)0x3fc90fdb - fVar58) & uVar52;
    auVar132._12_4_ = (uint)((float)0x3fc90fdb - fVar72) & *(uint *)(&UNK_014eb41c + lVar32);
    auVar133 = auVar132 | auVar116;
    fVar72 = *(float *)(phVar36 + 0x10) * *(float *)(param_3 + 0x50);
    fVar79 = (float)(uVar50 & 0x80000000 ^ 0xbf800000) * fVar77 * fVar102;
    fVar91 = (float)(uVar51 & 0x80000000 ^ 0xbf800000) * fVar80 * fVar104;
    fVar58 = (float)(uVar52 & 0x80000000 ^ 0xbf800000) * fVar103 * fVar105;
    if (1 < (byte)phVar36[6]) {
      pfVar31 = (float *)((ulong)(byte)phVar36[6] + *(long *)(param_4 + 0x10));
      fVar73 = *pfVar31;
      fVar103 = *(float *)(param_3 + 0xc) * 0.5;
      fVar101 = auVar133._0_4_ - fVar73;
      fVar93 = fVar73 * 0.05;
      if (fVar73 * 0.05 <= fVar103) {
        fVar93 = fVar103;
      }
      fVar77 = -*(float *)(*(long *)(param_4 + 8) + 4) - fVar101;
      in_XMM12 = ZEXT416((uint)fVar77);
      fVar73 = fVar73 - fVar93;
      auVar133._0_4_ = fVar101 + fVar93;
      if (((fVar93 + fVar93 + fVar103) * 0.5 < -fVar77) &&
         (-*(float *)(*(long *)(param_4 + 8) + 4) != 0.0)) {
        fVar73 = fVar73 - fVar77;
        auVar133._0_4_ = auVar133._0_4_ + fVar77;
      }
      if (fVar73 <= 1.1920929e-07) {
        fVar73 = 1.1920929e-07;
      }
      *pfVar31 = fVar73;
    }
    fVar73 = auVar133._0_4_;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_012a099a;
  case 0x11:
    if ((phVar36[2] == (hkpBallSocketConstraintAtom)0x0) || (*(float *)(phVar36 + 8) == 0.0)) {
      hVar3 = phVar36[4];
      puVar11 = *(undefined1 **)param_4;
      *puVar11 = 3;
      puVar11[4] = (char)hVar3 * '\x02';
      *(undefined1 **)param_4 = puVar11 + 0x10;
    }
    else {
      local_c8 = local_208 + (ulong)(byte)phVar36[3] * 0x10 + -0x40;
      local_b8[4] = phVar36[4];
      local_b8._0_4_ = *(float *)(phVar36 + 8);
      local_b8._5_3_ = 0;
      uStack_c0 = *(hkpConstraintQueryIn **)(param_4 + 8);
      FUN_0129c740(&local_c8,param_3,param_4);
    }
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + (long)(int)((uint)(byte)phVar36[4] * 2) * 8;
    goto LAB_0129ff28;
  case 0x12:
    FUN_0129d020(phVar36,param_3,&local_248,local_208);
LAB_012a1de6:
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x10;
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x20);
    goto LAB_0129ff28;
  case 0x13:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x60);
    FUN_0129e400(phVar36,param_3,&local_248,local_208);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x30;
    goto LAB_0129ff28;
  case 0x14:
    in_XMM5 = *(undefined1 (*) [16])(phVar36 + 0x10);
    in_XMM7._4_4_ = fStack_214;
    in_XMM7._0_4_ = local_218;
    in_XMM7._8_4_ = fStack_210;
    in_XMM7._12_4_ = fStack_20c;
    fVar78 = in_XMM5._0_4_ - local_218;
    fVar58 = in_XMM5._4_4_ - fStack_214;
    fVar72 = in_XMM5._8_4_ - fStack_210;
    in_XMM4 = *(undefined1 (*) [16])(phVar36 + 0x20);
    local_58 = *(undefined8 *)(phVar36 + 0x30);
    fVar73 = (float)local_1d8._0_4_ - in_XMM4._0_4_;
    fVar93 = (float)local_1d8._4_4_ - in_XMM4._4_4_;
    fVar101 = fStack_1d0 - in_XMM4._8_4_;
    fVar79 = fVar78 * fVar78;
    fVar89 = fVar58 * fVar58;
    fVar91 = fVar72 * fVar72;
    local_c8 = *(undefined1 **)(param_3 + 0x30);
    uStack_c0 = *(hkpConstraintQueryIn **)(param_3 + 0x38);
    auVar70._0_4_ = fVar91 + fVar89 + fVar79;
    auVar70._4_4_ = fVar91 + fVar89 + fVar79;
    auVar70._8_4_ = fVar91 + fVar89 + fVar79;
    auVar70._12_4_ = fVar91 + fVar89 + fVar79;
    if (g_vectorfConstants._560_4_ < auVar70._0_4_) {
      auVar124 = rsqrtps(in_XMM12,auVar70);
      fVar79 = auVar124._0_4_;
      fVar89 = auVar124._4_4_;
      fVar91 = auVar124._8_4_;
      fVar103 = auVar124._12_4_;
      in_XMM12._0_4_ = (float)0x40400000 - auVar70._0_4_ * fVar79 * fVar79;
      in_XMM12._4_4_ = (float)0x40400000 - auVar70._4_4_ * fVar89 * fVar89;
      in_XMM12._8_4_ = (float)0x40400000 - auVar70._8_4_ * fVar91 * fVar91;
      in_XMM12._12_4_ = (float)0x40400000 - auVar70._12_4_ * fVar103 * fVar103;
      local_98 = (undefined8 *)
                 CONCAT44((float)(~-(uint)(auVar70._4_4_ <= 0.0) &
                                 (uint)(fVar89 * (float)0x3f000000 * in_XMM12._4_4_)) * fVar58,
                          (float)(~-(uint)(auVar70._0_4_ <= 0.0) &
                                 (uint)(fVar79 * (float)0x3f000000 * in_XMM12._0_4_)) * fVar78);
      uStack_90 = (undefined8 *)
                  CONCAT44((float)(~-(uint)(auVar70._12_4_ <= 0.0) &
                                  (uint)(fVar103 * (float)0x3f000000 * in_XMM12._12_4_)) *
                           (in_XMM5._12_4_ - fStack_20c),
                           (float)(~-(uint)(auVar70._8_4_ <= 0.0) &
                                  (uint)(fVar91 * (float)0x3f000000 * in_XMM12._8_4_)) * fVar72);
    }
    else {
      local_98 = (undefined8 *)0x3f800000;
      uStack_90 = (undefined8 *)0;
    }
    fVar79 = fVar73 * fVar73;
    fVar89 = fVar93 * fVar93;
    fVar91 = fVar101 * fVar101;
    auVar71._0_4_ = fVar91 + fVar89 + fVar79;
    auVar71._4_4_ = fVar91 + fVar89 + fVar79;
    auVar71._8_4_ = fVar91 + fVar89 + fVar79;
    auVar71._12_4_ = fVar91 + fVar89 + fVar79;
    if (g_vectorfConstants._560_4_ < auVar71._0_4_) {
      auVar124 = rsqrtps((undefined1  [16])g_vectorfConstants._560_16_,auVar71);
      fVar79 = auVar124._0_4_;
      fVar89 = auVar124._4_4_;
      fVar91 = auVar124._8_4_;
      fVar78 = auVar124._12_4_;
      local_88 = CONCAT44((float)(~-(uint)(auVar71._4_4_ <= 0.0) &
                                 (uint)(fVar89 * (float)0x3f000000 *
                                       ((float)0x40400000 - auVar71._4_4_ * fVar89 * fVar89))) *
                          fVar93,(float)(~-(uint)(auVar71._0_4_ <= 0.0) &
                                        (uint)(fVar79 * (float)0x3f000000 *
                                              ((float)0x40400000 - auVar71._0_4_ * fVar79 * fVar79))
                                        ) * fVar73);
      uStack_80 = CONCAT44((float)(~-(uint)(auVar71._12_4_ <= 0.0) &
                                  (uint)(fVar78 * (float)0x3f000000 *
                                        ((float)0x40400000 - auVar71._12_4_ * fVar78 * fVar78))) *
                           (local_1d8._12_4_ - in_XMM4._12_4_),
                           (float)(~-(uint)(auVar71._8_4_ <= 0.0) &
                                  (uint)(fVar91 * (float)0x3f000000 *
                                        ((float)0x40400000 - auVar71._8_4_ * fVar91 * fVar91))) *
                           fVar101);
    }
    else {
      local_88 = 0xbf800000;
      uStack_80 = 0;
    }
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x40);
    _local_a8 = _local_1d8;
    local_50 = CONCAT44(*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 8));
    _local_b8 = in_XMM7;
    local_78 = in_XMM5;
    local_68 = in_XMM4;
    hkJacobianBuilder::build2LinearAndRhs
              ((build2LinearAndRhsInfo *)&local_c8,*(hkp2Lin2AngJacobian **)param_4);
    puVar11 = *(undefined1 **)param_4;
    *(undefined1 **)param_4 = puVar11 + 0x40;
    *puVar11 = 0xb;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 0x15:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    FUN_0129dd30(phVar36,param_3,&local_248,local_208);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 0x16:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    FUN_0129d510(phVar36,param_3,&local_248,local_208);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 8;
    goto LAB_0129ff28;
  case 0x17:
    if (phVar36[2] != (hkpBallSocketConstraintAtom)0x0) {
      lVar32 = *(long *)(param_3 + 0x30);
      lVar33 = *(long *)(param_3 + 0x38);
      fVar79 = local_218 - *(float *)(lVar32 + 0x70);
      fVar89 = fStack_214 - *(float *)(lVar32 + 0x74);
      fVar91 = fStack_210 - *(float *)(lVar32 + 0x78);
      fVar78 = (float)local_1d8._0_4_ - *(float *)(lVar33 + 0x70);
      fVar58 = (float)local_1d8._4_4_ - *(float *)(lVar33 + 0x74);
      fVar72 = fStack_1d0 - *(float *)(lVar33 + 0x78);
      local_388._0_4_ =
           fVar79 * *(float *)(lVar32 + 0x40) + fVar89 * *(float *)(lVar32 + 0x50) +
           fVar91 * *(float *)(lVar32 + 0x60);
      local_388._4_4_ =
           fVar79 * *(float *)(lVar32 + 0x44) + fVar89 * *(float *)(lVar32 + 0x54) +
           fVar91 * *(float *)(lVar32 + 100);
      fStack_380 = fVar79 * *(float *)(lVar32 + 0x48) + fVar89 * *(float *)(lVar32 + 0x58) +
                   fVar91 * *(float *)(lVar32 + 0x68);
      fStack_37c = fVar79 * *(float *)(lVar32 + 0x4c) + fVar89 * *(float *)(lVar32 + 0x5c) +
                   fVar91 * *(float *)(lVar32 + 0x6c);
      fVar79 = (float)local_388._0_4_ * (float)local_388._0_4_;
      fVar89 = (float)local_388._4_4_ * (float)local_388._4_4_;
      fVar91 = fStack_380 * fStack_380;
      local_378._0_4_ =
           fVar78 * *(float *)(lVar33 + 0x40) + fVar58 * *(float *)(lVar33 + 0x50) +
           fVar72 * *(float *)(lVar33 + 0x60);
      local_378._4_4_ =
           fVar78 * *(float *)(lVar33 + 0x44) + fVar58 * *(float *)(lVar33 + 0x54) +
           fVar72 * *(float *)(lVar33 + 100);
      fStack_370 = fVar78 * *(float *)(lVar33 + 0x48) + fVar58 * *(float *)(lVar33 + 0x58) +
                   fVar72 * *(float *)(lVar33 + 0x68);
      uVar6 = *(undefined4 *)(lVar32 + 0x30);
      uVar7 = *(undefined4 *)(lVar32 + 0x34);
      uVar20 = *(undefined4 *)(lVar32 + 0x38);
      auVar121._4_4_ = uVar6;
      auVar121._0_4_ = uVar6;
      auVar121._8_4_ = uVar6;
      auVar121._12_4_ = uVar6;
      auVar107._4_4_ = uVar7;
      auVar107._0_4_ = uVar7;
      auVar107._8_4_ = uVar7;
      auVar107._12_4_ = uVar7;
      auVar124 = maxps(auVar107,auVar121);
      auVar125._4_4_ = uVar20;
      auVar125._0_4_ = uVar20;
      auVar125._8_4_ = uVar20;
      auVar125._12_4_ = uVar20;
      uVar6 = *(undefined4 *)(lVar33 + 0x30);
      uVar7 = *(undefined4 *)(lVar33 + 0x34);
      uVar20 = *(undefined4 *)(lVar33 + 0x38);
      fStack_36c = fVar78 * *(float *)(lVar33 + 0x4c) + fVar58 * *(float *)(lVar33 + 0x5c) +
                   fVar72 * *(float *)(lVar33 + 0x6c);
      fVar78 = (float)local_378._0_4_ * (float)local_378._0_4_;
      fVar58 = (float)local_378._4_4_ * (float)local_378._4_4_;
      fVar72 = fStack_370 * fStack_370;
      auVar126 = maxps(auVar125,auVar124);
      auVar122._4_4_ = uVar6;
      auVar122._0_4_ = uVar6;
      auVar122._8_4_ = uVar6;
      auVar122._12_4_ = uVar6;
      auVar108._4_4_ = uVar7;
      auVar108._0_4_ = uVar7;
      auVar108._8_4_ = uVar7;
      auVar108._12_4_ = uVar7;
      auVar124 = maxps(auVar108,auVar122);
      auVar96._4_4_ = uVar20;
      auVar96._0_4_ = uVar20;
      auVar96._8_4_ = uVar20;
      auVar96._12_4_ = uVar20;
      auVar124 = maxps(auVar96,auVar124);
      auVar123 = maxps(auVar126,auVar124);
      auVar109._0_4_ = fVar91 + fVar89 + fVar79;
      auVar109._4_4_ = fVar91 + fVar89 + fVar79;
      auVar109._8_4_ = fVar91 + fVar89 + fVar79;
      auVar109._12_4_ = fVar91 + fVar89 + fVar79;
      auVar130 = rsqrtps(in_XMM7,auVar109);
      fVar79 = auVar130._0_4_;
      fVar89 = auVar130._4_4_;
      fVar91 = auVar130._8_4_;
      fVar73 = auVar130._12_4_;
      auVar127._0_4_ =
           hkMath::hkSse_floatHalf._0_4_ * fVar79 *
           ((float)0x40400000 - auVar109._0_4_ * fVar79 * fVar79);
      auVar127._4_4_ =
           hkMath::hkSse_floatHalf._4_4_ * fVar89 *
           ((float)0x40400000 - auVar109._4_4_ * fVar89 * fVar89);
      auVar127._8_4_ =
           hkMath::hkSse_floatHalf._8_4_ * fVar91 *
           ((float)0x40400000 - auVar109._8_4_ * fVar91 * fVar91);
      auVar127._12_4_ =
           hkMath::hkSse_floatHalf._12_4_ * fVar73 *
           ((float)0x40400000 - auVar109._12_4_ * fVar73 * fVar73);
      auVar62._0_4_ =
           (float)(~-(uint)(auVar109._0_4_ <= 0.0) & (uint)auVar127._0_4_) * auVar126._0_4_;
      auVar62._4_4_ =
           (float)(~-(uint)(auVar109._4_4_ <= 0.0) & (uint)auVar127._4_4_) * auVar126._4_4_;
      auVar62._8_4_ =
           (float)(~-(uint)(auVar109._8_4_ <= 0.0) & (uint)auVar127._8_4_) * auVar126._8_4_;
      auVar62._12_4_ =
           (float)(~-(uint)(auVar109._12_4_ <= 0.0) & (uint)auVar127._12_4_) * auVar126._12_4_;
      auVar83._0_4_ = fVar72 + fVar58 + fVar78;
      auVar83._4_4_ = fVar72 + fVar58 + fVar78;
      auVar83._8_4_ = fVar72 + fVar58 + fVar78;
      auVar83._12_4_ = fVar72 + fVar58 + fVar78;
      auVar126 = rsqrtps(auVar127,auVar83);
      fVar79 = auVar126._0_4_;
      fVar89 = auVar126._4_4_;
      fVar91 = auVar126._8_4_;
      fVar78 = auVar126._12_4_;
      in_XMM7._0_4_ = (float)0x40400000 - auVar83._0_4_ * fVar79 * fVar79;
      in_XMM7._4_4_ = (float)0x40400000 - auVar83._4_4_ * fVar89 * fVar89;
      in_XMM7._8_4_ = (float)0x40400000 - auVar83._8_4_ * fVar91 * fVar91;
      in_XMM7._12_4_ = (float)0x40400000 - auVar83._12_4_ * fVar78 * fVar78;
      auVar123 = maxps(auVar123,(undefined1  [16])g_vectorfConstants._560_16_);
      auVar126 = rcpps(auVar126,auVar123);
      auVar110._0_4_ =
           (float)(~-(uint)(auVar83._0_4_ <= 0.0) &
                  (uint)(hkMath::hkSse_floatHalf._0_4_ * fVar79 * in_XMM7._0_4_)) * auVar124._0_4_;
      auVar110._4_4_ =
           (float)(~-(uint)(auVar83._4_4_ <= 0.0) &
                  (uint)(hkMath::hkSse_floatHalf._4_4_ * fVar89 * in_XMM7._4_4_)) * auVar124._4_4_;
      auVar110._8_4_ =
           (float)(~-(uint)(auVar83._8_4_ <= 0.0) &
                  (uint)(hkMath::hkSse_floatHalf._8_4_ * fVar91 * in_XMM7._8_4_)) * auVar124._8_4_;
      auVar110._12_4_ =
           (float)(~-(uint)(auVar83._12_4_ <= 0.0) &
                  (uint)(hkMath::hkSse_floatHalf._12_4_ * fVar78 * in_XMM7._12_4_)) *
           auVar124._12_4_;
      fVar79 = *(float *)(param_3 + 8);
      in_XMM4._0_4_ = auVar123._0_4_ * auVar126._0_4_;
      in_XMM4._4_4_ = auVar123._4_4_ * auVar126._4_4_;
      in_XMM4._8_4_ = auVar123._8_4_ * auVar126._8_4_;
      in_XMM4._12_4_ = auVar123._12_4_ * auVar126._12_4_;
      auVar124 = maxps(auVar62,auVar110);
      uVar6 = *(undefined4 *)(phVar36 + 8);
      auVar111._4_4_ = uVar6;
      auVar111._0_4_ = uVar6;
      auVar111._8_4_ = uVar6;
      auVar111._12_4_ = uVar6;
      auVar124 = maxps(auVar124,(undefined1  [16])g_vectorfConstants._560_16_);
      fVar89 = *(float *)(phVar36 + 0xc);
      auVar97._0_4_ = ((float)0x40000000 - in_XMM4._0_4_) * auVar126._0_4_ * fVar89 * fVar79;
      auVar97._4_4_ = ((float)0x40000000 - in_XMM4._4_4_) * auVar126._4_4_ * fVar89 * fVar79;
      auVar97._8_4_ = ((float)0x40000000 - in_XMM4._8_4_) * auVar126._8_4_ * fVar89 * fVar79;
      auVar97._12_4_ = ((float)0x40000000 - in_XMM4._12_4_) * auVar126._12_4_ * fVar89 * fVar79;
      local_3a8 = (hkSimdFloat32  [16])minps(auVar97,auVar111);
      auVar123 = rcpps(auVar111,auVar124);
      uVar6 = *(undefined4 *)(phVar36 + 4);
      auVar98._4_4_ = uVar6;
      auVar98._0_4_ = uVar6;
      auVar98._8_4_ = uVar6;
      auVar98._12_4_ = uVar6;
      in_XMM5._0_4_ = (float)0x40000000 - auVar124._0_4_ * auVar123._0_4_;
      in_XMM5._4_4_ = (float)0x40000000 - auVar124._4_4_ * auVar123._4_4_;
      in_XMM5._8_4_ = (float)0x40000000 - auVar124._8_4_ * auVar123._8_4_;
      in_XMM5._12_4_ = (float)0x40000000 - auVar124._12_4_ * auVar123._12_4_;
      auVar63._0_4_ = in_XMM5._0_4_ * auVar123._0_4_ * fVar89 * fVar79;
      auVar63._4_4_ = in_XMM5._4_4_ * auVar123._4_4_ * fVar89 * fVar79;
      auVar63._8_4_ = in_XMM5._8_4_ * auVar123._8_4_ * fVar89 * fVar79;
      auVar63._12_4_ = in_XMM5._12_4_ * auVar123._12_4_ * fVar89 * fVar79;
      local_398 = (hkSimdFloat32  [16])minps(auVar63,auVar98);
    }
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    goto LAB_0129ff28;
  case 0x18:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
    FUN_0129cbb0(param_3,&local_248,local_208,local_3a8);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x18;
    goto LAB_0129ff28;
  case 0x19:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x60);
    FUN_0129c8b0(phVar36,param_3,&local_248,local_208);
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x18;
    goto LAB_0129ff28;
  case 0x1a:
    fVar89 = *(float *)(phVar36 + 0x24);
    fVar91 = *(float *)(phVar36 + 0x28);
    fVar78 = *(float *)(phVar36 + 0x2c);
    fVar79 = *(float *)(param_3 + 4);
    fVar58 = *(float *)(phVar36 + 0x40);
    fVar72 = *(float *)(phVar36 + 0x44);
    fVar73 = *(float *)(phVar36 + 0x48);
    fVar93 = *(float *)(phVar36 + 0x4c);
    fVar101 = *(float *)(phVar36 + 0x50);
    fVar103 = *(float *)(phVar36 + 0x54);
    fVar77 = *(float *)(phVar36 + 0x58);
    fVar80 = *(float *)(phVar36 + 0x5c);
    fVar90 = *(float *)(phVar36 + 0x30);
    fVar92 = *(float *)(phVar36 + 0x34);
    fVar94 = *(float *)(phVar36 + 0x38);
    fVar102 = *(float *)(phVar36 + 0x3c);
    pauVar8 = *(undefined1 (**) [16])param_4;
    lVar32 = *(long *)(param_3 + 0x30);
    lVar33 = *(long *)(param_3 + 0x38);
    *(float *)*pauVar8 = *(float *)(phVar36 + 0x20) * fVar79;
    *(float *)(*pauVar8 + 4) = fVar89 * fVar79;
    *(float *)(*pauVar8 + 8) = fVar91 * fVar79;
    *(float *)(*pauVar8 + 0xc) = fVar78 * fVar79;
    *(float *)pauVar8[1] = fVar90 * fVar79;
    *(float *)(pauVar8[1] + 4) = fVar92 * fVar79;
    *(float *)(pauVar8[1] + 8) = fVar94 * fVar79;
    *(float *)(pauVar8[1] + 0xc) = fVar102 * fVar79;
    *(float *)pauVar8[2] = fVar58 * fVar79;
    *(float *)(pauVar8[2] + 4) = fVar72 * fVar79;
    *(float *)(pauVar8[2] + 8) = fVar73 * fVar79;
    *(float *)(pauVar8[2] + 0xc) = fVar93 * fVar79;
    *(float *)pauVar8[3] = fVar101 * fVar79;
    *(float *)(pauVar8[3] + 4) = fVar103 * fVar79;
    *(float *)(pauVar8[3] + 8) = fVar77 * fVar79;
    *(float *)(pauVar8[3] + 0xc) = fVar80 * fVar79;
    fVar89 = *(float *)(lVar32 + 0x40);
    fVar91 = *(float *)(lVar32 + 0x44);
    fVar78 = *(float *)(lVar32 + 0x48);
    fVar58 = *(float *)(lVar32 + 0x4c);
    fVar72 = *(float *)(lVar32 + 0x50);
    fVar73 = *(float *)(lVar32 + 0x54);
    fVar93 = *(float *)(lVar32 + 0x58);
    fVar101 = *(float *)(lVar32 + 0x5c);
    fVar103 = *(float *)(lVar32 + 0x60);
    fVar77 = *(float *)(lVar32 + 100);
    fVar80 = *(float *)(lVar32 + 0x68);
    fVar90 = *(float *)(lVar32 + 0x6c);
    fVar79 = (float)local_248 * fVar89 + local_248._4_4_ * fVar72 + (float)uStack_240 * fVar103;
    fVar102 = (float)local_248 * fVar91 + local_248._4_4_ * fVar73 + (float)uStack_240 * fVar77;
    fVar74 = (float)local_248 * fVar78 + local_248._4_4_ * fVar93 + (float)uStack_240 * fVar80;
    local_148 = CONCAT44(fVar102,fVar79);
    uStack_140 = CONCAT44((float)local_248 * fVar58 + local_248._4_4_ * fVar101 +
                          (float)uStack_240 * fVar90,fVar74);
    fVar92 = (float)local_238 * fVar89 + local_238._4_4_ * fVar72 + (float)uStack_230 * fVar103;
    fVar104 = (float)local_238 * fVar91 + local_238._4_4_ * fVar73 + (float)uStack_230 * fVar77;
    fVar75 = (float)local_238 * fVar78 + local_238._4_4_ * fVar93 + (float)uStack_230 * fVar80;
    local_138 = CONCAT44(fVar104,fVar92);
    uStack_130 = CONCAT44((float)local_238 * fVar58 + local_238._4_4_ * fVar101 +
                          (float)uStack_230 * fVar90,fVar75);
    fVar94 = (float)local_228 * fVar89 + local_228._4_4_ * fVar72 + (float)uStack_220 * fVar103;
    fVar105 = (float)local_228 * fVar91 + local_228._4_4_ * fVar73 + (float)uStack_220 * fVar77;
    fVar76 = (float)local_228 * fVar78 + local_228._4_4_ * fVar93 + (float)uStack_220 * fVar80;
    local_128 = CONCAT44(fVar105,fVar94);
    uStack_120 = CONCAT44((float)local_228 * fVar58 + local_228._4_4_ * fVar101 +
                          (float)uStack_220 * fVar90,fVar76);
    fVar72 = *(float *)(lVar33 + 0x40);
    fVar73 = *(float *)(lVar33 + 0x44);
    fVar93 = *(float *)(lVar33 + 0x48);
    fVar101 = *(float *)(lVar33 + 0x4c);
    auVar124 = *(undefined1 (*) [16])(lVar33 + 0x50);
    fVar89 = auVar124._0_4_;
    fVar91 = auVar124._4_4_;
    fVar78 = auVar124._8_4_;
    fVar58 = auVar124._12_4_;
    fVar103 = *(float *)(lVar33 + 0x60);
    fVar77 = *(float *)(lVar33 + 100);
    fVar80 = *(float *)(lVar33 + 0x68);
    fVar90 = *(float *)(lVar33 + 0x6c);
    local_c8 = (undefined1 *)
               CONCAT44((float)local_208 * fVar73 + fStack_204 * fVar91 + (float)uStack_200 * fVar77
                        ,(float)local_208 * fVar72 + fStack_204 * fVar89 +
                         (float)uStack_200 * fVar103);
    uStack_c0 = (hkpConstraintQueryIn *)
                CONCAT44((float)local_208 * fVar101 + fStack_204 * fVar58 +
                         (float)uStack_200 * fVar90,
                         (float)local_208 * fVar93 + fStack_204 * fVar78 +
                         (float)uStack_200 * fVar80);
    local_b8._4_4_ =
         (float)local_1f8._0_4_ * fVar73 + (float)local_1f8._4_4_ * fVar91 + fStack_1f0 * fVar77;
    local_b8._0_4_ =
         (float)local_1f8._0_4_ * fVar72 + (float)local_1f8._4_4_ * fVar89 + fStack_1f0 * fVar103;
    uStack_b0._0_4_ =
         (float)local_1f8._0_4_ * fVar93 + (float)local_1f8._4_4_ * fVar78 + fStack_1f0 * fVar80;
    uStack_b0._4_4_ =
         (float)local_1f8._0_4_ * fVar101 + (float)local_1f8._4_4_ * fVar58 + fStack_1f0 * fVar90;
    local_a8._4_4_ =
         (float)local_1e8 * fVar73 + local_1e8._4_4_ * fVar91 + (float)uStack_1e0 * fVar77;
    local_a8._0_4_ =
         (float)local_1e8 * fVar72 + local_1e8._4_4_ * fVar89 + (float)uStack_1e0 * fVar103;
    uStack_a0._0_4_ =
         (float)local_1e8 * fVar93 + local_1e8._4_4_ * fVar78 + (float)uStack_1e0 * fVar80;
    uStack_a0._4_4_ =
         (float)local_1e8 * fVar101 + local_1e8._4_4_ * fVar58 + (float)uStack_1e0 * fVar90;
    fVar89 = fVar104 + fVar79 + fVar76;
    if (fVar89 <= 0.0) {
      local_278 = 0x200000001;
      uStack_270 = uStack_270 & 0xffffffff00000000;
      uVar40 = (ulong)(fVar79 < fVar104);
      lVar43 = (ulong)(fVar79 < fVar104) * 0x10;
      pfVar31 = (float *)((long)&local_148 + lVar43 + uVar40 * 4);
      if (*pfVar31 <= fVar76 && fVar76 != *pfVar31) {
        puVar38 = &local_148;
        uVar40 = 2;
        lVar42 = 0;
        lVar47 = 0x10;
        lVar43 = 0x20;
        lVar41 = 1;
      }
      else {
        lVar42 = (long)*(int *)(local_208 + uVar40 * 4 + -0x70);
        lVar41 = (long)*(int *)(local_208 + lVar42 * 4 + -0x70);
        puVar38 = &local_148 + lVar42 * 2;
        fVar79 = *(float *)((long)puVar38 + lVar42 * 4);
        lVar47 = lVar41 << 4;
      }
      lVar47 = lVar47 + -0x148;
      fVar79 = SQRT(((*(float *)((long)&local_148 + uVar40 * 4 + lVar43) - fVar79) + 1.0) -
                    *(float *)((long)&local_148 + lVar41 * 4 + lVar47 + 0x148));
      fVar89 = 0.5 / fVar79;
      *(float *)(local_1c8 + uVar40 * 4) = fVar79 * 0.5;
      fStack_1bc = (*(float *)((long)puVar38 + lVar41 * 4) -
                   *(float *)((long)&local_148 + lVar42 * 4 + lVar47 + 0x148)) * fVar89;
      *(float *)(local_1c8 + lVar42 * 4) =
           (*(float *)((long)puVar38 + uVar40 * 4) +
           *(float *)((long)&local_148 + lVar42 * 4 + lVar43)) * fVar89;
      *(float *)(local_1c8 + lVar41 * 4) =
           (*(float *)((long)&local_148 + uVar40 * 4 + lVar47 + 0x148) +
           *(float *)((long)&local_148 + lVar41 * 4 + lVar43)) * fVar89;
    }
    else {
      fStack_1bc = SQRT(fVar89 + 1.0);
      fVar79 = 0.5 / fStack_1bc;
      fStack_1bc = fStack_1bc * 0.5;
      auVar124 = ZEXT416((uint)fStack_1bc);
      local_1c8._4_4_ = (fVar94 - fVar74) * fVar79;
      local_1c8._0_4_ = (fVar75 - fVar105) * fVar79;
      fStack_1c0 = (fVar102 - fVar92) * fVar79;
    }
    auVar113._0_12_ = ZEXT812(0x3f000000);
    auVar113._12_4_ = 0;
    fVar79 = fStack_1c0 * fStack_1c0 + (float)local_1c8._0_4_ * (float)local_1c8._0_4_;
    fVar89 = fStack_1bc * fStack_1bc + (float)local_1c8._4_4_ * (float)local_1c8._4_4_;
    fVar91 = (float)local_1c8._0_4_ * (float)local_1c8._0_4_ + fStack_1c0 * fStack_1c0;
    fVar78 = (float)local_1c8._4_4_ * (float)local_1c8._4_4_ + fStack_1bc * fStack_1bc;
    auVar84._0_4_ = fVar89 + fVar79;
    auVar84._4_4_ = fVar79 + fVar89;
    auVar84._8_4_ = fVar78 + fVar91;
    auVar84._12_4_ = fVar91 + fVar78;
    auVar124 = rsqrtps(auVar124,auVar84);
    fVar79 = auVar124._0_4_;
    fVar89 = auVar124._4_4_;
    fVar91 = auVar124._8_4_;
    fVar78 = auVar124._12_4_;
    *(float *)pauVar8[4] =
         fVar79 * (float)0x3f000000 * ((float)0x40400000 - auVar84._0_4_ * fVar79 * fVar79) *
         (float)local_1c8._0_4_;
    *(float *)(pauVar8[4] + 4) =
         fVar89 * (float)0x3f000000 * ((float)0x40400000 - auVar84._4_4_ * fVar89 * fVar89) *
         (float)local_1c8._4_4_;
    *(float *)(pauVar8[4] + 8) =
         fVar91 * (float)0x3f000000 * ((float)0x40400000 - auVar84._8_4_ * fVar91 * fVar91) *
         fStack_1c0;
    *(float *)(pauVar8[4] + 0xc) =
         fVar78 * (float)0x3f000000 * ((float)0x40400000 - auVar84._12_4_ * fVar78 * fVar78) *
         fStack_1bc;
    in_XMM7 = (undefined1  [16])g_vectorfConstants._512_16_;
    fVar79 = (float)local_b8._4_4_ + (float)local_c8 + (float)uStack_a0;
    fVar89 = auVar113._0_4_;
    if (fVar79 <= 0.0) {
      local_278 = 0x200000001;
      uStack_270 = uStack_270 & 0xffffffff00000000;
      uVar40 = (ulong)((float)local_c8 < (float)local_b8._4_4_);
      lVar43 = (ulong)((float)local_c8 < (float)local_b8._4_4_) * 0x10;
      if (*(float *)(local_b8 + lVar43 + uVar40 * 4 + -0x10) <= (float)uStack_a0 &&
          (float)uStack_a0 != *(float *)(local_b8 + lVar43 + uVar40 * 4 + -0x10)) {
        puVar38 = &local_c8;
        uVar40 = 2;
        lVar42 = 0;
        lVar47 = 0x10;
        lVar43 = 0x20;
        lVar41 = 1;
        fVar79 = (float)local_c8;
      }
      else {
        lVar42 = (long)*(int *)(local_208 + uVar40 * 4 + -0x70);
        lVar41 = (long)*(int *)(local_208 + lVar42 * 4 + -0x70);
        puVar38 = (undefined8 *)(local_b8 + lVar42 * 0x10 + -0x10);
        lVar47 = lVar41 << 4;
        fVar79 = *(float *)((long)puVar38 + lVar42 * 4);
      }
      lVar47 = lVar47 + -200;
      fVar79 = SQRT(((*(float *)(local_b8 + uVar40 * 4 + lVar43 + -0x10) - fVar79) + 1.0) -
                    *(float *)(local_b8 + lVar41 * 4 + lVar47 + 0xb8));
      fVar91 = fVar89 / fVar79;
      *(float *)(local_1c8 + uVar40 * 4) = fVar79 * fVar89;
      fStack_1bc = (*(float *)((long)puVar38 + lVar41 * 4) -
                   *(float *)(local_b8 + lVar42 * 4 + lVar47 + 0xb8)) * fVar91;
      *(float *)(local_1c8 + lVar42 * 4) =
           (*(float *)((long)puVar38 + uVar40 * 4) +
           *(float *)(local_b8 + lVar42 * 4 + lVar43 + -0x10)) * fVar91;
      *(float *)(local_1c8 + lVar41 * 4) =
           (*(float *)(local_b8 + uVar40 * 4 + lVar47 + 0xb8) +
           *(float *)(local_b8 + lVar41 * 4 + lVar43 + -0x10)) * fVar91;
    }
    else {
      fVar79 = SQRT(fVar79 + 1.0);
      fVar91 = fVar89 / fVar79;
      fVar79 = fVar79 * fVar89;
      fStack_1bc = fVar79;
      fVar89 = ((float)uStack_b0 - (float)local_a8._4_4_) * fVar91;
      local_1c8._0_4_ = fVar89;
      fStack_1c0 = (local_c8._4_4_ - (float)local_b8._0_4_) * fVar91;
      local_1c8._4_4_ = ((float)local_a8._0_4_ - (float)uStack_c0) * fVar91;
    }
    fVar79 = local_1c8._0_4_;
    fVar91 = local_1c8._4_4_;
    fVar58 = local_1c8._8_4_;
    fVar73 = local_1c8._12_4_;
    fVar89 = g_vectorfConstants._512_4_;
    fVar78 = g_vectorfConstants._516_4_;
    fVar72 = g_vectorfConstants._520_4_;
    fVar93 = g_vectorfConstants._524_4_;
    fVar101 = fVar58 * fVar58 + fVar79 * fVar79;
    fVar103 = fVar73 * fVar73 + fVar91 * fVar91;
    fVar77 = fVar79 * fVar79 + fVar58 * fVar58;
    fVar80 = fVar91 * fVar91 + fVar73 * fVar73;
    auVar85._0_4_ = fVar103 + fVar101;
    auVar85._4_4_ = fVar101 + fVar103;
    auVar85._8_4_ = fVar80 + fVar77;
    auVar85._12_4_ = fVar77 + fVar80;
    auVar124 = rsqrtps(auVar113,auVar85);
    fVar101 = auVar124._0_4_;
    fVar103 = auVar124._4_4_;
    fVar77 = auVar124._8_4_;
    fVar80 = auVar124._12_4_;
    *(float *)pauVar8[5] =
         fVar101 * (float)0x3f000000 * ((float)0x40400000 - auVar85._0_4_ * fVar101 * fVar101) *
         fVar79;
    *(float *)(pauVar8[5] + 4) =
         fVar103 * (float)0x3f000000 * ((float)0x40400000 - auVar85._4_4_ * fVar103 * fVar103) *
         fVar91;
    *(float *)(pauVar8[5] + 8) =
         fVar77 * (float)0x3f000000 * ((float)0x40400000 - auVar85._8_4_ * fVar77 * fVar77) * fVar58
    ;
    *(float *)(pauVar8[5] + 0xc) =
         fVar80 * (float)0x3f000000 * ((float)0x40400000 - auVar85._12_4_ * fVar80 * fVar80) *
         fVar73;
    fVar79 = *(float *)(lVar32 + 0x3c);
    fVar91 = *(float *)(lVar33 + 0x3c);
    auVar67._0_4_ = fVar79 + fVar91;
    auVar67._4_4_ = fVar79 + fVar91;
    auVar67._8_4_ = fVar79 + fVar91;
    auVar67._12_4_ = fVar79 + fVar91;
    auVar124 = rcpps(_local_1c8,auVar67);
    fVar79 = *(float *)(phVar36 + 0x10);
    fVar58 = *(float *)(phVar36 + 0x14);
    fVar73 = *(float *)(phVar36 + 0x18);
    fVar101 = *(float *)(phVar36 + 0x1c);
    fVar80 = fVar79 * fVar89;
    fVar90 = fVar58 * fVar78;
    fVar92 = fVar73 * fVar72;
    fVar94 = fVar101 * fVar93;
    fVar103 = fVar92 + fVar80;
    fVar77 = fVar94 + fVar90;
    fVar80 = fVar80 + fVar92;
    fVar90 = fVar90 + fVar94;
    fVar89 = (float)((uint)(fVar77 + fVar103) & 0x80000000 ^ (uint)fVar89);
    fVar78 = (float)((uint)(fVar103 + fVar77) & 0x80000000 ^ (uint)fVar78);
    fVar72 = (float)((uint)(fVar90 + fVar80) & 0x80000000 ^ (uint)fVar72);
    fVar93 = (float)((uint)(fVar80 + fVar90) & 0x80000000 ^ (uint)fVar93);
    fVar89 = ((float)0x40000000 - auVar67._0_4_ * auVar124._0_4_) * auVar124._0_4_ * fVar91 *
             (fVar79 - fVar89) + fVar89;
    fVar78 = ((float)0x40000000 - auVar67._4_4_ * auVar124._4_4_) * auVar124._4_4_ * fVar91 *
             (fVar58 - fVar78) + fVar78;
    fVar72 = ((float)0x40000000 - auVar67._8_4_ * auVar124._8_4_) * auVar124._8_4_ * fVar91 *
             (fVar73 - fVar72) + fVar72;
    fVar93 = ((float)0x40000000 - auVar67._12_4_ * auVar124._12_4_) * auVar124._12_4_ * fVar91 *
             (fVar101 - fVar93) + fVar93;
    fVar91 = fVar72 * fVar72 + fVar89 * fVar89;
    fVar103 = fVar93 * fVar93 + fVar78 * fVar78;
    fVar77 = fVar89 * fVar89 + fVar72 * fVar72;
    fVar80 = fVar78 * fVar78 + fVar93 * fVar93;
    auVar114._0_4_ = fVar103 + fVar91;
    auVar114._4_4_ = fVar91 + fVar103;
    auVar114._8_4_ = fVar80 + fVar77;
    auVar114._12_4_ = fVar77 + fVar80;
    auVar128._4_4_ = -(uint)(auVar114._4_4_ <= 0.0);
    auVar128._0_4_ = -(uint)(auVar114._0_4_ <= 0.0);
    auVar128._8_4_ = -(uint)(auVar114._8_4_ <= 0.0);
    auVar128._12_4_ = -(uint)(auVar114._12_4_ <= 0.0);
    auVar124 = rsqrtps(auVar128,auVar114);
    fVar91 = auVar124._0_4_;
    fVar103 = auVar124._4_4_;
    fVar77 = auVar124._8_4_;
    fVar80 = auVar124._12_4_;
    in_XMM5._0_4_ =
         fVar91 * (float)0x3f000000 * ((float)0x40400000 - auVar114._0_4_ * fVar91 * fVar91);
    in_XMM5._4_4_ =
         fVar103 * (float)0x3f000000 * ((float)0x40400000 - auVar114._4_4_ * fVar103 * fVar103);
    in_XMM5._8_4_ =
         fVar77 * (float)0x3f000000 * ((float)0x40400000 - auVar114._8_4_ * fVar77 * fVar77);
    in_XMM5._12_4_ =
         fVar80 * (float)0x3f000000 * ((float)0x40400000 - auVar114._12_4_ * fVar80 * fVar80);
    fVar89 = (float)(~-(uint)(auVar114._0_4_ <= 0.0) & (uint)in_XMM5._0_4_) * fVar89;
    fVar78 = (float)(~-(uint)(auVar114._4_4_ <= 0.0) & (uint)in_XMM5._4_4_) * fVar78;
    fVar72 = (float)(~-(uint)(auVar114._8_4_ <= 0.0) & (uint)in_XMM5._8_4_) * fVar72;
    fVar93 = (float)(~-(uint)(auVar114._12_4_ <= 0.0) & (uint)in_XMM5._12_4_) * fVar93;
    *(float *)pauVar8[6] = fVar89;
    *(float *)(pauVar8[6] + 4) = fVar78;
    *(float *)(pauVar8[6] + 8) = fVar72;
    *(float *)(pauVar8[6] + 0xc) = fVar93;
    *(float *)pauVar8[7] =
         ((fVar73 * fVar78 - fVar72 * fVar58) + fVar101 * fVar89) - fVar93 * fVar79;
    *(float *)(pauVar8[7] + 4) =
         ((fVar79 * fVar72 - fVar89 * fVar73) + fVar101 * fVar78) - fVar93 * fVar58;
    *(float *)(pauVar8[7] + 8) =
         ((fVar58 * fVar89 - fVar78 * fVar79) + fVar101 * fVar72) - fVar93 * fVar73;
    *(float *)(pauVar8[7] + 0xc) =
         fVar79 * fVar89 + fVar73 * fVar72 + fVar58 * fVar78 + fVar101 * fVar93;
    fVar91 = *(float *)(phVar36 + 0x10);
    fVar78 = *(float *)(phVar36 + 0x14);
    fVar58 = *(float *)(phVar36 + 0x18);
    fVar79 = *(float *)(param_3 + 0x50);
    fVar89 = *(float *)(param_3 + 8);
    in_XMM4._0_12_ = SUB1612(*pauVar8,0);
    uVar6 = *(undefined4 *)(pauVar8[1] + 4);
    uVar7 = *(undefined4 *)(pauVar8[1] + 8);
    in_XMM4._12_4_ = fVar79;
    uVar20 = *(undefined4 *)pauVar8[2];
    uVar28 = *(undefined4 *)(pauVar8[2] + 4);
    uVar29 = *(undefined4 *)(pauVar8[2] + 8);
    auVar124 = *(undefined1 (*) [16])(phVar36 + 0x20);
    *(undefined4 *)pauVar8[1] = *(undefined4 *)pauVar8[1];
    *(undefined4 *)(pauVar8[1] + 4) = uVar6;
    *(undefined4 *)(pauVar8[1] + 8) = uVar7;
    *(float *)(pauVar8[1] + 0xc) = fVar89 * fVar79;
    *pauVar8 = in_XMM4;
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x60);
    (*pauVar8)[0] = 0x23;
    *(undefined4 *)pauVar8[2] = uVar20;
    *(undefined4 *)(pauVar8[2] + 4) = uVar28;
    *(undefined4 *)(pauVar8[2] + 8) = uVar29;
    *(float *)(pauVar8[2] + 0xc) =
         (float)0x3f800000 -
         (fVar58 * fVar58 + fVar78 * fVar78 + fVar91 * fVar91) * (float)0x40000000;
    auVar86._0_12_ = SUB1612(pauVar8[3],0);
    auVar86._12_4_ = auVar124._12_4_;
    pauVar8[3] = auVar86;
    *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x18;
    *(undefined1 (**) [16])param_4 = pauVar8 + 8;
    goto LAB_0129ff28;
  default:
    goto switchD_0129ff6a_caseD_1b;
  case 0x1c:
    if ((phVar36[2] == (hkpBallSocketConstraintAtom)0x0) || (*(float *)(phVar36 + 0x20) <= 0.0)) {
      puVar11 = *(undefined1 **)param_4;
      *puVar11 = 3;
      puVar11[4] = 0;
      *(undefined1 **)param_4 = puVar11 + 0x10;
    }
    else {
      phVar16 = *(hkp1Lin2AngJacobian **)param_4;
      local_148 = CONCAT44(fStack_214,local_218);
      uStack_140 = CONCAT44(fStack_20c,fStack_210);
      phVar17 = *(hkpVelocityAccumulator **)(param_3 + 0x30);
      phVar18 = *(hkpVelocityAccumulator **)(param_3 + 0x38);
      local_c8 = *(undefined1 **)(local_208 + (ulong)(byte)phVar36[3] * 0x10);
      uStack_c0 = *(hkpConstraintQueryIn **)(local_208 + (ulong)(byte)phVar36[3] * 0x10 + 8);
      uVar9 = *(undefined8 *)(local_208 + (ulong)(byte)phVar36[4] * 0x10);
      uVar10 = *(undefined8 *)(local_208 + (ulong)(byte)phVar36[4] * 0x10 + 8);
      hkJacobianBuilder::buildLinearJacobian
                (phVar17,phVar18,(hkVector4f *)&local_148,(hkVector4f *)&local_c8,
                 *(float *)(param_3 + 0x24),phVar16);
      *(undefined4 *)(phVar16 + 0xc) = 0;
      local_3e8 = (float)uVar9;
      fStack_3e4 = (float)((ulong)uVar9 >> 0x20);
      fStack_3e0 = (float)uVar10;
      uStack_3dc = (undefined4)((ulong)uVar10 >> 0x20);
      fVar79 = *(float *)(param_3 + 0x24);
      *(float *)(phVar16 + 0x30) = local_3e8;
      *(float *)(phVar16 + 0x34) = fStack_3e4;
      *(float *)(phVar16 + 0x38) = fStack_3e0;
      *(undefined4 *)(phVar16 + 0x3c) = uStack_3dc;
      fVar93 = ((float)local_148 - *(float *)(phVar17 + 0x70)) * fStack_3e4 -
               (local_148._4_4_ - *(float *)(phVar17 + 0x74)) * local_3e8;
      fVar101 = (local_148._4_4_ - *(float *)(phVar17 + 0x74)) * fStack_3e0 -
                ((float)uStack_140 - *(float *)(phVar17 + 0x78)) * fStack_3e4;
      fVar103 = ((float)uStack_140 - *(float *)(phVar17 + 0x78)) * local_3e8 -
                ((float)local_148 - *(float *)(phVar17 + 0x70)) * fStack_3e0;
      fVar89 = *(float *)(phVar17 + 0x4c);
      fVar58 = (local_148._4_4_ - *(float *)(phVar18 + 0x74)) * local_3e8 -
               ((float)local_148 - *(float *)(phVar18 + 0x70)) * fStack_3e4;
      fVar72 = ((float)uStack_140 - *(float *)(phVar18 + 0x78)) * fStack_3e4 -
               (local_148._4_4_ - *(float *)(phVar18 + 0x74)) * fStack_3e0;
      fVar73 = ((float)local_148 - *(float *)(phVar18 + 0x70)) * fStack_3e0 -
               ((float)uStack_140 - *(float *)(phVar18 + 0x78)) * local_3e8;
      fVar91 = *(float *)(phVar17 + 0x5c);
      fVar78 = *(float *)(phVar17 + 0x6c);
      fVar80 = fVar101 * *(float *)(phVar17 + 0x40) + fVar103 * *(float *)(phVar17 + 0x50) +
               fVar93 * *(float *)(phVar17 + 0x60);
      fVar90 = fVar101 * *(float *)(phVar17 + 0x44) + fVar103 * *(float *)(phVar17 + 0x54) +
               fVar93 * *(float *)(phVar17 + 100);
      fVar92 = fVar101 * *(float *)(phVar17 + 0x48) + fVar103 * *(float *)(phVar17 + 0x58) +
               fVar93 * *(float *)(phVar17 + 0x68);
      *(float *)(phVar16 + 0x40) = fVar80;
      *(float *)(phVar16 + 0x44) = fVar90;
      *(float *)(phVar16 + 0x48) = fVar92;
      *(float *)(phVar16 + 0x4c) = fVar101 * fVar89 + fVar103 * fVar91 + fVar93 * fVar78;
      fVar94 = fVar72 * *(float *)(phVar18 + 0x40) + fVar73 * *(float *)(phVar18 + 0x50) +
               fVar58 * *(float *)(phVar18 + 0x60);
      fVar102 = fVar72 * *(float *)(phVar18 + 0x44) + fVar73 * *(float *)(phVar18 + 0x54) +
                fVar58 * *(float *)(phVar18 + 100);
      fVar104 = fVar72 * *(float *)(phVar18 + 0x48) + fVar73 * *(float *)(phVar18 + 0x58) +
                fVar58 * *(float *)(phVar18 + 0x68);
      fVar105 = fVar72 * *(float *)(phVar18 + 0x4c) + fVar73 * *(float *)(phVar18 + 0x5c) +
                fVar58 * *(float *)(phVar18 + 0x6c);
      *(float *)(phVar16 + 0x50) = fVar94;
      *(float *)(phVar16 + 0x54) = fVar102;
      *(float *)(phVar16 + 0x58) = fVar104;
      *(float *)(phVar16 + 0x5c) = fVar105;
      fVar89 = *(float *)(phVar17 + 0x30);
      fVar91 = *(float *)(phVar17 + 0x34);
      fVar78 = *(float *)(phVar17 + 0x38);
      fVar58 = *(float *)(phVar17 + 0x3c);
      fVar72 = *(float *)(phVar18 + 0x30);
      fVar73 = *(float *)(phVar18 + 0x34);
      fVar93 = *(float *)(phVar18 + 0x38);
      fVar101 = *(float *)(phVar18 + 0x3c);
      *(undefined4 *)(phVar16 + 0x3c) = 0;
      fVar103 = *(float *)(phVar16 + 0x28);
      fVar77 = *(float *)(phVar16 + 0x2c);
      auVar124._0_4_ = fVar72 + fVar89;
      auVar124._4_4_ = fVar73 + fVar91;
      auVar124._8_4_ = fVar93 + fVar78;
      auVar124._12_4_ = fVar101 + fVar58;
      auVar124 = maxps(auVar124,(undefined1  [16])g_vectorfConstants._576_16_);
      fVar89 = fVar80 * fVar80 * fVar89 + fVar94 * fVar94 * fVar72;
      fVar91 = fVar90 * fVar90 * fVar91 + fVar102 * fVar102 * fVar73;
      fVar78 = fVar92 * fVar92 * fVar78 + fVar104 * fVar104 * fVar93;
      fVar58 = fVar78 + fVar89;
      fVar72 = auVar124._12_4_ + fVar91;
      fVar89 = fVar89 + fVar78;
      fVar91 = fVar91 + auVar124._12_4_;
      auVar126._0_4_ = fVar72 + fVar58;
      auVar126._4_4_ = fVar58 + fVar72;
      auVar126._8_4_ = fVar91 + fVar89;
      auVar126._12_4_ = fVar89 + fVar91;
      auVar123._4_4_ = auVar126._8_4_;
      auVar123._0_4_ = fVar104;
      auVar123._8_4_ = fVar105;
      auVar123._12_4_ = auVar126._12_4_;
      auVar124 = rcpps(auVar123,auVar126);
      *(float *)(phVar16 + 0x50) = fVar94;
      *(float *)(phVar16 + 0x54) = fVar102;
      *(float *)(phVar16 + 0x58) = fVar104;
      *(float *)(phVar16 + 0x5c) = auVar126._12_4_;
      *(float *)(phVar16 + 0x40) = fVar80;
      *(float *)(phVar16 + 0x44) = fVar90;
      *(float *)(phVar16 + 0x48) = fVar92;
      *(float *)(phVar16 + 0x4c) =
           fVar79 * ((float)0x40000000 - auVar126._12_4_ * auVar124._12_4_) * auVar124._12_4_;
      auVar124 = *(undefined1 (*) [16])(phVar18 + 0x30);
      fVar79 = auVar124._12_4_;
      auVar123 = *(undefined1 (*) [16])(phVar17 + 0x30);
      fVar89 = auVar123._12_4_;
      fVar91 = fVar80 * *(float *)(phVar16 + 0x10) * auVar123._0_4_ +
               fVar94 * *(float *)(phVar16 + 0x20) * auVar124._0_4_ +
               (fVar79 + fVar89) * *(float *)(phVar16 + 0x30) * *(float *)phVar16;
      fVar58 = fVar90 * *(float *)(phVar16 + 0x14) * auVar123._4_4_ +
               fVar102 * *(float *)(phVar16 + 0x24) * auVar124._4_4_ +
               (fVar79 + fVar89) * *(float *)(phVar16 + 0x34) * *(float *)(phVar16 + 4);
      fVar89 = fVar92 * *(float *)(phVar16 + 0x18) * auVar123._8_4_ +
               fVar104 * fVar103 * auVar124._8_4_ +
               (fVar79 + fVar89) * *(float *)(phVar16 + 0x38) * *(float *)(phVar16 + 8);
      fVar78 = fVar89 + fVar58 + fVar91;
      fVar79 = fVar89 + fVar58 + fVar91;
      fVar72 = fVar89 + fVar58 + fVar91;
      fVar89 = fVar89 + fVar58 + fVar91;
      auVar130._0_4_ = fVar77 * auVar126._12_4_ - fVar78 * fVar78;
      auVar130._4_4_ = fVar77 * auVar126._12_4_ - fVar79 * fVar79;
      auVar130._8_4_ = fVar77 * auVar126._12_4_ - fVar72 * fVar72;
      auVar130._12_4_ = fVar77 * auVar126._12_4_ - fVar89 * fVar89;
      fVar79 = *(float *)(param_3 + 0x24);
      in_XMM7 = rcpps(auVar124,auVar130);
      fVar91 = fVar79 * ((float)0x40000000 - auVar130._0_4_ * in_XMM7._0_4_) * in_XMM7._0_4_;
      fVar89 = fVar79 * ((float)0x40000000 - auVar130._8_4_ * in_XMM7._8_4_) * in_XMM7._8_4_;
      fVar58 = fVar79 * ((float)0x40000000 - auVar130._12_4_ * in_XMM7._12_4_) * in_XMM7._12_4_;
      fVar72 = auVar126._12_4_ * fVar58;
      in_XMM5._0_4_ = fVar77 * fVar91;
      in_XMM5._4_4_ =
           fVar77 * fVar79 * ((float)0x40000000 - auVar130._4_4_ * in_XMM7._4_4_) * in_XMM7._4_4_;
      in_XMM5._8_4_ = fVar77 * fVar89;
      in_XMM5._12_4_ = fVar77 * fVar58;
      in_XMM4._4_4_ = auVar126._12_4_ * fVar89;
      in_XMM4._0_4_ = fVar103;
      in_XMM4._8_4_ = fVar77;
      in_XMM4._12_4_ = fVar72;
      *(float *)(phVar16 + 0x20) = *(float *)(phVar16 + 0x20);
      *(float *)(phVar16 + 0x24) = *(float *)(phVar16 + 0x24);
      *(float *)(phVar16 + 0x28) = fVar103;
      *(float *)(phVar16 + 0x2c) = fVar72;
      *(float *)(phVar16 + 0x50) = fVar94;
      *(float *)(phVar16 + 0x54) = fVar102;
      *(float *)(phVar16 + 0x58) = fVar104;
      *(float *)(phVar16 + 0x5c) = in_XMM5._12_4_;
      fVar79 = *(float *)(param_3 + 4);
      fVar89 = *(float *)(phVar36 + 0x20);
      *(hkpBallSocketConstraintAtom **)(phVar16 + 0x68) = phVar36;
      *phVar16 = (hkp1Lin2AngJacobian)0x2c;
      *(float *)(phVar16 + 100) = fVar79 * fVar89;
      *(float *)(phVar16 + 0x60) = (0.0 - fVar78) * fVar91;
      *(hkp1Lin2AngJacobian **)param_4 = phVar16 + 0x70;
    }
    goto LAB_012a069e;
  case 0x1f:
    *(long *)param_4 = *(long *)param_4 + -0x20;
    local_68 = *(undefined1 (*) [16])(param_3 + 0x60);
    local_c8 = *(undefined1 **)param_3;
    fVar79 = *(float *)(phVar36 + 0x28);
    uStack_c0 = *(hkpConstraintQueryIn **)(param_3 + 8);
    _local_b8 = *(undefined1 (*) [16])(param_3 + 0x10);
    _local_a8 = *(undefined1 (*) [12])(param_3 + 0x20);
    local_98 = *(undefined8 **)(param_3 + 0x30);
    uStack_90 = *(undefined8 **)(param_3 + 0x38);
    local_88 = *(undefined8 *)(param_3 + 0x40);
    uStack_80 = *(undefined8 *)(param_3 + 0x48);
    local_58 = *(undefined8 *)(param_3 + 0x70);
    local_50 = *(undefined8 *)(param_3 + 0x78);
    local_48 = *(undefined4 *)(param_3 + 0x80);
    local_44 = *(undefined4 *)(param_3 + 0x84);
    local_40 = *(undefined8 *)(param_3 + 0x88);
    local_a8._0_4_ = SUB124(*(undefined1 (*) [12])(param_3 + 0x20),0);
    local_a8._4_4_ = *(float *)(param_3 + 0x24) * fVar79;
    local_78._4_4_ = fVar79 * *(float *)(param_3 + 0x54);
    local_78._0_4_ = *(float *)(param_3 + 0x50) * fVar79;
    uVar4 = *(ushort *)(phVar36 + 0x12);
    phVar45 = phVar36;
    do {
      phVar45 = *(hkpBallSocketConstraintAtom **)(phVar45 + 0x18);
    } while (0x1e < *(ushort *)phVar45);
    uVar5 = *(ushort *)(phVar45 + 4);
    hVar3 = phVar45[10];
    phVar35 = phVar45 + (ulong)*(ushort *)(phVar45 + 6) * 0x20 + 0x30;
    if (uVar5 != 0) {
      lVar32 = 0;
      do {
        fVar79 = (*(float *)(param_3 + 4) * *(float *)(phVar36 + 0x2c) * *(float *)param_3) /
                 *(float *)(phVar36 + 0x28) + *(float *)(phVar45 + lVar32 + 0x4c);
        if (fVar79 < *(float *)(phVar35 + 0x14)) {
          *(float *)(phVar35 + 0x14) = fVar79;
        }
        lVar32 = lVar32 + 0x20;
        phVar35 = phVar35 + (byte)hVar3;
      } while (lVar32 != ((ulong)(uVar5 - 1) + 1) * 0x20);
    }
    phVar12 = *(hkpConstraintAtom **)(phVar36 + 0x18);
    if (*(short *)phVar12 == 0x1e) {
      hkSimpleContactConstraintDataBuildJacobian(phVar12,&local_c8,1,param_4);
    }
    else {
      hkSolverBuildJacobianFromAtomsNotContact
                (phVar12,(uint)uVar4,(hkpConstraintQueryIn *)&local_c8,param_4);
    }
    goto LAB_012a04b5;
  case 0x20:
    phVar37 = param_3;
    phVar39 = (hkpConstraintQueryIn *)&local_c8;
    for (lVar32 = 0x12; lVar32 != 0; lVar32 = lVar32 + -1) {
      *(undefined8 *)phVar39 = *(undefined8 *)phVar37;
      phVar37 = phVar37 + (ulong)bVar49 * -0x10 + 8;
      phVar39 = phVar39 + (ulong)bVar49 * -0x10 + 8;
    }
    local_98 = (undefined8 *)local_1c8;
    uStack_90 = &local_148;
    uVar4 = *(ushort *)(phVar36 + 0x12);
    phVar12 = *(hkpConstraintAtom **)(phVar36 + 0x18);
    pauVar8 = *(undefined1 (**) [16])(param_3 + 0x30);
    _local_1c8 = *pauVar8;
    local_1b8 = *(undefined8 *)pauVar8[1];
    uStack_1b0 = *(undefined8 *)(pauVar8[1] + 8);
    local_1a8 = *(undefined8 *)pauVar8[2];
    uStack_1a0 = *(undefined8 *)(pauVar8[2] + 8);
    local_188 = *(undefined8 *)pauVar8[4];
    local_180 = *(undefined8 *)(pauVar8[4] + 8);
    local_178 = *(undefined8 *)pauVar8[5];
    local_170 = *(undefined8 *)(pauVar8[5] + 8);
    local_168 = *(undefined8 *)pauVar8[6];
    local_160 = *(undefined8 *)(pauVar8[6] + 8);
    local_158 = *(undefined8 *)pauVar8[7];
    uStack_150 = *(undefined8 *)(pauVar8[7] + 8);
    puVar38 = *(undefined8 **)(param_3 + 0x38);
    local_148 = *puVar38;
    uStack_140 = puVar38[1];
    local_138 = puVar38[2];
    uStack_130 = puVar38[3];
    local_128 = puVar38[4];
    uStack_120 = puVar38[5];
    local_108 = puVar38[8];
    uStack_100 = puVar38[9];
    local_f8 = puVar38[10];
    uStack_f0 = puVar38[0xb];
    local_e8 = puVar38[0xc];
    uStack_e0 = puVar38[0xd];
    local_d8 = puVar38[0xe];
    local_198._0_4_ = (float)*(undefined8 *)pauVar8[3];
    local_198._4_4_ = (float)((ulong)*(undefined8 *)pauVar8[3] >> 0x20);
    uStack_190._0_4_ = (float)*(undefined8 *)(pauVar8[3] + 8);
    uStack_190._4_4_ = (float)((ulong)*(undefined8 *)(pauVar8[3] + 8) >> 0x20);
    local_118._0_4_ = (float)puVar38[6];
    local_118._4_4_ = (float)((ulong)puVar38[6] >> 0x20);
    uStack_110._0_4_ = (float)puVar38[7];
    uStack_110._4_4_ = (float)((ulong)puVar38[7] >> 0x20);
    uStack_d0 = puVar38[0xf];
    local_198 = CONCAT44(*(float *)(phVar36 + 0x34) * local_198._4_4_,
                         *(float *)(phVar36 + 0x30) * (float)local_198);
    uStack_190 = CONCAT44(*(float *)(phVar36 + 0x3c) * uStack_190._4_4_,
                          *(float *)(phVar36 + 0x38) * (float)uStack_190);
    local_118 = CONCAT44(*(float *)(phVar36 + 0x44) * local_118._4_4_,
                         *(float *)(phVar36 + 0x40) * (float)local_118);
    uStack_110 = CONCAT44(*(float *)(phVar36 + 0x4c) * uStack_110._4_4_,
                          *(float *)(phVar36 + 0x48) * (float)uStack_110);
    hkSetInvMassBuildJacobian(&local_198,&local_118,param_4);
    if (*(short *)phVar12 == 0x1e) {
      hkSimpleContactConstraintDataBuildJacobian
                (phVar12,(hkpConstraintQueryIn *)&local_c8,1,param_4);
    }
    else {
      hkSolverBuildJacobianFromAtomsNotContact
                (phVar12,(uint)uVar4,(hkpConstraintQueryIn *)&local_c8,param_4);
    }
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x50);
    hkSetInvMassBuildJacobian
              (*(long *)(param_3 + 0x30) + 0x30,*(long *)(param_3 + 0x38) + 0x30,param_4);
    goto LAB_0129ff28;
  case 0x21:
    *(long *)param_4 = *(long *)param_4 + -0x20;
    phVar37 = param_3;
    phVar39 = (hkpConstraintQueryIn *)&local_c8;
    for (lVar32 = 0x12; lVar32 != 0; lVar32 = lVar32 + -1) {
      *(undefined8 *)phVar39 = *(undefined8 *)phVar37;
      phVar37 = phVar37 + (ulong)bVar49 * -0x10 + 8;
      phVar39 = phVar39 + (ulong)bVar49 * -0x10 + 8;
    }
    uVar4 = *(ushort *)(phVar36 + 0x12);
    phVar45 = phVar36;
    do {
      phVar45 = *(hkpBallSocketConstraintAtom **)(phVar45 + 0x18);
    } while (0x1e < *(ushort *)phVar45);
    hkSimpleContactConstraintDataAddALittleSurfaceViscosity(phVar45 + 0x10);
    phVar12 = *(hkpConstraintAtom **)(phVar36 + 0x18);
    if (*(short *)phVar12 == 0x1e) {
      hkSimpleContactConstraintDataBuildJacobian
                (phVar12,(hkpConstraintQueryIn *)&local_c8,1,param_4);
    }
    else {
      hkSolverBuildJacobianFromAtomsNotContact
                (phVar12,(uint)uVar4,(hkpConstraintQueryIn *)&local_c8,param_4);
    }
LAB_012a04b5:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x30);
    goto LAB_0129ff28;
  case 0x22:
    fVar79 = *(float *)(phVar36 + 0x30);
    fVar89 = *(float *)(phVar36 + 0x34);
    fVar91 = *(float *)(phVar36 + 0x38);
    fVar78 = *(float *)(phVar36 + 0x3c);
    phVar37 = param_3;
    puVar38 = &local_c8;
    for (lVar32 = 0x12; lVar32 != 0; lVar32 = lVar32 + -1) {
      *puVar38 = *(undefined8 *)phVar37;
      phVar37 = phVar37 + (ulong)bVar49 * -0x10 + 8;
      puVar38 = puVar38 + (ulong)bVar49 * -2 + 1;
    }
    lVar32 = *(long *)param_4;
    lVar33 = *(long *)(phVar36 + 0x18);
    *(long *)param_4 = lVar32 + -0x20;
    uVar4 = *(ushort *)(lVar33 + 6);
    uVar6 = *(undefined4 *)(param_3 + 0x80);
    uVar9 = *(undefined8 *)(param_3 + 0x70);
    uVar2 = *(undefined1 *)(lVar33 + 10);
    *(short *)(lVar32 + -0x1a) = (short)*(undefined4 *)(param_3 + 0x84);
    *(undefined1 *)(lVar32 + -0x20) = 1;
    *(short *)(lVar32 + -0x1c) = (short)uVar6;
    *(ulong *)(lVar32 + -0x18) = lVar33 + 0x30 + (ulong)uVar4 * 0x20;
    *(undefined8 *)(lVar32 + -0x10) = uVar9;
    *(undefined1 *)(lVar32 + -0x1f) = uVar2;
    *(long *)param_4 = lVar32;
    bVar48 = *(int *)(param_3 + 0x80) == 0;
    if (bVar48) {
      puVar14 = *(undefined2 **)(param_3 + 0x38);
      local_148 = CONCAT62(local_148._2_6_,*puVar14);
      local_148 = CONCAT44(*(undefined4 *)(puVar14 + 2),(float)local_148);
      uVar6 = *(undefined4 *)(puVar14 + 4);
      local_138 = *(undefined8 *)(puVar14 + 8);
      uStack_130 = *(undefined8 *)(puVar14 + 0xc);
      local_128 = *(undefined8 *)(puVar14 + 0x10);
      uStack_120 = *(undefined8 *)(puVar14 + 0x14);
      local_118 = *(undefined8 *)(puVar14 + 0x18);
      uStack_110 = *(undefined8 *)(puVar14 + 0x1c);
      local_108 = *(undefined8 *)(puVar14 + 0x20);
      uStack_100 = *(undefined8 *)(puVar14 + 0x24);
      local_f8 = *(undefined8 *)(puVar14 + 0x28);
      uStack_f0 = *(undefined8 *)(puVar14 + 0x2c);
      local_e8 = *(undefined8 *)(puVar14 + 0x30);
      uStack_e0 = *(undefined8 *)(puVar14 + 0x34);
      local_d8 = *(undefined8 *)(puVar14 + 0x38);
      uStack_d0 = *(undefined8 *)(puVar14 + 0x3c);
      uStack_90 = &local_148;
      fVar79 = (float)((uint)fVar79 ^ local_3c8);
      fVar89 = (float)((uint)fVar89 ^ local_3c8);
      fVar91 = (float)((uint)fVar91 ^ local_3c8);
    }
    else {
      puVar14 = *(undefined2 **)(param_3 + 0x30);
      local_148 = CONCAT62(local_148._2_6_,*puVar14);
      local_148 = CONCAT44(*(undefined4 *)(puVar14 + 2),(float)local_148);
      uVar6 = *(undefined4 *)(puVar14 + 4);
      local_138 = *(undefined8 *)(puVar14 + 8);
      uStack_130 = *(undefined8 *)(puVar14 + 0xc);
      local_128 = *(undefined8 *)(puVar14 + 0x10);
      uStack_120 = *(undefined8 *)(puVar14 + 0x14);
      local_118 = *(undefined8 *)(puVar14 + 0x18);
      uStack_110 = *(undefined8 *)(puVar14 + 0x1c);
      local_108 = *(undefined8 *)(puVar14 + 0x20);
      uStack_100 = *(undefined8 *)(puVar14 + 0x24);
      local_f8 = *(undefined8 *)(puVar14 + 0x28);
      uStack_f0 = *(undefined8 *)(puVar14 + 0x2c);
      local_e8 = *(undefined8 *)(puVar14 + 0x30);
      uStack_e0 = *(undefined8 *)(puVar14 + 0x34);
      local_d8 = *(undefined8 *)(puVar14 + 0x38);
      uStack_d0 = *(undefined8 *)(puVar14 + 0x3c);
      local_98 = &local_148;
    }
    uStack_140 = CONCAT44(uStack_140._4_4_,uVar6);
    auVar124 = *(undefined1 (*) [16])(lVar33 + 0x40);
    fVar58 = auVar124._0_4_ * fVar79;
    fVar72 = auVar124._4_4_ * fVar89;
    fVar73 = auVar124._8_4_ * fVar91;
    in_XMM5._4_4_ = fVar58;
    in_XMM5._0_4_ = fVar58;
    in_XMM5._8_4_ = fVar58;
    in_XMM5._12_4_ = fVar58;
    local_1c8._4_4_ = (uint)(fVar89 - (fVar73 + fVar72 + fVar58) * auVar124._4_4_) ^ local_3c8;
    local_1c8._0_4_ = (uint)(fVar79 - (fVar73 + fVar72 + fVar58) * auVar124._0_4_) ^ local_3c8;
    fStack_1c0 = (float)((uint)(fVar91 - (fVar73 + fVar72 + fVar58) * auVar124._8_4_) ^ local_3c8);
    fStack_1bc = (float)((uint)(fVar78 - (fVar73 + fVar72 + fVar58) * auVar124._12_4_) ^ local_3c8);
    in_XMM4 = ZEXT816(0x80000000);
    hkAddVelocityBuildJacobian(local_1c8,bVar48,param_4);
    local_138 = CONCAT44(local_138._4_4_ + (float)local_1c8._4_4_,
                         (float)local_138 + (float)local_1c8._0_4_);
    uStack_130 = CONCAT44(uStack_130._4_4_ + fStack_1bc,(float)uStack_130 + fStack_1c0);
    hkSimpleContactConstraintDataBuildJacobian(lVar33,&local_c8,0,param_4);
    local_1c8._0_4_ = local_3c8 ^ local_1c8._0_4_;
    local_1c8._4_4_ = local_3c8 ^ local_1c8._4_4_;
    fStack_1c0 = (float)(local_3c8 ^ (uint)fStack_1c0);
    fStack_1bc = (float)(local_3c8 ^ (uint)fStack_1bc);
    hkAddVelocityBuildJacobian(local_1c8,bVar48,param_4);
LAB_012a069e:
    param_1 = (hkpConstraintAtom *)(phVar36 + 0x40);
    goto LAB_0129ff28;
  case 0x23:
    *(long *)param_4 = *(long *)param_4 + -0x20;
    goto LAB_012a04b5;
  case 0x24:
    goto switchD_0129ff6a_caseD_24;
  }
  *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 0x10;
  param_1 = (hkpConstraintAtom *)(phVar36 + 0x10);
  goto LAB_0129ff28;
switchD_0129ff6a_caseD_24:
  phVar37 = param_3;
  phVar39 = (hkpConstraintQueryIn *)&local_c8;
  for (lVar32 = 0x12; lVar32 != 0; lVar32 = lVar32 + -1) {
    *(undefined8 *)phVar39 = *(undefined8 *)phVar37;
    phVar37 = phVar37 + (ulong)bVar49 * -0x10 + 8;
    phVar39 = phVar39 + (ulong)bVar49 * -0x10 + 8;
  }
  uVar4 = *(ushort *)(phVar36 + 0x12);
  fVar79 = *(float *)(phVar36 + 0x30);
  fVar89 = *(float *)(phVar36 + 0x34);
  fVar91 = *(float *)(phVar36 + 0x38);
  phVar12 = *(hkpConstraintAtom **)(phVar36 + 0x18);
  pfVar31 = *(float **)(param_3 + 0x40);
  pfVar13 = *(float **)(param_3 + 0x48);
  fVar78 = *(float *)(phVar36 + 0x40);
  fVar58 = *(float *)(phVar36 + 0x44);
  fVar72 = *(float *)(phVar36 + 0x48);
  local_368 = fVar79 * *pfVar31 + fVar89 * pfVar31[4] + fVar91 * pfVar31[8];
  fStack_364 = fVar79 * pfVar31[1] + fVar89 * pfVar31[5] + fVar91 * pfVar31[9];
  fStack_360 = fVar79 * pfVar31[2] + fVar89 * pfVar31[6] + fVar91 * pfVar31[10];
  fStack_35c = fVar79 * pfVar31[3] + fVar89 * pfVar31[7] + fVar91 * pfVar31[0xb];
  pauVar8 = *(undefined1 (**) [16])(param_3 + 0x30);
  local_358 = fVar78 * *pfVar13 + fVar58 * pfVar13[4] + fVar72 * pfVar13[8];
  fStack_354 = fVar78 * pfVar13[1] + fVar58 * pfVar13[5] + fVar72 * pfVar13[9];
  fStack_350 = fVar78 * pfVar13[2] + fVar58 * pfVar13[6] + fVar72 * pfVar13[10];
  fStack_34c = fVar78 * pfVar13[3] + fVar58 * pfVar13[7] + fVar72 * pfVar13[0xb];
  _local_1c8 = *pauVar8;
  local_1b8 = *(undefined8 *)pauVar8[1];
  uStack_1b0 = *(undefined8 *)(pauVar8[1] + 8);
  local_1a8 = *(undefined8 *)pauVar8[2];
  uStack_1a0 = *(undefined8 *)(pauVar8[2] + 8);
  local_198 = *(undefined8 *)pauVar8[3];
  uStack_190 = *(undefined8 *)(pauVar8[3] + 8);
  local_188 = *(undefined8 *)pauVar8[4];
  local_180 = *(undefined8 *)(pauVar8[4] + 8);
  local_178 = *(undefined8 *)pauVar8[5];
  local_170 = *(undefined8 *)(pauVar8[5] + 8);
  local_168 = *(undefined8 *)pauVar8[6];
  local_160 = *(undefined8 *)(pauVar8[6] + 8);
  puVar38 = *(undefined8 **)(param_3 + 0x38);
  local_148 = *puVar38;
  uStack_140 = puVar38[1];
  local_138 = puVar38[2];
  uStack_130 = puVar38[3];
  local_128 = puVar38[4];
  uStack_120 = puVar38[5];
  local_118 = puVar38[6];
  uStack_110 = puVar38[7];
  local_108 = puVar38[8];
  uStack_100 = puVar38[9];
  local_158._0_4_ = (float)*(undefined8 *)pauVar8[7];
  local_158._4_4_ = (float)((ulong)*(undefined8 *)pauVar8[7] >> 0x20);
  uStack_150._0_4_ = (float)*(undefined8 *)(pauVar8[7] + 8);
  uStack_150._4_4_ = (float)((ulong)*(undefined8 *)(pauVar8[7] + 8) >> 0x20);
  local_f8 = puVar38[10];
  uStack_f0 = puVar38[0xb];
  local_e8 = puVar38[0xc];
  uStack_e0 = puVar38[0xd];
  uStack_90 = &local_148;
  local_158 = CONCAT44(fStack_364 + local_158._4_4_,local_368 + (float)local_158);
  uStack_150 = CONCAT44(fStack_35c + uStack_150._4_4_,fStack_360 + (float)uStack_150);
  local_98 = (undefined8 *)local_1c8;
  local_d8._0_4_ = (float)puVar38[0xe];
  local_d8._4_4_ = (float)((ulong)puVar38[0xe] >> 0x20);
  uStack_d0._0_4_ = (float)puVar38[0xf];
  uStack_d0._4_4_ = (float)((ulong)puVar38[0xf] >> 0x20);
  local_d8 = CONCAT44(fStack_354 + local_d8._4_4_,local_358 + (float)local_d8);
  uStack_d0 = CONCAT44(fStack_34c + uStack_d0._4_4_,fStack_350 + (float)uStack_d0);
  hkMatrix3f::setCrossSkewSymmetric((hkMatrix3f *)&local_338,(hkVector4f *)&local_368);
  hkMatrix3f::setCrossSkewSymmetric((hkMatrix3f *)&local_308,(hkVector4f *)&local_358);
  local_2d8 = local_338;
  uStack_2d0 = local_330;
  local_2c8 = local_328;
  uStack_2c0 = local_320;
  local_2b8 = local_318;
  uStack_2b0 = local_310;
  hkMatrix3f::setMulInverse
            ((hkMatrix3f *)&local_338,(hkMatrix3f *)&local_2d8,(hkRotationf *)&local_188);
  local_2d8 = local_308;
  uStack_2d0 = uStack_300;
  local_2c8 = local_2f8;
  uStack_2c0 = uStack_2f0;
  local_2b8 = local_2e8;
  uStack_2b0 = uStack_2e0;
  hkMatrix3f::setMulInverse
            ((hkMatrix3f *)&local_308,(hkMatrix3f *)&local_2d8,(hkRotationf *)&local_108);
  local_348 = 0xbf800000bf800000;
  uStack_340 = 0xbf800000bf800000;
  local_2a8 = local_338;
  uStack_2a0 = local_330;
  local_298 = local_328;
  uStack_290 = local_320;
  local_288 = local_318;
  uStack_280 = local_310;
  hkMatrix3f::mul((hkMatrix3f *)&local_2a8,(hkSimdFloat32 *)&local_348);
  local_278 = local_308;
  uStack_270 = uStack_300;
  local_268 = local_2f8;
  uStack_260 = uStack_2f0;
  local_258 = local_2e8;
  uStack_250 = uStack_2e0;
  hkMatrix3f::mul((hkMatrix3f *)&local_278,(hkSimdFloat32 *)&local_348);
  local_1b8 = CONCAT44((float)local_1a8 * local_2a8._4_4_ + local_1a8._4_4_ * local_298._4_4_ +
                       (float)uStack_1a0 * local_288._4_4_ + local_1b8._4_4_,
                       (float)local_1a8 * (float)local_2a8 + local_1a8._4_4_ * (float)local_298 +
                       (float)uStack_1a0 * (float)local_288 + (float)local_1b8);
  uStack_1b0 = CONCAT44((float)local_1a8 * uStack_2a0._4_4_ + local_1a8._4_4_ * uStack_290._4_4_ +
                        (float)uStack_1a0 * uStack_280._4_4_ + uStack_1b0._4_4_,
                        (float)local_1a8 * (float)uStack_2a0 + local_1a8._4_4_ * (float)uStack_290 +
                        (float)uStack_1a0 * (float)uStack_280 + (float)uStack_1b0);
  local_138 = CONCAT44((float)local_128 * local_278._4_4_ + local_128._4_4_ * local_268._4_4_ +
                       (float)uStack_120 * local_258._4_4_ + local_138._4_4_,
                       (float)local_128 * (float)local_278 + local_128._4_4_ * (float)local_268 +
                       (float)uStack_120 * (float)local_258 + (float)local_138);
  uStack_130 = CONCAT44((float)local_128 * uStack_270._4_4_ + local_128._4_4_ * uStack_260._4_4_ +
                        (float)uStack_120 * uStack_250._4_4_ + uStack_130._4_4_,
                        (float)local_128 * (float)uStack_270 + local_128._4_4_ * (float)uStack_260 +
                        (float)uStack_120 * (float)uStack_250 + (float)uStack_130);
  hkSetCenterOfMassBuildJacobian(&local_2a8,&local_278,param_4);
  if (*(short *)phVar12 == 0x1e) {
    hkSimpleContactConstraintDataBuildJacobian(phVar12,(hkpConstraintQueryIn *)&local_c8,1,param_4);
  }
  else {
    hkSolverBuildJacobianFromAtomsNotContact
              (phVar12,(uint)uVar4,(hkpConstraintQueryIn *)&local_c8,param_4);
  }
  param_1 = (hkpConstraintAtom *)(phVar36 + 0x50);
  hkSetCenterOfMassBuildJacobian(&local_338,&local_308,param_4);
  goto LAB_0129ff28;
switchD_0129ff6a_caseD_1b:
  if (phVar1 <= phVar36) {
    return;
  }
  goto LAB_0129ff37;
switchD_0129ff6a_caseD_1:
  *(long *)param_4 = *(long *)param_4 + -0x20;
  (**(code **)(phVar36 + 8))(*(undefined8 *)(phVar36 + 0x10),param_3,param_4);
  param_1 = (hkpConstraintAtom *)(phVar36 + 0x20);
  *(long *)(param_4 + 8) = *(long *)(param_4 + 8) + 800000;
  goto LAB_0129ff28;
}

