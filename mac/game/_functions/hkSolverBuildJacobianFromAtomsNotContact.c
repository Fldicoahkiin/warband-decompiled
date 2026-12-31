// hkSolverBuildJacobianFromAtomsNotContact(hkpConstraintAtom const*, int, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x100760500

void FUN_100760500(ushort *param_1,int param_2,undefined1 (*param_3) [16],long *param_4)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  char cVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 (*pauVar19) [16];
  short *psVar20;
  undefined1 (*pauVar21) [16];
  bool bVar22;
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  ushort uVar27;
  ulong uVar28;
  float *pfVar29;
  ushort *puVar30;
  float *pfVar31;
  float *pfVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  undefined4 *puVar37;
  ushort *puVar38;
  ushort *puVar39;
  int iVar40;
  long lVar41;
  long lVar42;
  float fVar43;
  undefined4 *puVar44;
  long lVar45;
  ulong uVar46;
  long lVar47;
  bool bVar48;
  uint uVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar75 [16];
  undefined1 auVar74 [16];
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  undefined1 auVar85 [12];
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 local_4e8 [8];
  float fStack_4e0;
  float local_47c;
  float local_478;
  undefined1 local_468 [16];
  float local_458;
  undefined1 local_3f8 [8];
  float fStack_3f0;
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined4 local_3c8 [2];
  undefined4 local_3c0 [2];
  float local_3b8 [2];
  undefined8 uStack_3b0;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  undefined1 local_398 [8];
  float fStack_390;
  float fStack_38c;
  undefined1 local_388 [8];
  float fStack_380;
  float fStack_37c;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  float local_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  float local_308 [12];
  undefined8 local_2d8;
  undefined8 uStack_2d0;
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
  undefined4 local_270 [2];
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
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  undefined1 local_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 local_1b8 [8];
  float fStack_1b0;
  undefined1 local_1a8 [8];
  float fStack_1a0;
  float fStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158 [8];
  float fStack_150;
  float fStack_14c;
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
  undefined1 local_e8 [8];
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b8 [4];
  undefined1 auStack_b4 [4];
  undefined8 uStack_b0;
  undefined1 local_a8 [8];
  undefined8 uStack_a0;
  undefined1 local_98 [8];
  undefined8 uStack_90;
  undefined1 local_88 [8];
  undefined8 uStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar39 = (ushort *)((long)param_2 + (long)param_1);
  puVar16 = *(undefined8 **)param_3[4];
  local_348 = (float)puVar16[6];
  fStack_344 = (float)((ulong)puVar16[6] >> 0x20);
  fStack_340 = (float)puVar16[7];
  fStack_33c = (float)((ulong)puVar16[7] >> 0x20);
  local_358 = puVar16[4];
  uStack_350 = puVar16[5];
  local_368 = puVar16[2];
  uStack_360 = puVar16[3];
  local_378 = *puVar16;
  uStack_370 = puVar16[1];
  puVar16 = *(undefined8 **)(param_3[4] + 8);
  _local_388 = *(undefined1 (*) [16])(puVar16 + 6);
  _local_398 = *(undefined1 (*) [16])(puVar16 + 4);
  local_3a8 = *(float *)(puVar16 + 2);
  fStack_3a4 = *(float *)((long)puVar16 + 0x14);
  fStack_3a0 = *(float *)(puVar16 + 3);
  fStack_39c = *(float *)((long)puVar16 + 0x1c);
  local_3b8[0] = (float)*puVar16;
  local_3b8[1] = (float)((ulong)*puVar16 >> 0x20);
  uStack_3b0._0_4_ = (float)puVar16[1];
  uStack_3b0._4_4_ = (float)((ulong)puVar16[1] >> 0x20);
  local_3c0[0] = 0x7f7fffee;
  local_3c8[0] = 0x7f7fffee;
  local_3d8 = 0.0;
  fStack_3d4 = 0.0;
  fStack_3d0 = 0.0;
  fStack_3cc = 0.0;
  local_3e8 = 0.0;
  fStack_3e4 = 0.0;
  fStack_3e0 = 0.0;
  fStack_3dc = 0.0;
  puVar17 = (undefined1 *)*param_4;
  lVar34 = param_4[1];
  uVar18 = *(undefined8 *)param_3[6];
  uVar12 = *(undefined2 *)param_3[7];
  uVar13 = *(undefined2 *)(param_3[7] + 4);
  *puVar17 = 1;
  *(undefined2 *)(puVar17 + 4) = uVar12;
  *(undefined2 *)(puVar17 + 6) = uVar13;
  *(long *)(puVar17 + 8) = lVar34;
  *(undefined8 *)(puVar17 + 0x10) = uVar18;
  puVar17[1] = 8;
  *param_4 = (long)(puVar17 + 0x20);
  if (param_1 < puVar39) {
LAB_100760650:
    do {
      fVar59 = (float)uStack_3b0;
      fVar53 = local_3b8[1];
      fVar78 = local_3b8[0];
      fVar52 = (float)local_378;
      fVar84 = local_378._4_4_;
      fVar58 = (float)uStack_370;
      switch(*param_1) {
      case 0:
        param_1 = (ushort *)((long)param_1 + 0xfU & 0xfffffffffffffff0);
        goto LAB_100760650;
      case 1:
        *param_4 = *param_4 + -0x20;
        (**(code **)(param_1 + 4))(*(undefined8 *)(param_1 + 8),param_3,param_4);
        param_1 = param_1 + 0x10;
        param_4[1] = param_4[1] + 800000;
        break;
      case 2:
        pfVar31 = *(float **)param_3[4];
        fVar52 = *pfVar31;
        fVar84 = pfVar31[1];
        fVar58 = pfVar31[2];
        fVar89 = pfVar31[3];
        fVar51 = pfVar31[4];
        fVar57 = pfVar31[5];
        fVar72 = pfVar31[6];
        fVar80 = pfVar31[7];
        fVar86 = pfVar31[8];
        fVar79 = pfVar31[9];
        fVar83 = pfVar31[10];
        fVar81 = pfVar31[0xb];
        fVar78 = *(float *)(param_1 + 8);
        fVar53 = *(float *)(param_1 + 10);
        fVar59 = *(float *)(param_1 + 0xc);
        local_378 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_370 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x10);
        fVar53 = *(float *)(param_1 + 0x12);
        fVar59 = *(float *)(param_1 + 0x14);
        local_368 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_360 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x18);
        fVar53 = *(float *)(param_1 + 0x1a);
        fVar59 = *(float *)(param_1 + 0x1c);
        local_358 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_350 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x20);
        fVar53 = *(float *)(param_1 + 0x22);
        fVar59 = *(float *)(param_1 + 0x24);
        local_348 = pfVar31[0xc] + fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_344 = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84 + pfVar31[0xd];
        fStack_340 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58 + pfVar31[0xe];
        fStack_33c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89 + pfVar31[0xf];
        pfVar31 = *(float **)(param_3[4] + 8);
        fVar52 = *pfVar31;
        fVar84 = pfVar31[1];
        fVar58 = pfVar31[2];
        fVar89 = pfVar31[3];
        fVar51 = pfVar31[4];
        fVar57 = pfVar31[5];
        fVar72 = pfVar31[6];
        fVar80 = pfVar31[7];
        fVar86 = pfVar31[8];
        fVar79 = pfVar31[9];
        fVar83 = pfVar31[10];
        fVar81 = pfVar31[0xb];
        fVar78 = *(float *)(param_1 + 0x28);
        fVar53 = *(float *)(param_1 + 0x2a);
        fVar59 = *(float *)(param_1 + 0x2c);
        local_3b8[0] = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        local_3b8[1] = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        uStack_3b0._0_4_ = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        uStack_3b0._4_4_ = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x30);
        fVar53 = *(float *)(param_1 + 0x32);
        fVar59 = *(float *)(param_1 + 0x34);
        local_3a8 = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_3a4 = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        fStack_3a0 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_39c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x38);
        fVar53 = *(float *)(param_1 + 0x3a);
        fVar59 = *(float *)(param_1 + 0x3c);
        local_398._4_4_ = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        local_398._0_4_ = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_390 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_38c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x40);
        fVar53 = *(float *)(param_1 + 0x42);
        fVar59 = *(float *)(param_1 + 0x44);
        local_388._4_4_ = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84 + pfVar31[0xd];
        local_388._0_4_ = pfVar31[0xc] + fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_380 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58 + pfVar31[0xe];
        fStack_37c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89 + pfVar31[0xf];
        param_1 = param_1 + 0x48;
        break;
      case 3:
        pfVar31 = *(float **)param_3[4];
        fVar78 = *(float *)(param_1 + 8);
        fVar53 = *(float *)(param_1 + 10);
        fVar59 = *(float *)(param_1 + 0xc);
        local_348 = pfVar31[8] * fVar59 + pfVar31[4] * fVar53 + *pfVar31 * fVar78 + pfVar31[0xc];
        fStack_344 = pfVar31[9] * fVar59 + pfVar31[5] * fVar53 + pfVar31[1] * fVar78 + pfVar31[0xd];
        fStack_340 = pfVar31[10] * fVar59 + pfVar31[6] * fVar53 + pfVar31[2] * fVar78 + pfVar31[0xe]
        ;
        fStack_33c = fVar59 * pfVar31[0xb] + fVar53 * pfVar31[7] + fVar78 * pfVar31[3] +
                     pfVar31[0xf];
        pfVar31 = *(float **)(param_3[4] + 8);
        fVar78 = *(float *)(param_1 + 0x10);
        fVar53 = *(float *)(param_1 + 0x12);
        fVar59 = *(float *)(param_1 + 0x14);
        local_388._4_4_ =
             pfVar31[9] * fVar59 + pfVar31[5] * fVar53 + pfVar31[1] * fVar78 + pfVar31[0xd];
        local_388._0_4_ =
             pfVar31[8] * fVar59 + pfVar31[4] * fVar53 + *pfVar31 * fVar78 + pfVar31[0xc];
        fStack_380 = pfVar31[10] * fVar59 + pfVar31[6] * fVar53 + pfVar31[2] * fVar78 + pfVar31[0xe]
        ;
        fStack_37c = fVar59 * pfVar31[0xb] + fVar53 * pfVar31[7] + fVar78 * pfVar31[3] +
                     pfVar31[0xf];
        param_1 = param_1 + 0x18;
        break;
      case 4:
        pfVar31 = *(float **)param_3[4];
        fVar52 = *pfVar31;
        fVar84 = pfVar31[1];
        fVar58 = pfVar31[2];
        fVar89 = pfVar31[3];
        fVar51 = pfVar31[4];
        fVar57 = pfVar31[5];
        fVar72 = pfVar31[6];
        fVar80 = pfVar31[7];
        fVar86 = pfVar31[8];
        fVar79 = pfVar31[9];
        fVar83 = pfVar31[10];
        fVar81 = pfVar31[0xb];
        fVar78 = *(float *)(param_1 + 8);
        fVar53 = *(float *)(param_1 + 10);
        fVar59 = *(float *)(param_1 + 0xc);
        local_378 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_370 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x10);
        fVar53 = *(float *)(param_1 + 0x12);
        fVar59 = *(float *)(param_1 + 0x14);
        local_368 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_360 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x18);
        fVar53 = *(float *)(param_1 + 0x1a);
        fVar59 = *(float *)(param_1 + 0x1c);
        local_358 = CONCAT44(fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84,
                             fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52);
        uStack_350 = CONCAT44(fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89,
                              fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58);
        fVar78 = *(float *)(param_1 + 0x20);
        fVar53 = *(float *)(param_1 + 0x22);
        fVar59 = *(float *)(param_1 + 0x24);
        local_348 = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_344 = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        fStack_340 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_33c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        pfVar31 = *(float **)(param_3[4] + 8);
        fVar52 = *pfVar31;
        fVar84 = pfVar31[1];
        fVar58 = pfVar31[2];
        fVar89 = pfVar31[3];
        fVar51 = pfVar31[4];
        fVar57 = pfVar31[5];
        fVar72 = pfVar31[6];
        fVar80 = pfVar31[7];
        fVar86 = pfVar31[8];
        fVar79 = pfVar31[9];
        fVar83 = pfVar31[10];
        fVar81 = pfVar31[0xb];
        fVar78 = *(float *)(param_1 + 0x20);
        fVar53 = *(float *)(param_1 + 0x22);
        fVar59 = *(float *)(param_1 + 0x24);
        local_3b8[0] = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        local_3b8[1] = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        uStack_3b0._0_4_ = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        uStack_3b0._4_4_ = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x28);
        fVar53 = *(float *)(param_1 + 0x2a);
        fVar59 = *(float *)(param_1 + 0x2c);
        local_3a8 = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_3a4 = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        fStack_3a0 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_39c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x30);
        fVar53 = *(float *)(param_1 + 0x32);
        fVar59 = *(float *)(param_1 + 0x34);
        local_398._4_4_ = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        local_398._0_4_ = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_390 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_38c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        fVar78 = *(float *)(param_1 + 0x38);
        fVar53 = *(float *)(param_1 + 0x3a);
        fVar59 = *(float *)(param_1 + 0x3c);
        param_1 = param_1 + 0x38;
        local_388._4_4_ = fVar59 * fVar79 + fVar53 * fVar57 + fVar78 * fVar84;
        local_388._0_4_ = fVar59 * fVar86 + fVar53 * fVar51 + fVar78 * fVar52;
        fStack_380 = fVar59 * fVar83 + fVar53 * fVar72 + fVar78 * fVar58;
        fStack_37c = fVar59 * fVar81 + fVar53 * fVar80 + fVar78 * fVar89;
        break;
      case 5:
        FUN_10075f3f0(param_1,param_3,&local_378,local_3b8,&local_3d8,&local_3e8);
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + 0x18;
        break;
      case 6:
        puVar17 = (undefined1 *)*param_4;
        _local_b8 = ZEXT816(0x3f800000);
        fVar59 = fStack_3d0 * fStack_3d0 + fStack_3d4 * fStack_3d4 + local_3d8 * local_3d8;
        fVar53 = 0.0;
        fVar78 = 0.0;
        if (0.0 < fVar59) {
          fVar78 = SQRT(fVar59);
        }
        fVar59 = fStack_3e0 * fStack_3e0 + fStack_3e4 * fStack_3e4 + local_3e8 * local_3e8;
        if (0.0 < fVar59) {
          fVar53 = SQRT(fVar59);
        }
        bVar48 = fVar78 <= 1.1920929e-07;
        bVar22 = fVar53 <= 1.1920929e-07;
        fVar59 = (float)((int)((int)fVar78 + 0x7f800000U ^ (uint)fVar78) >> 0x1f &
                        0x7f000000U - (int)fVar78);
        fVar59 = (2.0 - fVar78 * fVar59) * fVar59;
        fVar59 = (2.0 - fVar78 * fVar59) * fVar59;
        fVar59 = (2.0 - fVar78 * fVar59) * fVar59;
        fVar52 = (float)((int)((int)fVar53 + 0x7f800000U ^ (uint)fVar53) >> 0x1f &
                        0x7f000000U - (int)fVar53);
        fVar52 = (2.0 - fVar53 * fVar52) * fVar52;
        fVar52 = (2.0 - fVar53 * fVar52) * fVar52;
        fVar52 = (2.0 - fVar53 * fVar52) * fVar52;
        local_158._4_4_ = fStack_3d4 * fVar59;
        local_158._0_4_ = local_3d8 * fVar59;
        fStack_150 = fStack_3d0 * fVar59;
        fStack_14c = fVar59 * fStack_3cc;
        local_1d8._4_4_ = fStack_3e4 * fVar52;
        local_1d8._0_4_ = local_3e8 * fVar52;
        fStack_1d0 = fStack_3e0 * fVar52;
        fStack_1cc = fVar52 * fStack_3dc;
        puVar44 = (undefined4 *)local_158;
        if (bVar48) {
          puVar44 = (undefined4 *)local_b8;
        }
        puVar37 = (undefined4 *)local_158;
        if (bVar48) {
          puVar37 = (undefined4 *)local_b8;
        }
        uVar8 = *(undefined4 *)((ulong)puVar37 | 4);
        local_158._4_4_ = uVar8;
        local_158._0_4_ = *puVar44;
        puVar37 = (undefined4 *)local_158;
        if (bVar48) {
          puVar37 = (undefined4 *)local_b8;
        }
        uVar3 = *(undefined4 *)((ulong)puVar37 | 8);
        puVar37 = (undefined4 *)local_1d8;
        if (bVar22) {
          puVar37 = (undefined4 *)local_b8;
        }
        uVar4 = *puVar37;
        puVar37 = (undefined4 *)local_1d8;
        if (bVar22) {
          puVar37 = (undefined4 *)local_b8;
        }
        uVar5 = *(undefined4 *)((ulong)puVar37 | 4);
        local_1d8._4_4_ = uVar5;
        local_1d8._0_4_ = uVar4;
        puVar37 = (undefined4 *)local_1d8;
        if (bVar22) {
          puVar37 = (undefined4 *)local_b8;
        }
        uVar6 = *(undefined4 *)((ulong)puVar37 | 8);
        *(undefined4 *)(puVar17 + 0x20) = *puVar44;
        *(undefined4 *)(puVar17 + 0x24) = uVar8;
        *(undefined4 *)(puVar17 + 0x28) = uVar3;
        *(float *)(puVar17 + 0x2c) = fVar78;
        *(undefined4 *)(puVar17 + 0x30) = uVar4;
        *(undefined4 *)(puVar17 + 0x34) = uVar5;
        *(undefined4 *)(puVar17 + 0x38) = uVar6;
        *(float *)(puVar17 + 0x3c) = fVar53;
        *(float *)(puVar17 + 0xc) = *(float *)(*param_3 + 8) * *(float *)param_3[5];
        *(undefined8 *)(puVar17 + 4) = *(undefined8 *)(param_1 + 8);
        puVar17[0x10] = 0.0 <= *(float *)(param_1 + 0xe);
        *(undefined4 *)(puVar17 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(param_1 + 0xe);
        *puVar17 = 0x12;
        *param_4 = (long)(puVar17 + 0x40);
        param_1 = param_1 + 0x10;
        param_4[1] = param_4[1] + 8;
        break;
      case 7:
        auStack_b4 = (undefined1  [4])fStack_344;
        local_b8 = (undefined1  [4])local_348;
        uStack_b0._4_4_ = fStack_33c;
        uStack_b0._0_4_ = fStack_340;
        _local_a8 = _local_388;
        uStack_90 = *(undefined8 *)(local_3b8 + (ulong)(byte)param_1[1] * 4 + 2);
        local_98 = (undefined1  [8])*(undefined8 *)(local_3b8 + (ulong)(byte)param_1[1] * 4);
        FUN_10082fd00(local_b8,param_3,param_4);
        goto LAB_100767ed4;
      case 8:
        auStack_b4 = (undefined1  [4])fStack_344;
        local_b8 = (undefined1  [4])local_348;
        uStack_b0._4_4_ = fStack_33c;
        uStack_b0._0_4_ = fStack_340;
        _local_a8 = _local_388;
        _local_98 = *(undefined1 (*) [16])(local_3b8 + (ulong)(byte)param_1[1] * 4);
        local_88 = (undefined1  [8])*(undefined8 *)(param_1 + 2);
        FUN_1008300e0(local_b8,param_3,param_4);
        goto LAB_100767ed4;
      case 9:
        auStack_b4 = (undefined1  [4])fStack_344;
        local_b8 = (undefined1  [4])local_348;
        uStack_b0._4_4_ = fStack_33c;
        uStack_b0._0_4_ = fStack_340;
        _local_a8 = _local_388;
        local_88 = (undefined1  [8])*(undefined8 *)(param_1 + 2);
        uStack_90 = *(undefined8 *)(local_3b8 + (ulong)(byte)param_1[1] * 4 + 2);
        local_98 = (undefined1  [8])*(undefined8 *)(local_3b8 + (ulong)(byte)param_1[1] * 4);
        FUN_100830150(local_b8,param_3,param_4);
        goto LAB_100767ed4;
      case 10:
        if (((char)param_1[1] == '\0') || (fVar78 = *(float *)(param_1 + 2), fVar78 <= 0.0)) {
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = 2;
          *param_4 = (long)(puVar17 + 0x10);
        }
        else {
          uVar28 = (ulong)*(byte *)((long)param_1 + 3);
          fVar59 = local_3b8[uVar28 * 4];
          fVar52 = local_3b8[uVar28 * 4 + 1];
          fVar84 = local_3b8[uVar28 * 4 + 2];
          fVar58 = local_3b8[uVar28 * 4 + 3];
          pfVar31 = (float *)*param_4;
          lVar34 = param_4[1];
          lVar35 = *(long *)param_3[3];
          lVar45 = *(long *)(param_3[3] + 8);
          fVar53 = *(float *)(param_3[2] + 4);
          *pfVar31 = fVar59;
          pfVar31[1] = fVar52;
          pfVar31[2] = fVar84;
          pfVar31[3] = fVar58;
          fVar51 = local_348 - *(float *)(lVar35 + 0x70);
          fVar89 = fStack_344 - *(float *)(lVar35 + 0x74);
          fVar72 = fStack_340 - *(float *)(lVar35 + 0x78);
          fVar83 = local_348 - *(float *)(lVar45 + 0x70);
          fVar79 = fStack_344 - *(float *)(lVar45 + 0x74);
          fVar57 = fStack_340 - *(float *)(lVar45 + 0x78);
          fVar58 = fVar84 * fVar89 - fVar52 * fVar72;
          fVar86 = fVar72 * fVar59 - fVar84 * fVar51;
          fVar51 = fVar51 * fVar52 - fVar89 * fVar59;
          fVar80 = fVar52 * fVar57 - fVar84 * fVar79;
          fVar72 = fVar84 * fVar83 - fVar57 * fVar59;
          fVar59 = fVar79 * fVar59 - fVar83 * fVar52;
          fVar84 = *(float *)(lVar35 + 0x40) * fVar58;
          pfVar31[4] = fVar84;
          fVar89 = *(float *)(lVar35 + 0x44) * fVar58;
          pfVar31[5] = fVar89;
          fVar52 = *(float *)(lVar35 + 0x48) * fVar58;
          pfVar31[6] = fVar52;
          fVar58 = fVar58 * *(float *)(lVar35 + 0x4c);
          pfVar31[7] = fVar58;
          fVar84 = *(float *)(lVar35 + 0x50) * fVar86 + fVar84;
          pfVar31[4] = fVar84;
          fVar89 = *(float *)(lVar35 + 0x54) * fVar86 + fVar89;
          pfVar31[5] = fVar89;
          fVar52 = *(float *)(lVar35 + 0x58) * fVar86 + fVar52;
          pfVar31[6] = fVar52;
          fVar58 = fVar86 * *(float *)(lVar35 + 0x5c) + fVar58;
          pfVar31[7] = fVar58;
          fVar84 = *(float *)(lVar35 + 0x60) * fVar51 + fVar84;
          pfVar31[4] = fVar84;
          fVar89 = *(float *)(lVar35 + 100) * fVar51 + fVar89;
          pfVar31[5] = fVar89;
          fVar52 = *(float *)(lVar35 + 0x68) * fVar51 + fVar52;
          pfVar31[6] = fVar52;
          pfVar31[7] = fVar51 * *(float *)(lVar35 + 0x6c) + fVar58;
          fVar58 = *(float *)(lVar45 + 0x40) * fVar80;
          pfVar31[8] = fVar58;
          fVar51 = *(float *)(lVar45 + 0x44) * fVar80;
          pfVar31[9] = fVar51;
          fVar57 = *(float *)(lVar45 + 0x48) * fVar80;
          pfVar31[10] = fVar57;
          fVar80 = fVar80 * *(float *)(lVar45 + 0x4c);
          pfVar31[0xb] = fVar80;
          fVar58 = *(float *)(lVar45 + 0x50) * fVar72 + fVar58;
          pfVar31[8] = fVar58;
          fVar51 = *(float *)(lVar45 + 0x54) * fVar72 + fVar51;
          pfVar31[9] = fVar51;
          fVar57 = *(float *)(lVar45 + 0x58) * fVar72 + fVar57;
          pfVar31[10] = fVar57;
          fVar80 = fVar72 * *(float *)(lVar45 + 0x5c) + fVar80;
          pfVar31[0xb] = fVar80;
          fVar58 = *(float *)(lVar45 + 0x60) * fVar59 + fVar58;
          pfVar31[8] = fVar58;
          fVar51 = *(float *)(lVar45 + 100) * fVar59 + fVar51;
          pfVar31[9] = fVar51;
          fVar57 = *(float *)(lVar45 + 0x68) * fVar59 + fVar57;
          pfVar31[10] = fVar57;
          pfVar31[0xb] = fVar59 * *(float *)(lVar45 + 0x6c) + fVar80;
          fVar59 = *(float *)(lVar35 + 0x3c) + *(float *)(lVar45 + 0x3c);
          if (fVar59 <= 1.4210855e-14) {
            fVar59 = 1.4210855e-14;
          }
          fVar59 = fVar51 * fVar51 * *(float *)(lVar45 + 0x34) +
                   fVar89 * fVar89 * *(float *)(lVar35 + 0x34) +
                   fVar58 * fVar58 * *(float *)(lVar45 + 0x30) +
                   fVar84 * fVar84 * *(float *)(lVar35 + 0x30) +
                   fVar57 * fVar57 * *(float *)(lVar45 + 0x38) +
                   fVar52 * fVar52 * *(float *)(lVar35 + 0x38) + fVar59;
          pfVar31[0xb] = fVar59;
          fVar52 = (float)((int)((int)fVar59 + 0x7f800000U ^ (uint)fVar59) >> 0x1f &
                          0x7f000000U - (int)fVar59);
          fVar52 = (2.0 - fVar59 * fVar52) * fVar52;
          fVar52 = (2.0 - fVar59 * fVar52) * fVar52;
          pfVar31[7] = (2.0 - fVar59 * fVar52) * fVar52 * fVar53;
          pfVar31[3] = *(float *)(lVar34 + 4) * *(float *)param_3[2];
          puVar17 = (undefined1 *)*param_4;
          *param_4 = (long)(puVar17 + 0x40);
          *(float *)(puVar17 + 0x30) = fVar78 * *(float *)(*param_3 + 4);
          *puVar17 = 9;
        }
        goto LAB_10076571f;
      case 0xb:
        if (((char)param_1[1] == '\0') || (lVar34 = *(long *)(param_1 + 4), lVar34 == 0)) {
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = 2;
          *param_4 = (long)(puVar17 + 0x10);
        }
        else {
          lVar35 = *param_4;
          _local_a8 = ZEXT816(0);
          _local_b8 = ZEXT816(0);
          FUN_1008303f0(local_3b8 + (ulong)*(byte *)((long)param_1 + 3) * 4,&local_348,param_3,
                        lVar35,local_b8);
          lVar45 = param_4[2];
          pfVar31 = (float *)((short)param_1[3] + lVar45);
          if (*(char *)((short)param_1[2] + lVar45) == '\0') {
            *(undefined1 *)(lVar45 + (short)param_1[2]) = 1;
            pfVar32 = (float *)(param_1 + 8);
          }
          else {
            pfVar32 = pfVar31;
          }
          uStack_b0 = param_3;
          uStack_a0._0_4_ = *(float *)(param_1 + 8) - *pfVar32;
          local_a8 = (undefined1  [8])*(undefined8 *)param_4[1];
          uVar28 = (ulong)*(byte *)((long)param_1 + 3);
          uStack_a0._4_4_ =
               *pfVar32 -
               ((fStack_340 - fStack_380) * local_3b8[uVar28 * 4 + 2] +
               (fStack_344 - (float)local_388._4_4_) * local_3b8[uVar28 * 4 + 1] +
               (local_348 - (float)local_388._0_4_) * local_3b8[uVar28 * 4]);
          _local_158 = ZEXT816(0);
          local_148 = 0;
          FUN_100830250(lVar34,local_b8,local_158);
          FUN_100830710(local_158,param_3,lVar35,param_4);
          fVar78 = *(float *)(param_1 + 8);
          if ((*pfVar31 != fVar78) || (NAN(*pfVar31) || NAN(fVar78))) {
            *pfVar31 = fVar78;
          }
        }
        param_1 = param_1 + 0x10;
        param_4[1] = param_4[1] + 0x10;
        break;
      case 0xc:
        bVar10 = (byte)param_1[1];
        uStack_b0 = *(undefined8 *)(local_308 + (ulong)bVar10 * 4 + -0x1a);
        _local_b8 = *(undefined8 *)(local_308 + (ulong)bVar10 * 4 + -0x1c);
        uVar28 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 1];
        local_98 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar28);
        uStack_90 = *(undefined8 *)((long)local_3b8 + uVar28 + 8);
        uVar33 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 2];
        uStack_a0 = *(undefined8 *)((long)local_3b8 + uVar33 + 8);
        local_a8 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar33);
        FUN_10082f6a0(local_b8,param_3,param_4);
        auVar74 = _local_a8;
        uStack_90 = *(undefined8 *)((long)local_3b8 + uVar33 + 8);
        local_98 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar33);
        local_a8._0_4_ = *(uint *)((long)local_3b8 + uVar28) ^ 0x80000000;
        uStack_a0 = auVar74._8_8_;
        local_a8 = (undefined1  [8])
                   (CONCAT44(*(undefined4 *)((long)local_3b8 + uVar28 + 4),
                             *(uint *)((long)local_3b8 + uVar28)) ^ 0x8000000080000000);
        uStack_a0._4_4_ = auVar74._12_4_;
        uStack_a0._0_4_ = (float)(*(uint *)((long)local_3b8 + uVar28 + 8) ^ 0x80000000);
        uStack_a0._4_4_ = *(uint *)((long)local_3b8 + uVar28 + 0xc) ^ 0x80000000;
        FUN_10082f6a0(local_b8,param_3,param_4);
LAB_10076571f:
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + 0x10;
        break;
      case 0xd:
        cVar9 = *(char *)((long)param_1 + 5);
        if (cVar9 == '\x02') {
          bVar10 = (byte)param_1[2];
          uStack_b0 = *(undefined8 *)(local_308 + (ulong)bVar10 * 4 + -0x1a);
          _local_b8 = *(undefined8 *)(local_308 + (ulong)bVar10 * 4 + -0x1c);
          uVar28 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 1];
          local_98 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar28);
          uStack_90 = *(undefined8 *)((long)local_3b8 + uVar28 + 8);
          uVar33 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 2];
          uStack_a0 = *(undefined8 *)((long)local_3b8 + uVar33 + 8);
          local_a8 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar33);
          FUN_10082f6a0(local_b8,param_3,param_4);
          auVar74 = _local_a8;
          uStack_90 = *(undefined8 *)((long)local_3b8 + uVar33 + 8);
          local_98 = (undefined1  [8])*(undefined8 *)((long)local_3b8 + uVar33);
          local_a8._0_4_ = *(uint *)((long)local_3b8 + uVar28) ^ 0x80000000;
          uStack_a0 = auVar74._8_8_;
          local_a8 = (undefined1  [8])
                     (CONCAT44(*(undefined4 *)((long)local_3b8 + uVar28 + 4),
                               *(uint *)((long)local_3b8 + uVar28)) ^ 0x8000000080000000);
          uStack_a0._4_4_ = auVar74._12_4_;
          uStack_a0._0_4_ = (float)(*(uint *)((long)local_3b8 + uVar28 + 8) ^ 0x80000000);
          uStack_a0._4_4_ = *(uint *)((long)local_3b8 + uVar28 + 0xc) ^ 0x80000000;
LAB_10076588f:
          FUN_10082f6a0(local_b8,param_3,param_4);
        }
        else {
          if (cVar9 == '\x01') {
            _local_b8 = *(undefined8 *)(local_308 + (ulong)*(byte *)((long)param_1 + 3) * 4 + -0x1c)
            ;
            uStack_b0 = *(undefined8 *)(local_308 + (ulong)*(byte *)((long)param_1 + 3) * 4 + -0x1a)
            ;
            auVar74 = _local_b8;
            uVar18 = *(undefined8 *)(local_3b8 + (ulong)(byte)param_1[2] * 4);
            uStack_90 = *(undefined8 *)(local_3b8 + (ulong)(byte)param_1[2] * 4 + 2);
            local_98 = (undefined1  [8])uVar18;
            auVar75 = _local_98;
            auStack_b4 = SUB84((ulong)_local_b8 >> 0x20,0);
            uStack_90._0_4_ = (float)*(undefined8 *)(local_3b8 + (ulong)(byte)param_1[2] * 4 + 2);
            uStack_b0._0_4_ =
                 (float)*(undefined8 *)(local_308 + (ulong)*(byte *)((long)param_1 + 3) * 4 + -0x1a)
            ;
            local_98._4_4_ = SUB84((ulong)uVar18 >> 0x20,0);
            local_98._0_4_ = SUB84(uVar18,0);
            local_a8._4_4_ =
                 (float)uStack_b0 * (float)local_98._0_4_ - (float)uStack_90 * (float)local_b8;
            local_a8._0_4_ =
                 (float)auStack_b4 * (float)uStack_90 - (float)uStack_b0 * (float)local_98._4_4_;
            uStack_a0._0_4_ =
                 (float)local_98._4_4_ * (float)local_b8 - (float)auStack_b4 * (float)local_98._0_4_
            ;
            uStack_a0._4_4_ = 0;
            _local_b8 = auVar74;
            _local_98 = auVar75;
            goto LAB_10076588f;
          }
          if (cVar9 != '\0') {
            lVar34 = 0;
            do {
              bVar10 = *(byte *)((long)param_1 + lVar34 + 2);
              local_328 = *(undefined8 *)
                           ((long)local_308 + ((ulong)(byte)(&DAT_100b44388)[bVar10] - 0x70));
              uStack_320 = *(undefined8 *)
                            ((long)local_308 + ((ulong)(byte)(&DAT_100b44388)[bVar10] - 0x68));
              local_338 = *(undefined8 *)
                           ((long)local_308 + ((ulong)(byte)(&DAT_100b44388)[bVar10 + 1] - 0x70));
              uStack_330 = *(undefined8 *)
                            ((long)local_308 + ((ulong)(byte)(&DAT_100b44388)[bVar10 + 1] - 0x68));
              local_318 = *(undefined8 *)
                           ((long)local_3b8 + (ulong)(byte)(&DAT_100b44388)[bVar10 + 2]);
              uStack_310 = *(undefined8 *)
                            ((long)local_3b8 + (ulong)(byte)(&DAT_100b44388)[bVar10 + 2] + 8);
              FUN_10082f6a0(&local_338,param_3,param_4);
              lVar34 = lVar34 + 1;
            } while ((int)lVar34 < (int)(uint)*(byte *)((long)param_1 + 5));
          }
        }
        pbVar1 = (byte *)((long)param_1 + 5);
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + (ulong)*pbVar1 * 8;
        break;
      case 0xe:
        if ((char)param_1[1] != '\0') {
          fVar59 = *(float *)param_3[5];
          fVar52 = *(float *)(param_3[5] + 4);
          fVar53 = *(float *)(param_1 + 8);
          fVar84 = *(float *)(param_1 + 10);
          auVar74 = *(undefined1 (*) [16])(local_3b8 + (ulong)*(byte *)((long)param_1 + 3) * 4);
          _local_3f8 = auVar74._0_12_;
          uVar28 = (ulong)(byte)param_1[2];
          fVar78 = local_3b8[uVar28 * 4];
          fVar58 = local_3b8[uVar28 * 4 + 1];
          fVar89 = local_3b8[uVar28 * 4 + 2];
          auVar54._0_4_ =
               (auVar74._0_4_ * fVar58 - auVar74._4_4_ * fVar78) * local_308[uVar28 * 4 + -0x1a] +
               (auVar74._8_4_ * fVar78 - auVar74._0_4_ * fVar89) * local_308[uVar28 * 4 + -0x1b] +
               (auVar74._4_4_ * fVar89 - auVar74._8_4_ * fVar58) * local_308[uVar28 * 4 + -0x1c];
          auVar54._4_12_ = auVar74._4_12_;
          local_478 = *(float *)(param_1 + 4);
          fVar7 = *(float *)(param_1 + 6);
          fVar78 = (float)_atan2f(auVar54._0_8_,
                                  local_308[uVar28 * 4 + -0x1a] * fVar89 +
                                  local_308[uVar28 * 4 + -0x1b] * fVar58 +
                                  local_308[uVar28 * 4 + -0x1c] * fVar78);
          lVar34 = param_4[1];
          fVar58 = *(float *)(lVar34 + 4) + fVar78;
          fVar89 = 0.0;
          do {
            fVar51 = (float)_floorf((fVar58 + 3.1415927) * 0.15915494);
            fVar58 = fVar58 - fVar51 * 6.2831855;
            fVar89 = fVar89 + fVar51;
            local_468._0_4_ = 3.1415927;
            fVar51 = fVar58;
            if (3.1415927 <= fVar58) {
              fVar51 = (float)local_468._0_4_;
            }
            local_458 = -3.1415927;
            if (-3.1415927 <= fVar51) {
              local_458 = fVar51;
            }
          } while ((local_458 != fVar58) || (NAN(local_458) || NAN(fVar58)));
          fVar59 = fVar59 * fVar53;
          fVar52 = fVar52 * fVar84;
          fVar78 = fVar78 - fVar89 * 6.2831855;
          param_4[1] = lVar34 + 8;
          goto LAB_100766457;
        }
LAB_100761c03:
        param_1 = param_1 + 0x10;
        param_4[1] = param_4[1] + 8;
        puVar17 = (undefined1 *)*param_4;
        *puVar17 = 3;
        puVar17[4] = 1;
        *param_4 = (long)(puVar17 + 0x10);
        break;
      case 0xf:
        local_478 = *(float *)(param_1 + 4);
        fVar7 = *(float *)(param_1 + 6);
        uVar33 = (ulong)*(byte *)((long)param_1 + 3);
        uVar28 = (ulong)(byte)param_1[2];
        fVar78 = local_3b8[uVar33 * 4] + local_308[uVar33 * 4 + -0x1c];
        fVar52 = local_3b8[uVar33 * 4 + 1] + local_308[uVar33 * 4 + -0x1b];
        fVar84 = local_3b8[uVar33 * 4 + 2] + local_308[uVar33 * 4 + -0x1a];
        fVar53 = fVar84 * fVar84 + fVar52 * fVar52 + fVar78 * fVar78;
        if ((fVar53 <= 0.0) || (fVar53 = SQRT(fVar53), fVar53 <= 1e-16)) {
          fVar59 = 0.0;
          _local_3f8 = SUB1612(*(undefined1 (*) [16])(local_3b8 + uVar33 * 4),0);
        }
        else {
          fVar59 = fVar53 * 0.5;
          fVar58 = (float)((int)((int)fVar53 + 0x7f800000U ^ (uint)fVar53) >> 0x1f &
                          0x7f000000U - (int)fVar53);
          fVar58 = (2.0 - fVar53 * fVar58) * fVar58;
          fVar58 = (2.0 - fVar53 * fVar58) * fVar58;
          fVar58 = (2.0 - fVar53 * fVar58) * fVar58;
          local_3f8._0_4_ = fVar58 * fVar78;
          local_3f8._4_4_ = fVar58 * fVar52;
          fStack_3f0 = fVar58 * fVar84;
        }
        fVar53 = local_3f8._0_4_;
        fVar84 = local_3f8._4_4_;
        fVar58 = local_3f8._8_4_;
        auVar65._4_4_ = fVar53;
        auVar65._0_4_ = fVar84;
        auVar65._8_4_ = fVar53;
        auVar65._12_4_ = fVar53;
        fVar52 = fVar84 * local_3b8[uVar28 * 4 + 2] - fVar58 * local_3b8[uVar28 * 4 + 1];
        fVar89 = fVar58 * local_3b8[uVar28 * 4] - local_3b8[uVar28 * 4 + 2] * fVar53;
        fVar78 = local_3b8[uVar28 * 4 + 1] * fVar53 - local_3b8[uVar28 * 4] * fVar84;
        auVar66._0_4_ =
             (fVar84 * fVar52 - fVar53 * fVar89) * local_308[uVar28 * 4 + -0x1a] +
             (fVar53 * fVar78 - fVar58 * fVar52) * local_308[uVar28 * 4 + -0x1b] +
             (fVar58 * fVar89 - fVar84 * fVar78) * local_308[uVar28 * 4 + -0x1c];
        auVar66._4_12_ = auVar65._4_12_;
        fVar78 = (float)_atan2f(fVar78 * local_308[uVar28 * 4 + -0x1a] +
                                fVar89 * local_308[uVar28 * 4 + -0x1b] +
                                fVar52 * local_308[uVar28 * 4 + -0x1c],auVar66._0_8_);
        fVar59 = *(float *)param_3[5] * *(float *)(param_1 + 8) * fVar59 * fVar59;
        fVar52 = *(float *)(param_3[5] + 4) * *(float *)(param_1 + 10);
        param_4[1] = param_4[1] + 8;
        goto LAB_100766457;
      case 0x10:
        uVar28 = (ulong)*(byte *)((long)param_1 + 3);
        uVar33 = (ulong)(byte)param_1[2];
        fVar78 = local_308[uVar28 * 4 + -0x1c];
        fVar53 = local_308[uVar28 * 4 + -0x1b];
        fVar59 = local_3b8[uVar33 * 4 + 2];
        fVar52 = local_308[uVar28 * 4 + -0x1a];
        fVar84 = local_3b8[uVar33 * 4];
        fVar58 = local_3b8[uVar33 * 4 + 1];
        fVar51 = fVar53 * fVar59 - fVar52 * fVar58;
        fVar57 = fVar52 * fVar84 - fVar59 * fVar78;
        fVar72 = fVar58 * fVar78 - fVar53 * fVar84;
        fVar89 = fVar72 * fVar72 + fVar57 * fVar57 + fVar51 * fVar51;
        if (fVar89 < 1.1920929e-07) goto LAB_100761c03;
        fVar86 = fVar89 * 0.5;
        fVar80 = (float)(0x5f375a86U - ((int)fVar89 >> 1) & (int)fVar89 + 0x7f800000 >> 0x1f);
        fVar80 = fVar80 * 1.5 - fVar80 * fVar80 * fVar86 * fVar80;
        fVar80 = fVar80 * 1.5 - fVar80 * fVar80 * fVar86 * fVar80;
        fVar80 = fVar80 * 1.5 - fVar80 * fVar80 * fVar86 * fVar80;
        fVar78 = (float)_atan2f(fVar89 * fVar80,fVar59 * fVar52 + fVar53 * fVar58 + fVar84 * fVar78)
        ;
        bVar48 = *(char *)((long)param_1 + 5) != '\0';
        if (bVar48) {
          fVar78 = 1.5707964 - fVar78;
        }
        fVar53 = -1.0;
        if (bVar48) {
          fVar53 = 1.0;
        }
        fVar59 = *(float *)param_3[5] * *(float *)(param_1 + 8);
        fVar52 = *(float *)(param_3[5] + 4) * *(float *)(param_1 + 10);
        local_3f8._4_4_ = fVar53 * fVar57 * fVar80;
        local_3f8._0_4_ = fVar53 * fVar51 * fVar80;
        fStack_3f0 = fVar53 * fVar72 * fVar80;
        local_478 = *(float *)(param_1 + 4);
        fVar7 = *(float *)(param_1 + 6);
        uVar28 = (ulong)(byte)param_1[3];
        if (1 < uVar28) {
          fVar53 = *(float *)(param_4[2] + uVar28);
          fVar84 = *(float *)(param_4[1] + 4);
          fVar89 = -fVar84 - (fVar78 - fVar53);
          fVar51 = *(float *)(*param_3 + 0xc) * 0.5;
          fVar58 = fVar53 * 0.05;
          if (fVar53 * 0.05 <= fVar51) {
            fVar58 = fVar51;
          }
          fVar57 = fVar53 - fVar58;
          fVar78 = (fVar78 - fVar53) + fVar58;
          if (((fVar58 + fVar58 + fVar51) * 0.5 < -fVar89) && ((fVar84 != -0.0 || (NAN(fVar84))))) {
            fVar57 = fVar57 - fVar89;
            fVar78 = fVar78 + fVar89;
          }
          if (fVar57 <= 1.1920929e-07) {
            fVar57 = 1.1920929e-07;
          }
          *(float *)(uVar28 + param_4[2]) = fVar57;
        }
        param_4[1] = param_4[1] + 8;
LAB_100766457:
        param_1 = param_1 + 0x10;
        pfVar31 = (float *)*param_4;
        lVar34 = *(long *)param_3[3];
        lVar35 = *(long *)(param_3[3] + 8);
        fVar84 = -(float)local_3f8._0_4_;
        fVar58 = *(float *)(lVar34 + 0x40) * (float)local_3f8._0_4_;
        *pfVar31 = fVar58;
        fVar89 = *(float *)(lVar34 + 0x44) * (float)local_3f8._0_4_;
        pfVar31[1] = fVar89;
        fVar57 = *(float *)(lVar34 + 0x48) * (float)local_3f8._0_4_;
        pfVar31[2] = fVar57;
        local_3f8._0_4_ = (float)local_3f8._0_4_ * *(float *)(lVar34 + 0x4c);
        pfVar31[3] = (float)local_3f8._0_4_;
        fVar58 = *(float *)(lVar34 + 0x50) * (float)local_3f8._4_4_ + fVar58;
        *pfVar31 = fVar58;
        fVar89 = *(float *)(lVar34 + 0x54) * (float)local_3f8._4_4_ + fVar89;
        pfVar31[1] = fVar89;
        fVar57 = *(float *)(lVar34 + 0x58) * (float)local_3f8._4_4_ + fVar57;
        pfVar31[2] = fVar57;
        local_3f8._0_4_ =
             *(float *)(lVar34 + 0x5c) * (float)local_3f8._4_4_ + (float)local_3f8._0_4_;
        pfVar31[3] = (float)local_3f8._0_4_;
        fVar58 = *(float *)(lVar34 + 0x60) * fStack_3f0 + fVar58;
        *pfVar31 = fVar58;
        fVar89 = *(float *)(lVar34 + 100) * fStack_3f0 + fVar89;
        pfVar31[1] = fVar89;
        fVar57 = *(float *)(lVar34 + 0x68) * fStack_3f0 + fVar57;
        pfVar31[2] = fVar57;
        pfVar31[3] = *(float *)(lVar34 + 0x6c) * fStack_3f0 + (float)local_3f8._0_4_;
        fVar53 = *(float *)(lVar35 + 0x40) * fVar84;
        pfVar31[4] = fVar53;
        fVar72 = *(float *)(lVar35 + 0x44) * fVar84;
        pfVar31[5] = fVar72;
        fVar51 = *(float *)(lVar35 + 0x48) * fVar84;
        pfVar31[6] = fVar51;
        fVar84 = fVar84 * *(float *)(lVar35 + 0x4c);
        pfVar31[7] = fVar84;
        fVar53 = fVar53 - *(float *)(lVar35 + 0x50) * (float)local_3f8._4_4_;
        pfVar31[4] = fVar53;
        fVar72 = fVar72 - *(float *)(lVar35 + 0x54) * (float)local_3f8._4_4_;
        pfVar31[5] = fVar72;
        fVar51 = fVar51 - *(float *)(lVar35 + 0x58) * (float)local_3f8._4_4_;
        pfVar31[6] = fVar51;
        fVar84 = fVar84 - (float)local_3f8._4_4_ * *(float *)(lVar35 + 0x5c);
        pfVar31[7] = fVar84;
        fVar53 = fVar53 - *(float *)(lVar35 + 0x60) * fStack_3f0;
        pfVar31[4] = fVar53;
        fVar72 = fVar72 - *(float *)(lVar35 + 100) * fStack_3f0;
        pfVar31[5] = fVar72;
        fVar51 = fVar51 - *(float *)(lVar35 + 0x68) * fStack_3f0;
        pfVar31[6] = fVar51;
        pfVar31[7] = fVar84 - fStack_3f0 * *(float *)(lVar35 + 0x6c);
        fVar84 = fVar72 * fVar72 * *(float *)(lVar35 + 0x34) +
                 fVar89 * fVar89 * *(float *)(lVar34 + 0x34) +
                 fVar53 * fVar53 * *(float *)(lVar35 + 0x30) +
                 fVar58 * fVar58 * *(float *)(lVar34 + 0x30) +
                 fVar51 * fVar51 * *(float *)(lVar35 + 0x38) +
                 fVar57 * fVar57 * *(float *)(lVar34 + 0x38) + 1.1920929e-07;
        fVar53 = (float)((int)((int)fVar84 + 0x7f800000U ^ (uint)fVar84) >> 0x1f &
                        0x7f000000U - (int)fVar84);
        fVar53 = (2.0 - fVar84 * fVar53) * fVar53;
        fVar53 = (2.0 - fVar84 * fVar53) * fVar53;
        pfVar31[3] = (2.0 - fVar84 * fVar53) * fVar53 * fVar59;
        fVar53 = -*(float *)(*param_3 + 8);
        pfVar31[7] = fVar53 * fVar78;
        *param_4 = (long)(pfVar31 + 0xc);
        pfVar31[8] = local_478 * fVar53 * fVar59;
        pfVar31[9] = fVar7 * fVar53 * fVar59;
        pfVar31[10] = fVar59;
        pfVar31[0xb] = fVar52;
        *(undefined1 *)pfVar31 = 0xd;
        break;
      case 0x11:
        if ((char)param_1[1] == '\0') {
LAB_10076575d:
          uVar15 = param_1[2];
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = (char)uVar15 * '\x02';
          pfVar31 = (float *)(puVar17 + 0x10);
        }
        else {
          fVar78 = *(float *)(param_1 + 4);
          if ((fVar78 == 0.0) && (!NAN(fVar78))) goto LAB_10076575d;
          bVar10 = (byte)param_1[2];
          pfVar31 = (float *)*param_4;
          if (bVar10 != 0) {
            lVar34 = param_4[1];
            pfVar32 = local_308 + (ulong)*(byte *)((long)param_1 + 3) * 4 + -0x1c;
            lVar35 = 0x30;
            if (1 < bVar10) {
              lVar35 = (ulong)(bVar10 - 1) * 0x30 + 0x30;
            }
            fVar53 = 0.0;
            pfVar29 = pfVar31;
            do {
              lVar45 = *(long *)param_3[3];
              lVar36 = *(long *)(param_3[3] + 8);
              fVar59 = *pfVar32;
              fVar52 = pfVar32[1];
              fVar58 = -fVar59;
              fVar84 = pfVar32[2];
              fVar89 = *(float *)(lVar45 + 0x40) * fVar59;
              *pfVar29 = fVar89;
              fVar51 = *(float *)(lVar45 + 0x44) * fVar59;
              pfVar29[1] = fVar51;
              fVar72 = *(float *)(lVar45 + 0x48) * fVar59;
              pfVar29[2] = fVar72;
              fVar59 = fVar59 * *(float *)(lVar45 + 0x4c);
              pfVar29[3] = fVar59;
              fVar89 = *(float *)(lVar45 + 0x50) * fVar52 + fVar89;
              *pfVar29 = fVar89;
              fVar51 = *(float *)(lVar45 + 0x54) * fVar52 + fVar51;
              pfVar29[1] = fVar51;
              fVar72 = *(float *)(lVar45 + 0x58) * fVar52 + fVar72;
              pfVar29[2] = fVar72;
              fVar59 = *(float *)(lVar45 + 0x5c) * fVar52 + fVar59;
              pfVar29[3] = fVar59;
              fVar89 = *(float *)(lVar45 + 0x60) * fVar84 + fVar89;
              *pfVar29 = fVar89;
              fVar51 = *(float *)(lVar45 + 100) * fVar84 + fVar51;
              pfVar29[1] = fVar51;
              fVar72 = *(float *)(lVar45 + 0x68) * fVar84 + fVar72;
              pfVar29[2] = fVar72;
              pfVar29[3] = *(float *)(lVar45 + 0x6c) * fVar84 + fVar59;
              fVar59 = *(float *)(lVar36 + 0x40) * fVar58;
              pfVar29[4] = fVar59;
              fVar80 = *(float *)(lVar36 + 0x44) * fVar58;
              pfVar29[5] = fVar80;
              fVar57 = *(float *)(lVar36 + 0x48) * fVar58;
              pfVar29[6] = fVar57;
              fVar58 = fVar58 * *(float *)(lVar36 + 0x4c);
              pfVar29[7] = fVar58;
              fVar59 = fVar59 - *(float *)(lVar36 + 0x50) * fVar52;
              pfVar29[4] = fVar59;
              fVar80 = fVar80 - *(float *)(lVar36 + 0x54) * fVar52;
              pfVar29[5] = fVar80;
              fVar57 = fVar57 - *(float *)(lVar36 + 0x58) * fVar52;
              pfVar29[6] = fVar57;
              fVar58 = fVar58 - fVar52 * *(float *)(lVar36 + 0x5c);
              pfVar29[7] = fVar58;
              fVar59 = fVar59 - *(float *)(lVar36 + 0x60) * fVar84;
              pfVar29[4] = fVar59;
              fVar80 = fVar80 - *(float *)(lVar36 + 100) * fVar84;
              pfVar29[5] = fVar80;
              fVar57 = fVar57 - *(float *)(lVar36 + 0x68) * fVar84;
              pfVar29[6] = fVar57;
              pfVar29[7] = fVar58 - fVar84 * *(float *)(lVar36 + 0x6c);
              fVar52 = fVar80 * fVar80 * *(float *)(lVar36 + 0x34) +
                       fVar51 * fVar51 * *(float *)(lVar45 + 0x34) +
                       fVar59 * fVar59 * *(float *)(lVar36 + 0x30) +
                       fVar89 * fVar89 * *(float *)(lVar45 + 0x30) +
                       fVar57 * fVar57 * *(float *)(lVar36 + 0x38) +
                       fVar72 * fVar72 * *(float *)(lVar45 + 0x38) + 1.1920929e-07;
              fVar59 = (float)((int)((int)fVar52 + 0x7f800000U ^ (uint)fVar52) >> 0x1f &
                              0x7f000000U - (int)fVar52);
              fVar59 = (2.0 - fVar52 * fVar59) * fVar59;
              fVar59 = (2.0 - fVar52 * fVar59) * fVar59;
              pfVar29[3] = (2.0 - fVar52 * fVar59) * fVar59;
              pfVar29[7] = *(float *)(lVar34 + 4) * *(float *)param_3[2];
              pfVar29[8] = *(float *)(*param_3 + 4) * fVar78;
              *(undefined1 *)pfVar29 = 0xe;
              pfVar29[9] = fVar53;
              lVar34 = lVar34 + 0x10;
              fVar53 = (float)((int)fVar53 + 1);
              pfVar32 = pfVar32 + 4;
              pfVar29 = pfVar29 + 0xc;
            } while ((int)fVar53 < (int)(uint)bVar10);
            pfVar31 = (float *)((long)pfVar31 + lVar35);
          }
        }
        *param_4 = (long)pfVar31;
        puVar30 = param_1 + 2;
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + (ulong)(byte)*puVar30 * 0x10;
        break;
      case 0x12:
        lVar34 = *(long *)(param_1 + 4);
        if ((lVar34 == 0) || ((char)param_1[1] == '\0')) {
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = 2;
          *param_4 = (long)(puVar17 + 0x10);
        }
        else {
          bVar10 = *(byte *)((long)param_1 + 3);
          uVar46 = (ulong)bVar10;
          uVar28 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 1];
          uVar33 = (ulong)(byte)(&DAT_100b44388)[bVar10 + 2];
          fVar78 = *(float *)((long)local_3b8 + uVar33);
          fVar53 = *(float *)((long)local_3b8 + uVar33 + 4);
          fVar59 = *(float *)((long)local_308 + (uVar28 - 0x70));
          fVar52 = *(float *)((long)local_308 + (uVar28 - 0x6c));
          fVar84 = *(float *)((long)local_3b8 + uVar33 + 8);
          fVar58 = *(float *)((long)local_308 + (uVar28 - 0x68));
          fVar78 = (float)_atan2f(fVar84 * fVar58 + fVar53 * fVar52 + fVar78 * fVar59,
                                  (fVar78 * local_3b8[uVar46 * 4 + 1] -
                                  fVar53 * local_3b8[uVar46 * 4]) * fVar58 +
                                  (fVar84 * local_3b8[uVar46 * 4] -
                                  local_3b8[uVar46 * 4 + 2] * fVar78) * fVar52 +
                                  (fVar53 * local_3b8[uVar46 * 4 + 2] -
                                  fVar84 * local_3b8[uVar46 * 4 + 1]) * fVar59);
          lVar35 = param_4[2];
          if ((long)(short)param_1[10] != 0) {
            fVar53 = *(float *)(lVar35 + 4 + (long)(short)param_1[10]) + fVar78;
            fVar59 = 0.0;
            do {
              fVar52 = (float)_floorf((fVar53 + 3.1415927) * 0.15915494);
              fVar53 = fVar53 - fVar52 * 6.2831855;
              fVar59 = fVar59 + fVar52;
              local_468._0_4_ = 3.1415927;
              fVar52 = fVar53;
              if (3.1415927 <= fVar53) {
                fVar52 = (float)local_468._0_4_;
              }
              local_458 = -3.1415927;
              if (-3.1415927 <= fVar52) {
                local_458 = fVar52;
              }
            } while ((local_458 != fVar53) || (NAN(local_458) || NAN(fVar53)));
            fVar78 = fVar78 - fVar59 * 6.2831855;
          }
          lVar45 = (long)(short)param_1[3];
          if (*(char *)((short)param_1[2] + lVar35) == '\0') {
            *(undefined1 *)(lVar35 + (short)param_1[2]) = 1;
            uVar46 = (ulong)*(byte *)((long)param_1 + 3);
            fVar53 = fVar78;
          }
          else {
            fVar53 = *(float *)(lVar45 + lVar35);
          }
          _local_158 = ZEXT816(0);
          _local_a8 = _local_158;
          _local_b8 = _local_158;
          pfVar31 = (float *)*param_4;
          fVar59 = local_308[uVar46 * 4 + -0x1c];
          fVar52 = local_308[uVar46 * 4 + -0x1b];
          fVar84 = local_308[uVar46 * 4 + -0x1a];
          lVar36 = *(long *)param_3[3];
          lVar42 = *(long *)(param_3[3] + 8);
          fVar57 = -fVar59;
          fVar58 = *(float *)(lVar36 + 0x40) * fVar59;
          *pfVar31 = fVar58;
          fVar89 = *(float *)(lVar36 + 0x44) * fVar59;
          pfVar31[1] = fVar89;
          fVar51 = *(float *)(lVar36 + 0x48) * fVar59;
          pfVar31[2] = fVar51;
          fVar59 = fVar59 * *(float *)(lVar36 + 0x4c);
          pfVar31[3] = fVar59;
          fVar58 = *(float *)(lVar36 + 0x50) * fVar52 + fVar58;
          *pfVar31 = fVar58;
          fVar89 = *(float *)(lVar36 + 0x54) * fVar52 + fVar89;
          pfVar31[1] = fVar89;
          fVar51 = *(float *)(lVar36 + 0x58) * fVar52 + fVar51;
          pfVar31[2] = fVar51;
          fVar59 = *(float *)(lVar36 + 0x5c) * fVar52 + fVar59;
          pfVar31[3] = fVar59;
          fVar58 = *(float *)(lVar36 + 0x60) * fVar84 + fVar58;
          *pfVar31 = fVar58;
          fVar89 = *(float *)(lVar36 + 100) * fVar84 + fVar89;
          pfVar31[1] = fVar89;
          fVar51 = *(float *)(lVar36 + 0x68) * fVar84 + fVar51;
          pfVar31[2] = fVar51;
          pfVar31[3] = *(float *)(lVar36 + 0x6c) * fVar84 + fVar59;
          fVar80 = *(float *)(lVar42 + 0x40) * fVar57;
          pfVar31[4] = fVar80;
          fVar72 = *(float *)(lVar42 + 0x44) * fVar57;
          pfVar31[5] = fVar72;
          fVar59 = *(float *)(lVar42 + 0x48) * fVar57;
          pfVar31[6] = fVar59;
          fVar57 = fVar57 * *(float *)(lVar42 + 0x4c);
          pfVar31[7] = fVar57;
          fVar80 = fVar80 - *(float *)(lVar42 + 0x50) * fVar52;
          pfVar31[4] = fVar80;
          fVar72 = fVar72 - *(float *)(lVar42 + 0x54) * fVar52;
          pfVar31[5] = fVar72;
          fVar59 = fVar59 - *(float *)(lVar42 + 0x58) * fVar52;
          pfVar31[6] = fVar59;
          fVar57 = fVar57 - fVar52 * *(float *)(lVar42 + 0x5c);
          pfVar31[7] = fVar57;
          fVar80 = fVar80 - *(float *)(lVar42 + 0x60) * fVar84;
          pfVar31[4] = fVar80;
          fVar72 = fVar72 - *(float *)(lVar42 + 100) * fVar84;
          pfVar31[5] = fVar72;
          fVar59 = fVar59 - *(float *)(lVar42 + 0x68) * fVar84;
          pfVar31[6] = fVar59;
          pfVar31[7] = fVar57 - fVar84 * *(float *)(lVar42 + 0x6c);
          fVar52 = fVar72 * fVar72 * *(float *)(lVar42 + 0x34) +
                   fVar89 * fVar89 * *(float *)(lVar36 + 0x34) +
                   fVar80 * fVar80 * *(float *)(lVar42 + 0x30) +
                   fVar58 * fVar58 * *(float *)(lVar36 + 0x30) +
                   fVar59 * fVar59 * *(float *)(lVar42 + 0x38) +
                   fVar51 * fVar51 * *(float *)(lVar36 + 0x38) + 1.1920929e-07;
          fVar59 = (float)((int)((int)fVar52 + 0x7f800000U ^ (uint)fVar52) >> 0x1f &
                          0x7f000000U - (int)fVar52);
          fVar59 = (2.0 - fVar52 * fVar59) * fVar59;
          fVar59 = (2.0 - fVar52 * fVar59) * fVar59;
          local_b8 = (undefined1  [4])((2.0 - fVar52 * fVar59) * fVar59);
          pfVar31[3] = (float)local_b8;
          _auStack_b4 = local_158._4_12_;
          uStack_b0 = param_3;
          uStack_a0._0_4_ = *(float *)(param_1 + 8) - fVar53;
          local_a8 = (undefined1  [8])*(undefined8 *)param_4[1];
          uStack_a0._4_4_ = fVar53 - fVar78;
          local_148 = 0;
          FUN_100830250(lVar34,local_b8,local_158);
          pfVar31[7] = (float)local_158._0_4_ * *(float *)(*param_3 + 8);
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 0xf;
          *(float *)(puVar17 + 0x20) = fStack_150 * *(float *)(*param_3 + 4);
          *(float *)(puVar17 + 0x24) = fStack_14c * *(float *)(*param_3 + 4);
          *(undefined4 *)(puVar17 + 0x28) = local_158._4_4_;
          *(float *)(puVar17 + 0x2c) = (float)local_148;
          *(float *)(puVar17 + 0x30) = local_148._4_4_;
          *param_4 = (long)(puVar17 + 0x40);
          fVar78 = *(float *)(param_1 + 8);
          if ((*(float *)(lVar35 + lVar45) != fVar78) ||
             (NAN(*(float *)(lVar35 + lVar45)) || NAN(fVar78))) {
            *(float *)(lVar35 + lVar45) = fVar78;
          }
        }
        param_1 = param_1 + 0x10;
        param_4[1] = param_4[1] + 0x10;
        break;
      case 0x13:
        if ((char)param_1[1] == '\0') {
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = 6;
          *param_4 = (long)(puVar17 + 0x10);
        }
        else {
          lVar34 = (long)(short)param_1[2] + param_4[2];
          lVar35 = (long)(short)param_1[3] + param_4[2];
          local_308[8] = 0.0;
          local_308[9] = 0.0;
          local_308[10] = 0.0;
          local_308[0xb] = 0.0;
          local_308[4] = 0.0;
          local_308[5] = 0.0;
          local_308[6] = 0.0;
          local_308[7] = 0.0;
          local_308[0] = 0.0;
          local_308[1] = 0.0;
          local_308[2] = 0.0;
          local_308[3] = 0.0;
          FUN_1007ff9b0(local_308,*(undefined8 *)(param_3[4] + 8),param_1 + 8);
          _local_a8 = ZEXT816(0);
          auVar26._8_8_ = 0;
          auVar26._0_8_ = param_3;
          _local_b8 = auVar26 << 0x40;
          lVar45 = 0;
          lVar36 = 0;
          do {
            lVar42 = *(long *)(param_1 + lVar45 + 0x20);
            if (lVar42 == 0) {
              puVar17 = (undefined1 *)*param_4;
              *puVar17 = 3;
              puVar17[4] = 2;
              *param_4 = (long)(puVar17 + 0x10);
            }
            else {
              lVar41 = (long)*(int *)((long)&DAT_100b44370 + lVar45);
              lVar47 = (long)*(int *)((long)&DAT_100b4437c + lVar45);
              fVar78 = local_3b8[lVar41 * 4 + 1];
              fVar59 = local_308[lVar41 * 4 + -0x1c] + local_3b8[lVar41 * 4];
              fVar84 = local_308[lVar41 * 4 + -0x1b] + fVar78;
              fVar53 = local_3b8[lVar41 * 4 + 2];
              fVar58 = local_308[lVar41 * 4 + -0x1a] + fVar53;
              fVar52 = fVar58 * fVar58 + fVar84 * fVar84 + fVar59 * fVar59;
              if ((fVar52 <= 0.0) || (fVar52 = SQRT(fVar52), fVar52 <= 1e-16)) {
                auVar73 = *(undefined1 (*) [16])(local_3b8 + lVar41 * 4);
                local_468 = auVar73;
              }
              else {
                fVar89 = (float)((int)((int)fVar52 + 0x7f800000U ^ (uint)fVar52) >> 0x1f &
                                0x7f000000U - (int)fVar52);
                fVar89 = (2.0 - fVar52 * fVar89) * fVar89;
                fVar89 = (2.0 - fVar52 * fVar89) * fVar89;
                fVar89 = (2.0 - fVar52 * fVar89) * fVar89;
                auVar73._0_4_ = fVar89 * fVar59;
                auVar73._4_4_ = fVar89 * fVar84;
                auVar73._8_4_ = fVar89 * fVar58;
                auVar73._12_4_ =
                     fVar89 * (local_308[lVar41 * 4 + -0x19] + local_3b8[lVar41 * 4 + 3]);
                local_468 = ZEXT416((uint)local_3b8[lVar41 * 4]);
              }
              fVar89 = auVar73._0_4_;
              fVar51 = auVar73._4_4_;
              fVar57 = auVar73._8_4_;
              auVar60._4_4_ = fVar89;
              auVar60._0_4_ = fVar51;
              auVar60._8_4_ = fVar89;
              auVar60._12_4_ = fVar89;
              fVar59 = local_3b8[lVar47 * 4 + 2];
              fVar52 = local_3b8[lVar47 * 4];
              fVar84 = local_3b8[lVar47 * 4 + 1];
              fVar72 = fVar51 * fVar59 - fVar57 * fVar84;
              fVar80 = fVar57 * fVar52 - fVar59 * fVar89;
              auVar55._4_12_ = auVar73._4_12_;
              fVar58 = fVar89 * fVar84 - fVar51 * fVar52;
              auVar55._0_4_ =
                   fVar58 * local_308[lVar47 * 4 + -0x1a] +
                   fVar80 * local_308[lVar47 * 4 + -0x1b] + fVar72 * local_308[lVar47 * 4 + -0x1c];
              auVar61._0_4_ =
                   (fVar51 * fVar72 - fVar89 * fVar80) * local_308[lVar47 * 4 + -0x1a] +
                   (fVar89 * fVar58 - fVar57 * fVar72) * local_308[lVar47 * 4 + -0x1b] +
                   (fVar57 * fVar80 - fVar51 * fVar58) * local_308[lVar47 * 4 + -0x1c];
              auVar61._4_12_ = auVar60._4_12_;
              fVar58 = (float)_atan2f(auVar55._0_8_,auVar61._0_8_);
              fVar51 = local_468._0_4_ + local_308[lVar41 * 4];
              fVar78 = fVar78 + local_308[lVar41 * 4 + 1];
              fVar53 = fVar53 + local_308[lVar41 * 4 + 2];
              fVar89 = fVar53 * fVar53 + fVar78 * fVar78 + fVar51 * fVar51;
              if ((fVar89 <= 0.0) || (fVar89 = SQRT(fVar89), fVar89 <= 1e-16)) {
                auVar85 = SUB1612(*(undefined1 (*) [16])(local_3b8 + lVar41 * 4),0);
              }
              else {
                fVar57 = (float)((int)((int)fVar89 + 0x7f800000U ^ (uint)fVar89) >> 0x1f &
                                0x7f000000U - (int)fVar89);
                fVar57 = (2.0 - fVar89 * fVar57) * fVar57;
                fVar57 = (2.0 - fVar89 * fVar57) * fVar57;
                fVar57 = (2.0 - fVar89 * fVar57) * fVar57;
                auVar85._0_4_ = fVar57 * fVar51;
                auVar85._4_4_ = fVar57 * fVar78;
                auVar85._8_4_ = fVar57 * fVar53;
              }
              fVar89 = auVar85._0_4_;
              fVar57 = auVar85._4_4_;
              fVar72 = auVar85._8_4_;
              auVar82._4_4_ = fVar89;
              auVar82._0_4_ = fVar57;
              auVar82._8_4_ = fVar89;
              auVar82._12_4_ = fVar89;
              fVar51 = fVar59 * fVar57 - fVar84 * fVar72;
              fVar53 = fVar52 * fVar72 - fVar59 * fVar89;
              fVar78 = fVar84 * fVar89 - fVar52 * fVar57;
              auVar62._4_12_ = auVar82._4_12_;
              auVar62._0_4_ =
                   (fVar57 * fVar51 - fVar89 * fVar53) * local_308[lVar47 * 4 + 2] +
                   (fVar89 * fVar78 - fVar72 * fVar51) * local_308[lVar47 * 4 + 1] +
                   (fVar72 * fVar53 - fVar57 * fVar78) * local_308[lVar47 * 4];
              fVar78 = (float)_atan2f(fVar78 * local_308[lVar47 * 4 + 2] +
                                      fVar53 * local_308[lVar47 * 4 + 1] +
                                      fVar51 * local_308[lVar47 * 4],auVar62._0_8_);
              if (*(char *)(lVar34 + lVar36) == '\0') {
                *(float *)(lVar45 + lVar35) = fVar58;
                *(undefined1 *)(lVar34 + lVar36) = 1;
              }
              pfVar31 = (float *)*param_4;
              lVar41 = *(long *)param_3[3];
              lVar47 = *(long *)(param_3[3] + 8);
              fVar80 = -fVar89;
              fVar53 = *(float *)(lVar41 + 0x40) * fVar89;
              *pfVar31 = fVar53;
              fVar59 = *(float *)(lVar41 + 0x44) * fVar89;
              pfVar31[1] = fVar59;
              fVar84 = *(float *)(lVar41 + 0x48) * fVar89;
              pfVar31[2] = fVar84;
              fVar89 = *(float *)(lVar41 + 0x4c) * fVar89;
              pfVar31[3] = fVar89;
              fVar53 = *(float *)(lVar41 + 0x50) * fVar57 + fVar53;
              *pfVar31 = fVar53;
              fVar59 = *(float *)(lVar41 + 0x54) * fVar57 + fVar59;
              pfVar31[1] = fVar59;
              fVar84 = *(float *)(lVar41 + 0x58) * fVar57 + fVar84;
              pfVar31[2] = fVar84;
              fVar89 = *(float *)(lVar41 + 0x5c) * fVar57 + fVar89;
              pfVar31[3] = fVar89;
              fVar53 = *(float *)(lVar41 + 0x60) * fVar72 + fVar53;
              *pfVar31 = fVar53;
              fVar59 = *(float *)(lVar41 + 100) * fVar72 + fVar59;
              pfVar31[1] = fVar59;
              fVar84 = *(float *)(lVar41 + 0x68) * fVar72 + fVar84;
              pfVar31[2] = fVar84;
              pfVar31[3] = *(float *)(lVar41 + 0x6c) * fVar72 + fVar89;
              fVar89 = *(float *)(lVar47 + 0x40) * fVar80;
              pfVar31[4] = fVar89;
              fVar52 = *(float *)(lVar47 + 0x44) * fVar80;
              pfVar31[5] = fVar52;
              fVar51 = *(float *)(lVar47 + 0x48) * fVar80;
              pfVar31[6] = fVar51;
              fVar80 = fVar80 * *(float *)(lVar47 + 0x4c);
              pfVar31[7] = fVar80;
              fVar89 = fVar89 - *(float *)(lVar47 + 0x50) * fVar57;
              pfVar31[4] = fVar89;
              fVar52 = fVar52 - *(float *)(lVar47 + 0x54) * fVar57;
              pfVar31[5] = fVar52;
              fVar51 = fVar51 - *(float *)(lVar47 + 0x58) * fVar57;
              pfVar31[6] = fVar51;
              fVar80 = fVar80 - *(float *)(lVar47 + 0x5c) * fVar57;
              pfVar31[7] = fVar80;
              fVar89 = fVar89 - *(float *)(lVar47 + 0x60) * fVar72;
              pfVar31[4] = fVar89;
              fVar52 = fVar52 - *(float *)(lVar47 + 100) * fVar72;
              pfVar31[5] = fVar52;
              fVar51 = fVar51 - *(float *)(lVar47 + 0x68) * fVar72;
              pfVar31[6] = fVar51;
              pfVar31[7] = fVar80 - *(float *)(lVar47 + 0x6c) * fVar72;
              fVar59 = fVar52 * fVar52 * *(float *)(lVar47 + 0x34) +
                       fVar59 * fVar59 * *(float *)(lVar41 + 0x34) +
                       fVar89 * fVar89 * *(float *)(lVar47 + 0x30) +
                       fVar53 * fVar53 * *(float *)(lVar41 + 0x30) +
                       fVar51 * fVar51 * *(float *)(lVar47 + 0x38) +
                       fVar84 * fVar84 * *(float *)(lVar41 + 0x38) + 1.1920929e-07;
              fVar53 = (float)((int)((int)fVar59 + 0x7f800000U ^ (uint)fVar59) >> 0x1f &
                              0x7f000000U - (int)fVar59);
              fVar53 = (2.0 - fVar59 * fVar53) * fVar53;
              fVar53 = (2.0 - fVar59 * fVar53) * fVar53;
              fVar53 = (2.0 - fVar59 * fVar53) * fVar53;
              pfVar31[3] = fVar53;
              local_b8 = (undefined1  [4])fVar53;
              pfVar31[0xd] = (float)lVar36;
              uStack_a0._0_4_ = fVar78 - *(float *)(lVar45 + lVar35);
              local_a8 = (undefined1  [8])*(undefined8 *)(param_4[1] + lVar45 * 4);
              uStack_a0._4_4_ = *(float *)(lVar45 + lVar35) - fVar58;
              _local_158 = ZEXT816(0);
              local_148 = 0;
              FUN_100830250(lVar42,local_b8,local_158);
              pfVar31[7] = (float)local_158._0_4_ * *(float *)(*param_3 + 8);
              puVar17 = (undefined1 *)*param_4;
              *puVar17 = 0xf;
              *(float *)(puVar17 + 0x20) = fStack_150 * *(float *)(*param_3 + 4);
              *(float *)(puVar17 + 0x24) = fStack_14c * *(float *)(*param_3 + 4);
              *(undefined4 *)(puVar17 + 0x28) = local_158._4_4_;
              *(float *)(puVar17 + 0x2c) = (float)local_148;
              *(float *)(puVar17 + 0x30) = local_148._4_4_;
              *param_4 = (long)(puVar17 + 0x40);
              if ((*(float *)(lVar45 + lVar35) != fVar78) ||
                 (NAN(*(float *)(lVar45 + lVar35)) || NAN(fVar78))) {
                *(float *)(lVar45 + lVar35) = fVar78;
              }
            }
            lVar36 = lVar36 + 1;
            lVar45 = lVar45 + 4;
          } while (lVar45 != 0xc);
        }
        param_1 = param_1 + 0x30;
        param_4[1] = param_4[1] + 0x30;
        break;
      case 0x14:
        local_a8._4_4_ = fStack_344;
        local_a8._0_4_ = local_348;
        uStack_a0._0_4_ = fStack_340;
        uStack_a0._4_4_ = fStack_33c;
        local_68 = *(undefined8 *)(param_1 + 8);
        uStack_60 = *(undefined8 *)(param_1 + 0xc);
        local_58 = *(undefined1 (*) [16])(param_1 + 0x10);
        local_48 = *(undefined8 *)(param_1 + 0x18);
        _local_b8 = param_3[3];
        fVar53 = *(float *)(param_1 + 8) - local_348;
        fVar59 = *(float *)(param_1 + 10) - fStack_344;
        fVar52 = *(float *)(param_1 + 0xc) - fStack_340;
        fVar84 = (float)local_388._0_4_ - local_58._0_4_;
        fVar58 = (float)local_388._4_4_ - local_58._4_4_;
        fVar89 = fStack_380 - local_58._8_4_;
        fVar78 = fVar52 * fVar52 + fVar59 * fVar59 + fVar53 * fVar53;
        if (fVar78 <= 1.1920929e-07) {
          _local_88 = ZEXT816(0x3f800000);
        }
        else {
          fVar51 = 0.0;
          if (0.0 < fVar78) {
            fVar51 = fVar78 * 0.5;
            fVar78 = (float)(0x5f375a86U - ((int)fVar78 >> 1) & (int)fVar78 + 0x7f800000 >> 0x1f);
            fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar51 * fVar78;
            fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar51 * fVar78;
            fVar51 = fVar78 * 1.5 - fVar78 * fVar78 * fVar51 * fVar78;
          }
          local_88._4_4_ = fVar59 * fVar51;
          local_88._0_4_ = fVar53 * fVar51;
          uStack_80._0_4_ = fVar52 * fVar51;
          uStack_80._4_4_ = (*(float *)(param_1 + 0xe) - fStack_33c) * fVar51;
        }
        fVar78 = fVar89 * fVar89 + fVar58 * fVar58 + fVar84 * fVar84;
        if (fVar78 <= 1.1920929e-07) {
          local_78 = ZEXT816(0xbf800000);
        }
        else {
          fVar53 = 0.0;
          if (0.0 < fVar78) {
            fVar53 = fVar78 * 0.5;
            fVar78 = (float)(0x5f375a86U - ((int)fVar78 >> 1) & (int)fVar78 + 0x7f800000 >> 0x1f);
            fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar53 * fVar78;
            fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar53 * fVar78;
            fVar53 = fVar78 * 1.5 - fVar78 * fVar78 * fVar53 * fVar78;
          }
          local_78._0_4_ = fVar84 * fVar53;
          local_78._4_4_ = fVar58 * fVar53;
          local_78._8_4_ = fVar89 * fVar53;
          local_78._12_4_ = (fStack_37c - local_58._12_4_) * fVar53;
        }
        _local_98 = _local_388;
        uStack_40 = CONCAT44(*(undefined4 *)(param_3[2] + 4),*(undefined4 *)(*param_3 + 8));
        FUN_100768a30(local_b8,*param_4);
        puVar17 = (undefined1 *)*param_4;
        *param_4 = (long)(puVar17 + 0x40);
        *puVar17 = 0xb;
        param_1 = param_1 + 0x20;
        param_4[1] = param_4[1] + 8;
        break;
      case 0x15:
        pauVar21 = (undefined1 (*) [16])*param_4;
        lVar34 = param_4[2];
        lVar45 = (long)*(char *)((long)param_1 + 9);
        lVar36 = (long)(char)param_1[5];
        lVar35 = (long)*(char *)((long)param_1 + 0xb);
        *param_4 = (long)(pauVar21 + 4);
        auVar25._4_4_ = local_3b8[1];
        auVar25._0_4_ = local_3b8[0];
        auVar25._8_4_ = (float)uStack_3b0;
        auVar25._12_4_ = uStack_3b0._4_4_;
        if ((char)param_1[4] == '\0') {
          fVar89 = (float)uStack_370 * local_3b8[1] - local_378._4_4_ * (float)uStack_3b0;
          fVar57 = (float)uStack_3b0 * (float)local_378 - (float)uStack_370 * local_3b8[0];
          fVar72 = local_378._4_4_ * local_3b8[0] - local_3b8[1] * (float)local_378;
          fVar51 = fVar72 * fVar72 + fVar57 * fVar57 + fVar89 * fVar89;
          if (fVar51 < 1.4210855e-14) goto LAB_1007660dc;
          fVar80 = fVar51 * 0.5;
          fVar51 = (float)(0x5f375a86U - ((int)fVar51 >> 1) & (int)fVar51 + 0x7f800000 >> 0x1f);
          fVar51 = fVar51 * 1.5 - fVar51 * fVar51 * fVar80 * fVar51;
          fVar51 = fVar51 * 1.5 - fVar51 * fVar51 * fVar80 * fVar51;
          fVar86 = fVar51 * 1.5 - fVar51 * fVar51 * fVar80 * fVar51;
          local_4e8._0_4_ = fVar86 * fVar89;
          local_4e8._4_4_ = fVar86 * fVar57;
          fStack_4e0 = fVar86 * fVar72;
          fVar89 = *(float *)(param_1 + 2);
          fVar51 = local_348 + (float)local_4e8._0_4_ * fVar89;
          fVar80 = fStack_344 + (float)local_4e8._4_4_ * fVar89;
          auVar24._4_4_ = fStack_4e0;
          auVar24._0_4_ = local_4e8._4_4_;
          auVar24._8_4_ = fVar86 * 0.0;
          auVar67._8_8_ = auVar24._4_8_;
          auVar67._0_8_ = auVar67._8_8_;
          local_478 = fStack_340 + fStack_4e0 * fVar89;
          fVar72 = (float)local_388._0_4_ + (float)local_4e8._0_4_ * fVar89;
          fVar57 = (float)local_388._4_4_ + (float)local_4e8._4_4_ * fVar89;
          fVar89 = fStack_380 + fStack_4e0 * fVar89;
          fVar86 = (float)local_4e8._4_4_;
          fVar79 = (float)local_4e8._0_4_;
        }
        else {
          if (ABS((float)uStack_3b0 * (float)uStack_370 +
                  local_3b8[1] * local_378._4_4_ + (float)local_378 * local_3b8[0]) < 0.1) {
LAB_1007660dc:
            *param_4 = (long)pauVar21;
            goto LAB_100767ed4;
          }
          _local_4e8 = ZEXT816(0);
          auVar67 = ZEXT416((uint)fStack_3a0);
          local_478 = fStack_340;
          fVar80 = fStack_344;
          fVar86 = fStack_3a4;
          fVar51 = local_348;
          fVar57 = (float)local_388._4_4_;
          fVar72 = (float)local_388._0_4_;
          fVar79 = local_3a8;
          fVar89 = fStack_380;
        }
        auVar68._4_12_ = auVar67._4_12_;
        auVar68._0_4_ =
             auVar67._0_4_ * (float)uStack_350 +
             fVar86 * local_358._4_4_ + fVar79 * (float)local_358;
        fVar86 = (float)_atan2f((float)uStack_360 * auVar67._0_4_ +
                                local_368._4_4_ * fVar86 + (float)local_368 * fVar79,auVar68._0_8_);
        fVar79 = (fVar89 - local_478) * fVar59 +
                 (fVar57 - fVar80) * fVar53 + (fVar72 - fVar51) * fVar78;
        if ((*(float *)(lVar34 + lVar45) != 0.0) || (NAN(*(float *)(lVar34 + lVar45)))) {
          fVar83 = *(float *)(lVar34 + lVar36);
        }
        else {
          fVar83 = fVar86 - fVar79 / *(float *)(param_1 + 2);
          uVar49 = -(uint)(fVar83 != 0.0);
          *(uint *)(lVar34 + lVar45) = ~uVar49 & 0x324ccccd | (uint)fVar83 & uVar49;
          *(float *)(lVar34 + lVar36) = fVar86;
          fVar83 = fVar86;
        }
        if (3.1415927 < fVar86 - fVar83) {
          *(int *)(lVar34 + lVar35) = *(int *)(lVar34 + lVar35) + -1;
          fVar83 = *(float *)(lVar34 + lVar36);
        }
        if (fVar86 - fVar83 < -3.1415927) {
          *(int *)(lVar34 + lVar35) = *(int *)(lVar34 + lVar35) + 1;
        }
        *(float *)(lVar34 + lVar36) = fVar86;
        fVar83 = *(float *)(param_1 + 2);
        fVar86 = ((float)*(int *)(lVar34 + lVar35) * 6.2831855 +
                 (fVar86 - *(float *)(lVar34 + lVar45))) * fVar83;
        if ((char)param_1[4] == '\0') {
          fVar86 = ((fVar52 * (float)local_4e8._4_4_ - fVar84 * (float)local_4e8._0_4_) * fVar59 +
                   (fVar58 * (float)local_4e8._0_4_ - fStack_4e0 * fVar52) * fVar53 +
                   (fVar84 * fStack_4e0 - fVar58 * (float)local_4e8._4_4_) * fVar78) * fVar86;
          lVar34 = *(long *)param_3[3];
          lVar35 = *(long *)(param_3[3] + 8);
          fVar52 = *(float *)(param_3[2] + 4);
          *pauVar21 = auVar25;
          fVar51 = fVar51 - *(float *)(lVar34 + 0x70);
          fVar80 = fVar80 - *(float *)(lVar34 + 0x74);
          local_478 = local_478 - *(float *)(lVar34 + 0x78);
          fVar57 = fVar57 - *(float *)(lVar35 + 0x74);
          fVar89 = fVar89 - *(float *)(lVar35 + 0x78);
          fVar84 = fVar59 * fVar80 - fVar53 * local_478;
          fVar81 = local_478 * fVar78 - fVar59 * fVar51;
          fVar51 = fVar51 * fVar53 - fVar80 * fVar78;
          fVar80 = fVar53 * fVar89 - fVar59 * fVar57;
          fVar72 = fVar72 - *(float *)(lVar35 + 0x70);
          fVar83 = fVar59 * fVar72 - fVar89 * fVar78;
          fVar78 = fVar57 * fVar78 - fVar72 * fVar53;
          fVar58 = *(float *)(lVar34 + 0x40) * fVar84;
          *(float *)pauVar21[1] = fVar58;
          fVar89 = *(float *)(lVar34 + 0x44) * fVar84;
          *(float *)(pauVar21[1] + 4) = fVar89;
          fVar53 = *(float *)(lVar34 + 0x48) * fVar84;
          *(float *)(pauVar21[1] + 8) = fVar53;
          fVar84 = fVar84 * *(float *)(lVar34 + 0x4c);
          *(float *)(pauVar21[1] + 0xc) = fVar84;
          fVar58 = *(float *)(lVar34 + 0x50) * fVar81 + fVar58;
          *(float *)pauVar21[1] = fVar58;
          fVar89 = *(float *)(lVar34 + 0x54) * fVar81 + fVar89;
          *(float *)(pauVar21[1] + 4) = fVar89;
          fVar53 = *(float *)(lVar34 + 0x58) * fVar81 + fVar53;
          *(float *)(pauVar21[1] + 8) = fVar53;
          fVar84 = fVar81 * *(float *)(lVar34 + 0x5c) + fVar84;
          *(float *)(pauVar21[1] + 0xc) = fVar84;
          fVar58 = *(float *)(lVar34 + 0x60) * fVar51 + fVar58;
          *(float *)pauVar21[1] = fVar58;
          fVar89 = *(float *)(lVar34 + 100) * fVar51 + fVar89;
          *(float *)(pauVar21[1] + 4) = fVar89;
          fVar53 = *(float *)(lVar34 + 0x68) * fVar51 + fVar53;
          *(float *)(pauVar21[1] + 8) = fVar53;
          *(float *)(pauVar21[1] + 0xc) = fVar51 * *(float *)(lVar34 + 0x6c) + fVar84;
          fVar59 = *(float *)(lVar35 + 0x40) * fVar80;
          *(float *)pauVar21[2] = fVar59;
          fVar84 = *(float *)(lVar35 + 0x44) * fVar80;
          *(float *)(pauVar21[2] + 4) = fVar84;
          fVar51 = *(float *)(lVar35 + 0x48) * fVar80;
          *(float *)(pauVar21[2] + 8) = fVar51;
          fVar80 = fVar80 * *(float *)(lVar35 + 0x4c);
          *(float *)(pauVar21[2] + 0xc) = fVar80;
          fVar59 = *(float *)(lVar35 + 0x50) * fVar83 + fVar59;
          *(float *)pauVar21[2] = fVar59;
          fVar84 = *(float *)(lVar35 + 0x54) * fVar83 + fVar84;
          *(float *)(pauVar21[2] + 4) = fVar84;
          fVar51 = *(float *)(lVar35 + 0x58) * fVar83 + fVar51;
          *(float *)(pauVar21[2] + 8) = fVar51;
          fVar80 = fVar83 * *(float *)(lVar35 + 0x5c) + fVar80;
          *(float *)(pauVar21[2] + 0xc) = fVar80;
          fVar59 = *(float *)(lVar35 + 0x60) * fVar78 + fVar59;
          *(float *)pauVar21[2] = fVar59;
          fVar84 = *(float *)(lVar35 + 100) * fVar78 + fVar84;
          *(float *)(pauVar21[2] + 4) = fVar84;
          fVar51 = *(float *)(lVar35 + 0x68) * fVar78 + fVar51;
          *(float *)(pauVar21[2] + 8) = fVar51;
          *(float *)(pauVar21[2] + 0xc) = fVar78 * *(float *)(lVar35 + 0x6c) + fVar80;
          fVar78 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
          if (fVar78 <= 1.4210855e-14) {
            fVar78 = 1.4210855e-14;
          }
          fVar78 = fVar84 * fVar84 * *(float *)(lVar35 + 0x34) +
                   fVar89 * fVar89 * *(float *)(lVar34 + 0x34) +
                   fVar59 * fVar59 * *(float *)(lVar35 + 0x30) +
                   fVar58 * fVar58 * *(float *)(lVar34 + 0x30) +
                   fVar51 * fVar51 * *(float *)(lVar35 + 0x38) +
                   fVar53 * fVar53 * *(float *)(lVar34 + 0x38) + fVar78;
          fVar53 = (float)((int)((int)fVar78 + 0x7f800000U ^ (uint)fVar78) >> 0x1f &
                          0x7f000000U - (int)fVar78);
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          *(float *)(pauVar21[2] + 0xc) = fVar78;
          *(float *)(pauVar21[1] + 0xc) = (2.0 - fVar78 * fVar53) * fVar53 * fVar52;
          *(float *)(*pauVar21 + 0xc) = *(float *)param_3[2] * fVar79;
        }
        else {
          fVar86 = fVar86 * 0.15915494;
          lVar34 = *(long *)param_3[3];
          lVar35 = *(long *)(param_3[3] + 8);
          fVar52 = *(float *)(param_3[2] + 4);
          fVar84 = *(float *)param_3[2];
          *pauVar21 = auVar25;
          fVar51 = fVar51 - *(float *)(lVar34 + 0x70);
          fVar80 = fVar80 - *(float *)(lVar34 + 0x74);
          local_478 = local_478 - *(float *)(lVar34 + 0x78);
          fVar72 = fVar72 - *(float *)(lVar35 + 0x70);
          fVar57 = fVar57 - *(float *)(lVar35 + 0x74);
          fVar89 = fVar89 - *(float *)(lVar35 + 0x78);
          fVar58 = (fVar59 * fVar80 - fVar53 * local_478) + fVar78 * fVar83;
          fVar87 = (local_478 * fVar78 - fVar59 * fVar51) + fVar53 * fVar83;
          fVar51 = (fVar51 * fVar53 - fVar80 * fVar78) + fVar83 * fVar59;
          fVar81 = (fVar53 * fVar89 - fVar59 * fVar57) - fVar78 * fVar83;
          fVar80 = (fVar59 * fVar72 - fVar89 * fVar78) - fVar53 * fVar83;
          fVar78 = (fVar57 * fVar78 - fVar72 * fVar53) - fVar83 * fVar59;
          fVar53 = *(float *)(lVar34 + 0x40) * fVar58;
          *(float *)pauVar21[1] = fVar53;
          fVar59 = *(float *)(lVar34 + 0x44) * fVar58;
          *(float *)(pauVar21[1] + 4) = fVar59;
          fVar89 = *(float *)(lVar34 + 0x48) * fVar58;
          *(float *)(pauVar21[1] + 8) = fVar89;
          fVar58 = fVar58 * *(float *)(lVar34 + 0x4c);
          *(float *)(pauVar21[1] + 0xc) = fVar58;
          fVar53 = *(float *)(lVar34 + 0x50) * fVar87 + fVar53;
          *(float *)pauVar21[1] = fVar53;
          fVar59 = *(float *)(lVar34 + 0x54) * fVar87 + fVar59;
          *(float *)(pauVar21[1] + 4) = fVar59;
          fVar89 = *(float *)(lVar34 + 0x58) * fVar87 + fVar89;
          *(float *)(pauVar21[1] + 8) = fVar89;
          fVar58 = fVar87 * *(float *)(lVar34 + 0x5c) + fVar58;
          *(float *)(pauVar21[1] + 0xc) = fVar58;
          fVar53 = *(float *)(lVar34 + 0x60) * fVar51 + fVar53;
          *(float *)pauVar21[1] = fVar53;
          fVar59 = *(float *)(lVar34 + 100) * fVar51 + fVar59;
          *(float *)(pauVar21[1] + 4) = fVar59;
          fVar89 = *(float *)(lVar34 + 0x68) * fVar51 + fVar89;
          *(float *)(pauVar21[1] + 8) = fVar89;
          *(float *)(pauVar21[1] + 0xc) = fVar51 * *(float *)(lVar34 + 0x6c) + fVar58;
          fVar58 = *(float *)(lVar35 + 0x40) * fVar81;
          *(float *)pauVar21[2] = fVar58;
          fVar51 = *(float *)(lVar35 + 0x44) * fVar81;
          *(float *)(pauVar21[2] + 4) = fVar51;
          fVar57 = *(float *)(lVar35 + 0x48) * fVar81;
          *(float *)(pauVar21[2] + 8) = fVar57;
          fVar81 = fVar81 * *(float *)(lVar35 + 0x4c);
          *(float *)(pauVar21[2] + 0xc) = fVar81;
          fVar58 = *(float *)(lVar35 + 0x50) * fVar80 + fVar58;
          *(float *)pauVar21[2] = fVar58;
          fVar51 = *(float *)(lVar35 + 0x54) * fVar80 + fVar51;
          *(float *)(pauVar21[2] + 4) = fVar51;
          fVar57 = *(float *)(lVar35 + 0x58) * fVar80 + fVar57;
          *(float *)(pauVar21[2] + 8) = fVar57;
          fVar81 = fVar80 * *(float *)(lVar35 + 0x5c) + fVar81;
          *(float *)(pauVar21[2] + 0xc) = fVar81;
          fVar58 = *(float *)(lVar35 + 0x60) * fVar78 + fVar58;
          *(float *)pauVar21[2] = fVar58;
          fVar51 = *(float *)(lVar35 + 100) * fVar78 + fVar51;
          *(float *)(pauVar21[2] + 4) = fVar51;
          fVar57 = *(float *)(lVar35 + 0x68) * fVar78 + fVar57;
          *(float *)(pauVar21[2] + 8) = fVar57;
          *(float *)(pauVar21[2] + 0xc) = fVar78 * *(float *)(lVar35 + 0x6c) + fVar81;
          fVar78 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
          if (fVar78 <= 1.4210855e-14) {
            fVar78 = 1.4210855e-14;
          }
          fVar78 = fVar51 * fVar51 * *(float *)(lVar35 + 0x34) +
                   fVar59 * fVar59 * *(float *)(lVar34 + 0x34) +
                   fVar58 * fVar58 * *(float *)(lVar35 + 0x30) +
                   fVar53 * fVar53 * *(float *)(lVar34 + 0x30) +
                   fVar57 * fVar57 * *(float *)(lVar35 + 0x38) +
                   fVar89 * fVar89 * *(float *)(lVar34 + 0x38) + fVar78;
          *(float *)(pauVar21[2] + 0xc) = fVar78;
          fVar53 = (float)((int)((int)fVar78 + 0x7f800000U ^ (uint)fVar78) >> 0x1f &
                          0x7f000000U - (int)fVar78);
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          *(float *)(pauVar21[1] + 0xc) = (2.0 - fVar78 * fVar53) * fVar53 * fVar52;
          *(float *)(*pauVar21 + 0xc) = fVar84 * fVar79;
        }
        *(float *)(*pauVar21 + 0xc) = (fVar79 - fVar86) * *(float *)param_3[2];
        uVar8 = *(undefined4 *)(param_3[5] + 4);
        *(undefined4 *)pauVar21[3] = *(undefined4 *)param_3[5];
        *(undefined4 *)(pauVar21[3] + 4) = uVar8;
        (*pauVar21)[0] = 7;
        goto LAB_100767ed4;
      case 0x16:
        pfVar31 = (float *)*param_4;
        lVar34 = param_4[2];
        lVar45 = (long)*(char *)((long)param_1 + 0xd);
        lVar36 = (long)(char)param_1[7];
        lVar35 = (long)*(char *)((long)param_1 + 0xf);
        *param_4 = (long)(pfVar31 + 0x10);
        fVar51 = (float)local_388._0_4_ - local_348;
        fVar89 = (float)local_388._4_4_ - fStack_344;
        fVar57 = fStack_380 - fStack_340;
        if (1.4210855e-14 <= fVar57 * fVar57 + fVar89 * fVar89 + fVar51 * fVar51) {
          fVar80 = fVar89 * (float)uStack_370 - fVar57 * local_378._4_4_;
          fVar83 = fVar57 * (float)local_378 - fVar51 * (float)uStack_370;
          fVar72 = fVar51 * local_378._4_4_ - fVar89 * (float)local_378;
          fVar86 = local_378._4_4_ * fVar72 - (float)uStack_370 * fVar83;
          fVar79 = (float)uStack_370 * fVar80 - fVar72 * (float)local_378;
          fVar80 = fVar83 * (float)local_378 - fVar80 * local_378._4_4_;
          fVar72 = fVar80 * fVar80 + fVar79 * fVar79 + fVar86 * fVar86;
          if (1.4210855e-14 <= fVar72) {
            fVar83 = fVar57 * local_3b8[1] - fVar89 * (float)uStack_3b0;
            fVar57 = fVar51 * (float)uStack_3b0 - fVar57 * local_3b8[0];
            fVar89 = fVar89 * local_3b8[0] - fVar51 * local_3b8[1];
            fVar81 = local_3b8[1] * fVar89 - (float)uStack_3b0 * fVar57;
            fVar87 = (float)uStack_3b0 * fVar83 - fVar89 * local_3b8[0];
            fVar89 = fVar57 * local_3b8[0] - fVar83 * local_3b8[1];
            fVar51 = fVar89 * fVar89 + fVar87 * fVar87 + fVar81 * fVar81;
            if (1.4210855e-14 <= fVar51) {
              fVar83 = fVar72 * 0.5;
              fVar57 = (float)(0x5f375a86U - ((int)fVar72 >> 1) & (int)fVar72 + 0x7f800000 >> 0x1f);
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar83 * fVar57;
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar83 * fVar57;
              fVar57 = fVar57 * 1.5 - fVar57 * fVar57 * fVar83 * fVar57;
              fVar86 = fVar57 * fVar86;
              fVar79 = fVar57 * fVar79;
              fVar80 = fVar57 * fVar80;
              fVar72 = fVar51 * 0.5;
              fVar51 = (float)(0x5f375a86U - ((int)fVar51 >> 1) & (int)fVar51 + 0x7f800000 >> 0x1f);
              fVar51 = fVar51 * 1.5 - fVar51 * fVar51 * fVar72 * fVar51;
              fVar51 = fVar51 * 1.5 - fVar51 * fVar51 * fVar72 * fVar51;
              fVar72 = fVar51 * 1.5 - fVar51 * fVar51 * fVar72 * fVar51;
              fVar81 = fVar72 * fVar81;
              fVar87 = fVar72 * fVar87;
              fVar72 = fVar72 * fVar89;
              fVar89 = *(float *)(param_1 + 2);
              fVar51 = *(float *)(param_1 + 4);
              fVar76 = local_348 + fVar86 * fVar89;
              fVar90 = fStack_344 + fVar79 * fVar89;
              auVar23._4_4_ = fVar80;
              auVar23._0_4_ = fVar79;
              auVar23._8_4_ = fVar57 * 0.0;
              fVar88 = fStack_340 + fVar89 * fVar80;
              fVar69 = (float)local_388._0_4_ + fVar81 * fVar51;
              fVar70 = (float)local_388._4_4_ + fVar87 * fVar51;
              fVar83 = fStack_380 + fVar51 * fVar72;
              auVar63._8_4_ = fVar80;
              auVar63._0_8_ = auVar23._4_8_;
              auVar63._12_4_ = fVar57 * 0.0;
              auVar64._4_12_ = auVar63._4_12_;
              auVar64._0_4_ =
                   fVar80 * (float)uStack_350 + fVar79 * local_358._4_4_ + (float)local_358 * fVar86
              ;
              fVar89 = (float)_atan2f((float)uStack_360 * fVar80 +
                                      local_368._4_4_ * fVar79 + (float)local_368 * fVar86,
                                      auVar64._0_8_);
              fVar51 = (float)_atan2f();
              if ((*(float *)(lVar34 + lVar45) != 0.0) || (NAN(*(float *)(lVar34 + lVar45)))) {
                fVar57 = *(float *)(lVar34 + lVar36);
              }
              else {
                *(uint *)(lVar34 + lVar45) =
                     ~-(uint)(fVar89 != 0.0) & 0x324ccccd | -(uint)(fVar89 != 0.0) & (uint)fVar89;
                *(uint *)(lVar34 + 4 + lVar45) =
                     ~-(uint)(fVar51 != 0.0) & 0x324ccccd | -(uint)(fVar51 != 0.0) & (uint)fVar51;
                *(float *)(lVar34 + lVar36) = fVar89;
                *(float *)(lVar34 + 4 + lVar36) = fVar51;
                fVar57 = fVar89;
              }
              if (3.1415927 < fVar89 - fVar57) {
                *(int *)(lVar34 + lVar35) = *(int *)(lVar34 + lVar35) + -1;
                fVar57 = *(float *)(lVar34 + lVar36);
              }
              if (fVar89 - fVar57 < -3.1415927) {
                *(int *)(lVar34 + lVar35) = *(int *)(lVar34 + lVar35) + 1;
              }
              fVar57 = *(float *)(lVar34 + 4 + lVar36);
              if (3.1415927 < fVar51 - fVar57) {
                piVar2 = (int *)(lVar34 + 4 + lVar35);
                *piVar2 = *piVar2 + -1;
                fVar57 = *(float *)(lVar34 + 4 + lVar36);
              }
              if (fVar51 - fVar57 < -3.1415927) {
                piVar2 = (int *)(lVar34 + 4 + lVar35);
                *piVar2 = *piVar2 + 1;
              }
              *(float *)(lVar34 + lVar36) = fVar89;
              *(float *)(lVar34 + 4 + lVar36) = fVar51;
              fVar57 = *(float *)(lVar34 + lVar45);
              iVar40 = *(int *)(lVar34 + lVar35);
              fVar43 = *(float *)(param_1 + 2);
              fVar50 = ((float)*(int *)(lVar34 + 4 + lVar35) * 6.2831855 +
                       (fVar51 - *(float *)(lVar34 + 4 + lVar45))) * *(float *)(param_1 + 4);
              fVar51 = fVar84 * fVar80 - fVar58 * fVar79;
              fVar58 = fVar58 * fVar86 - fVar52 * fVar80;
              fVar84 = fVar52 * fVar79 - fVar84 * fVar86;
              fVar52 = fVar53 * fVar72 - fVar59 * fVar87;
              fVar59 = fVar59 * fVar81 - fVar78 * fVar72;
              fVar53 = fVar78 * fVar87 - fVar53 * fVar81;
              fVar78 = 0.0;
              if (fVar84 * fVar53 + fVar58 * fVar59 + fVar51 * fVar52 <= 0.0) {
                fVar51 = fVar51 - fVar52;
                fVar58 = fVar58 - fVar59;
                fVar84 = fVar84 - fVar53;
                fVar53 = fVar84 * fVar84 + fVar58 * fVar58 + fVar51 * fVar51;
                if (0.0 < fVar53) {
                  fVar59 = fVar53 * 0.5;
                  fVar78 = (float)(0x5f375a86U - ((int)fVar53 >> 1) &
                                  (int)fVar53 + 0x7f800000 >> 0x1f);
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                }
                fVar51 = fVar51 * fVar78;
                fVar58 = fVar58 * fVar78;
                fVar84 = fVar84 * fVar78;
              }
              else {
                fVar51 = fVar51 + fVar52;
                fVar58 = fVar58 + fVar59;
                fVar84 = fVar84 + fVar53;
                fVar53 = fVar84 * fVar84 + fVar58 * fVar58 + fVar51 * fVar51;
                fVar78 = 0.0;
                if (0.0 < fVar53) {
                  fVar59 = fVar53 * 0.5;
                  fVar78 = (float)(0x5f375a86U - ((int)fVar53 >> 1) &
                                  (int)fVar53 + 0x7f800000 >> 0x1f);
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                  fVar78 = fVar78 * 1.5 - fVar78 * fVar78 * fVar59 * fVar78;
                }
                fVar51 = fVar51 * fVar78;
                fVar58 = fVar58 * fVar78;
                fVar84 = fVar84 * fVar78;
                fVar50 = -fVar50;
              }
              lVar34 = *(long *)param_3[3];
              lVar35 = *(long *)(param_3[3] + 8);
              fVar53 = *(float *)(param_3[2] + 4);
              *pfVar31 = fVar51;
              pfVar31[1] = fVar58;
              pfVar31[2] = fVar84;
              pfVar31[3] = fVar78 * 0.0;
              fVar52 = fVar90 - *(float *)(lVar34 + 0x74);
              fVar72 = fVar88 - *(float *)(lVar34 + 0x78);
              fVar59 = fVar84 * fVar52 - fVar58 * fVar72;
              fVar78 = fVar76 - *(float *)(lVar34 + 0x70);
              fVar86 = fVar72 * fVar51 - fVar84 * fVar78;
              fVar78 = fVar78 * fVar58 - fVar52 * fVar51;
              fVar80 = fVar70 - *(float *)(lVar35 + 0x74);
              fVar52 = fVar83 - *(float *)(lVar35 + 0x78);
              fVar87 = fVar58 * fVar52 - fVar84 * fVar80;
              fVar72 = fVar69 - *(float *)(lVar35 + 0x70);
              fVar56 = fVar84 * fVar72 - fVar52 * fVar51;
              fVar81 = fVar80 * fVar51 - fVar72 * fVar58;
              fVar80 = *(float *)(lVar34 + 0x40) * fVar59;
              pfVar31[4] = fVar80;
              fVar72 = *(float *)(lVar34 + 0x44) * fVar59;
              pfVar31[5] = fVar72;
              fVar79 = *(float *)(lVar34 + 0x48) * fVar59;
              pfVar31[6] = fVar79;
              fVar59 = fVar59 * *(float *)(lVar34 + 0x4c);
              pfVar31[7] = fVar59;
              fVar80 = *(float *)(lVar34 + 0x50) * fVar86 + fVar80;
              pfVar31[4] = fVar80;
              fVar72 = *(float *)(lVar34 + 0x54) * fVar86 + fVar72;
              pfVar31[5] = fVar72;
              fVar79 = *(float *)(lVar34 + 0x58) * fVar86 + fVar79;
              pfVar31[6] = fVar79;
              fVar59 = fVar86 * *(float *)(lVar34 + 0x5c) + fVar59;
              pfVar31[7] = fVar59;
              fVar80 = *(float *)(lVar34 + 0x60) * fVar78 + fVar80;
              pfVar31[4] = fVar80;
              fVar72 = *(float *)(lVar34 + 100) * fVar78 + fVar72;
              pfVar31[5] = fVar72;
              fVar79 = *(float *)(lVar34 + 0x68) * fVar78 + fVar79;
              pfVar31[6] = fVar79;
              pfVar31[7] = fVar78 * *(float *)(lVar34 + 0x6c) + fVar59;
              fVar59 = *(float *)(lVar35 + 0x40) * fVar87;
              pfVar31[8] = fVar59;
              fVar52 = *(float *)(lVar35 + 0x44) * fVar87;
              pfVar31[9] = fVar52;
              fVar86 = *(float *)(lVar35 + 0x48) * fVar87;
              pfVar31[10] = fVar86;
              fVar87 = fVar87 * *(float *)(lVar35 + 0x4c);
              pfVar31[0xb] = fVar87;
              fVar59 = *(float *)(lVar35 + 0x50) * fVar56 + fVar59;
              pfVar31[8] = fVar59;
              fVar52 = *(float *)(lVar35 + 0x54) * fVar56 + fVar52;
              pfVar31[9] = fVar52;
              fVar86 = *(float *)(lVar35 + 0x58) * fVar56 + fVar86;
              pfVar31[10] = fVar86;
              fVar87 = fVar56 * *(float *)(lVar35 + 0x5c) + fVar87;
              pfVar31[0xb] = fVar87;
              fVar59 = *(float *)(lVar35 + 0x60) * fVar81 + fVar59;
              pfVar31[8] = fVar59;
              fVar52 = *(float *)(lVar35 + 100) * fVar81 + fVar52;
              pfVar31[9] = fVar52;
              fVar86 = *(float *)(lVar35 + 0x68) * fVar81 + fVar86;
              pfVar31[10] = fVar86;
              pfVar31[0xb] = fVar81 * *(float *)(lVar35 + 0x6c) + fVar87;
              fVar78 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
              if (fVar78 <= 1.4210855e-14) {
                fVar78 = 1.4210855e-14;
              }
              fVar78 = fVar52 * fVar52 * *(float *)(lVar35 + 0x34) +
                       fVar72 * fVar72 * *(float *)(lVar34 + 0x34) +
                       fVar59 * fVar59 * *(float *)(lVar35 + 0x30) +
                       fVar80 * fVar80 * *(float *)(lVar34 + 0x30) +
                       fVar86 * fVar86 * *(float *)(lVar35 + 0x38) +
                       fVar79 * fVar79 * *(float *)(lVar34 + 0x38) + fVar78;
              fVar59 = (float)((int)((int)fVar78 + 0x7f800000U ^ (uint)fVar78) >> 0x1f &
                              0x7f000000U - (int)fVar78);
              fVar59 = (2.0 - fVar78 * fVar59) * fVar59;
              fVar59 = (2.0 - fVar78 * fVar59) * fVar59;
              pfVar31[0xb] = fVar78;
              pfVar31[7] = (2.0 - fVar78 * fVar59) * fVar59 * fVar53;
              pfVar31[3] = ((fVar83 - fVar88) * fVar84 +
                           (fVar70 - fVar90) * fVar58 + (fVar69 - fVar76) * fVar51) *
                           *(float *)param_3[2];
              pfVar31[3] = -((((float)iVar40 * 6.2831855 + (fVar89 - fVar57)) * fVar43 + fVar50) *
                            *(float *)param_3[2]);
              fVar78 = *(float *)(param_3[5] + 4);
              pfVar31[0xc] = *(float *)param_3[5];
              pfVar31[0xd] = fVar78;
              *(undefined1 *)pfVar31 = 7;
              goto LAB_100767ed4;
            }
          }
        }
        *param_4 = (long)pfVar31;
LAB_100767ed4:
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + 8;
        break;
      case 0x17:
        FUN_10075ef90(param_1,param_3,&local_378,local_3b8,&local_3d8,&local_3e8,local_3c0,local_3c8
                     );
        param_1 = param_1 + 8;
        break;
      case 0x18:
        puVar44 = (undefined4 *)*param_4;
        lVar34 = *(long *)(param_3[3] + 8);
        FUN_1007ffe00(local_b8,*(long *)param_3[3] + 0x40,&local_378);
        FUN_1007ffe00(local_158,lVar34 + 0x40,local_3b8);
        fVar78 = (float)local_b8 + (float)local_a8._4_4_ + (float)uStack_90;
        if (fVar78 <= 0.0) {
          uVar33 = (ulong)((float)local_b8 < (float)local_a8._4_4_);
          pfVar31 = (float *)((ulong)(local_b8 + uVar33 * 0x10) | uVar33 * 4);
          uVar28 = 2;
          if ((float)uStack_90 < *pfVar31 || (float)uStack_90 == *pfVar31) {
            uVar28 = uVar33;
          }
          lVar36 = (long)*(int *)(&DAT_100b44394 + uVar28 * 4);
          lVar34 = uVar28 * 0x10 + -0xb8;
          lVar35 = lVar36 * 0x10 + -0xb8;
          lVar42 = (long)*(int *)(&DAT_100b44394 + lVar36 * 4);
          lVar45 = lVar42 * 0x10 + -0xb8;
          fVar78 = SQRT((*(float *)(local_b8 + uVar28 * 4 + lVar34 + 0xb8) -
                        (*(float *)(local_b8 + lVar36 * 4 + lVar35 + 0xb8) +
                        *(float *)(local_b8 + lVar42 * 4 + lVar45 + 0xb8))) + 1.0);
          fVar53 = 0.5 / fVar78;
          *(float *)(local_1d8 + uVar28 * 4) = fVar78 * 0.5;
          fStack_1cc = (*(float *)(local_b8 + lVar42 * 4 + lVar35 + 0xb8) -
                       *(float *)(local_b8 + lVar36 * 4 + lVar45 + 0xb8)) * fVar53;
          *(float *)(local_1d8 + lVar36 * 4) =
               (*(float *)(local_b8 + lVar36 * 4 + lVar34 + 0xb8) +
               *(float *)(local_b8 + uVar28 * 4 + lVar35 + 0xb8)) * fVar53;
          *(float *)(local_1d8 + lVar42 * 4) =
               (*(float *)(local_b8 + lVar42 * 4 + lVar34 + 0xb8) +
               *(float *)(local_b8 + uVar28 * 4 + lVar45 + 0xb8)) * fVar53;
          fVar78 = (float)local_1d8._0_4_;
          fVar53 = (float)local_1d8._4_4_;
          fVar59 = fStack_1d0;
          fVar52 = fStack_1cc;
        }
        else {
          fStack_1cc = SQRT(fVar78 + 1.0);
          fStack_1d0 = 0.5 / fStack_1cc;
          local_1d8._0_4_ = ((float)uStack_a0 - (float)local_98._4_4_) * fStack_1d0;
          local_1d8._4_4_ = ((float)local_98._0_4_ - (float)uStack_b0) * fStack_1d0;
          fStack_1d0 = ((float)auStack_b4 - (float)local_a8._0_4_) * fStack_1d0;
          fStack_1cc = fStack_1cc * 0.5;
          fVar78 = (float)local_1d8._0_4_;
          fVar53 = (float)local_1d8._4_4_;
          fVar59 = fStack_1d0;
          fVar52 = fStack_1cc;
        }
        fVar84 = fVar52 * fVar52 + fVar59 * fVar59 + fVar53 * fVar53 + fVar78 * fVar78;
        fVar58 = fVar84 * 0.5;
        fVar84 = (float)(0x5f375a86U - ((int)fVar84 >> 1) & (int)fVar84 + 0x7f800000 >> 0x1f);
        fVar84 = fVar84 * 1.5 - fVar84 * fVar84 * fVar58 * fVar84;
        fVar84 = fVar84 * 1.5 - fVar84 * fVar84 * fVar58 * fVar84;
        fVar84 = fVar84 * 1.5 - fVar84 * fVar84 * fVar58 * fVar84;
        fVar58 = (float)local_158._0_4_ + local_148._4_4_ + (float)uStack_130;
        if (fVar58 <= 0.0) {
          uVar33 = (ulong)((float)local_158._0_4_ < local_148._4_4_);
          pfVar31 = (float *)((ulong)(local_158 + uVar33 * 0x10) | uVar33 * 4);
          uVar28 = 2;
          if ((float)uStack_130 < *pfVar31 || (float)uStack_130 == *pfVar31) {
            uVar28 = uVar33;
          }
          lVar36 = (long)*(int *)(&DAT_100b44394 + uVar28 * 4);
          lVar34 = uVar28 * 0x10 + -0x158;
          lVar35 = lVar36 * 0x10 + -0x158;
          lVar42 = (long)*(int *)(&DAT_100b44394 + lVar36 * 4);
          lVar45 = lVar42 * 0x10 + -0x158;
          fVar58 = SQRT((*(float *)(local_158 + uVar28 * 4 + lVar34 + 0x158) -
                        (*(float *)(local_158 + lVar36 * 4 + lVar35 + 0x158) +
                        *(float *)(local_158 + lVar42 * 4 + lVar45 + 0x158))) + 1.0);
          fVar89 = 0.5 / fVar58;
          *(float *)(local_1d8 + uVar28 * 4) = fVar58 * 0.5;
          fStack_1cc = (*(float *)(local_158 + lVar42 * 4 + lVar35 + 0x158) -
                       *(float *)(local_158 + lVar36 * 4 + lVar45 + 0x158)) * fVar89;
          *(float *)(local_1d8 + lVar36 * 4) =
               (*(float *)(local_158 + lVar36 * 4 + lVar34 + 0x158) +
               *(float *)(local_158 + uVar28 * 4 + lVar35 + 0x158)) * fVar89;
          *(float *)(local_1d8 + lVar42 * 4) =
               (*(float *)(local_158 + lVar42 * 4 + lVar34 + 0x158) +
               *(float *)(local_158 + uVar28 * 4 + lVar45 + 0x158)) * fVar89;
          auVar74 = _local_1d8;
        }
        else {
          fStack_1cc = SQRT(fVar58 + 1.0);
          fStack_1d0 = 0.5 / fStack_1cc;
          auVar74._0_4_ = ((float)uStack_140 - local_138._4_4_) * fStack_1d0;
          local_1d8._4_4_ = ((float)local_138 - fStack_150) * fStack_1d0;
          local_1d8._0_4_ = auVar74._0_4_;
          fStack_1d0 = ((float)local_158._4_4_ - (float)local_148) * fStack_1d0;
          fStack_1cc = fStack_1cc * 0.5;
          auVar75._4_4_ = fStack_1d0;
          auVar75._0_4_ = auVar74._0_4_;
          auVar75._8_4_ = fStack_1d0;
          auVar75._12_4_ = fStack_1cc;
          auVar74._8_8_ = auVar75._8_8_;
          auVar74._4_4_ = local_1d8._4_4_;
        }
        fVar89 = auVar74._0_4_;
        fVar51 = auVar74._4_4_;
        fVar57 = auVar74._8_4_;
        fVar72 = auVar74._12_4_;
        fVar58 = fVar72 * fVar72 + fVar57 * fVar57 + fVar51 * fVar51 + fVar89 * fVar89;
        fVar80 = fVar58 * 0.5;
        fVar58 = (float)(0x5f375a86U - ((int)fVar58 >> 1) & (int)fVar58 + 0x7f800000 >> 0x1f);
        fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
        fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
        fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
        puVar44[4] = fVar84 * fVar78;
        puVar44[5] = fVar84 * fVar53;
        puVar44[6] = fVar84 * fVar59;
        puVar44[7] = fVar84 * fVar52;
        puVar44[8] = fVar58 * fVar89;
        puVar44[9] = fVar58 * fVar51;
        puVar44[10] = fVar58 * fVar57;
        puVar44[0xb] = fVar58 * fVar72;
        fVar78 = *(float *)(*param_3 + 8);
        fVar53 = *(float *)param_3[5];
        *puVar44 = 0;
        puVar44[1] = fVar78 * fVar53;
        puVar44[2] = local_3c0[0];
        puVar44[3] = 0;
        *(undefined1 *)puVar44 = 0x20;
        *param_4 = (long)(puVar44 + 0xc);
        param_1 = param_1 + 8;
        param_4[1] = param_4[1] + 0x18;
        break;
      case 0x19:
        pfVar31 = (float *)*param_4;
        lVar34 = *(long *)param_3[3];
        lVar35 = *(long *)(param_3[3] + 8);
        fVar78 = *(float *)(*param_3 + 4);
        fVar53 = *(float *)(param_1 + 0x12);
        fVar59 = *(float *)(param_1 + 0x14);
        fVar52 = *(float *)(param_1 + 0x16);
        fVar84 = *(float *)(param_1 + 0x18);
        fVar58 = *(float *)(param_1 + 0x1a);
        fVar89 = *(float *)(param_1 + 0x1c);
        fVar51 = *(float *)(param_1 + 0x1e);
        fVar57 = *(float *)(param_1 + 0x20);
        fVar72 = *(float *)(param_1 + 0x22);
        fVar80 = *(float *)(param_1 + 0x24);
        fVar86 = *(float *)(param_1 + 0x26);
        fVar79 = *(float *)(param_1 + 0x28);
        fVar83 = *(float *)(param_1 + 0x2a);
        fVar81 = *(float *)(param_1 + 0x2c);
        fVar87 = *(float *)(param_1 + 0x2e);
        *pfVar31 = *(float *)(param_1 + 0x10) * fVar78;
        pfVar31[1] = fVar53 * fVar78;
        pfVar31[2] = fVar59 * fVar78;
        pfVar31[3] = fVar52 * fVar78;
        pfVar31[4] = fVar84 * fVar78;
        pfVar31[5] = fVar58 * fVar78;
        pfVar31[6] = fVar89 * fVar78;
        pfVar31[7] = fVar51 * fVar78;
        pfVar31[8] = fVar57 * fVar78;
        pfVar31[9] = fVar72 * fVar78;
        pfVar31[10] = fVar80 * fVar78;
        pfVar31[0xb] = fVar86 * fVar78;
        pfVar31[0xc] = fVar78 * fVar79;
        pfVar31[0xd] = fVar78 * fVar83;
        pfVar31[0xe] = fVar78 * fVar81;
        pfVar31[0xf] = fVar78 * fVar87;
        fVar59 = local_348 - *(float *)(lVar34 + 0x70);
        fVar53 = fStack_344 - *(float *)(lVar34 + 0x74);
        fVar78 = fStack_340 - *(float *)(lVar34 + 0x78);
        fVar51 = *(float *)(lVar34 + 0x60) * fVar78 +
                 *(float *)(lVar34 + 0x50) * fVar53 + *(float *)(lVar34 + 0x40) * fVar59;
        fVar57 = *(float *)(lVar34 + 100) * fVar78 +
                 *(float *)(lVar34 + 0x54) * fVar53 + *(float *)(lVar34 + 0x44) * fVar59;
        fVar53 = fVar78 * *(float *)(lVar34 + 0x68) +
                 fVar53 * *(float *)(lVar34 + 0x58) + fVar59 * *(float *)(lVar34 + 0x48);
        fVar59 = (float)local_388._0_4_ - *(float *)(lVar35 + 0x70);
        fVar58 = (float)local_388._4_4_ - *(float *)(lVar35 + 0x74);
        fVar78 = fStack_380 - *(float *)(lVar35 + 0x78);
        fVar52 = *(float *)(lVar35 + 0x60) * fVar78 +
                 *(float *)(lVar35 + 0x50) * fVar58 + *(float *)(lVar35 + 0x40) * fVar59;
        fVar84 = *(float *)(lVar35 + 100) * fVar78 +
                 *(float *)(lVar35 + 0x54) * fVar58 + *(float *)(lVar35 + 0x44) * fVar59;
        fVar59 = fVar78 * *(float *)(lVar35 + 0x68) +
                 fVar58 * *(float *)(lVar35 + 0x58) + fVar59 * *(float *)(lVar35 + 0x48);
        fVar89 = fVar53 * fVar53 + fVar57 * fVar57 + fVar51 * fVar51;
        fVar58 = 0.0;
        fVar78 = 0.0;
        if (0.0 < fVar89) {
          fVar78 = SQRT(fVar89);
        }
        pfVar31[0x10] = fVar51;
        pfVar31[0x11] = fVar57;
        pfVar31[0x12] = fVar53;
        pfVar31[0x13] = fVar78;
        fVar78 = fVar59 * fVar59 + fVar84 * fVar84 + fVar52 * fVar52;
        if (0.0 < fVar78) {
          fVar58 = SQRT(fVar78);
        }
        pfVar31[0x14] = fVar52;
        pfVar31[0x15] = fVar84;
        pfVar31[0x16] = fVar59;
        pfVar31[0x17] = fVar58;
        pfVar32 = *(float **)param_3[4];
        fVar78 = *(float *)(param_1 + 8);
        fVar53 = *(float *)(param_1 + 10);
        fVar59 = *(float *)(param_1 + 0xc);
        fVar77 = pfVar32[8] * fVar59 + pfVar32[4] * fVar53 + *pfVar32 * fVar78;
        fVar71 = pfVar32[9] * fVar59 + pfVar32[5] * fVar53 + pfVar32[1] * fVar78;
        fVar50 = fVar59 * pfVar32[10] + fVar53 * pfVar32[6] + fVar78 * pfVar32[2];
        fVar78 = *(float *)(lVar34 + 0x44);
        fVar53 = *(float *)(lVar34 + 0x48);
        fVar59 = *(float *)(lVar34 + 0x4c);
        fVar52 = *(float *)(lVar34 + 0x54);
        fVar84 = *(float *)(lVar34 + 0x58);
        fVar58 = *(float *)(lVar34 + 0x5c);
        fVar89 = *(float *)(lVar34 + 100);
        fVar51 = *(float *)(lVar34 + 0x68);
        fVar57 = *(float *)(lVar34 + 0x6c);
        fVar72 = *(float *)(lVar35 + 0x40);
        fVar80 = *(float *)(lVar35 + 0x44);
        fVar86 = *(float *)(lVar35 + 0x48);
        fVar79 = *(float *)(lVar35 + 0x4c);
        fVar83 = *(float *)(lVar35 + 0x50);
        fVar81 = *(float *)(lVar35 + 0x54);
        fVar87 = *(float *)(lVar35 + 0x58);
        fVar69 = *(float *)(lVar35 + 0x5c);
        fVar70 = *(float *)(lVar35 + 0x60);
        fVar76 = *(float *)(lVar35 + 100);
        fVar88 = *(float *)(lVar35 + 0x68);
        fVar90 = *(float *)(lVar35 + 0x6c);
        fVar56 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
        fVar43 = (float)((int)((int)fVar56 + 0x7f800000U ^ (uint)fVar56) >> 0x1f &
                        0x7f000000U - (int)fVar56);
        fVar43 = (2.0 - fVar56 * fVar43) * fVar43;
        fVar43 = (2.0 - fVar56 * fVar43) * fVar43;
        fVar43 = (2.0 - fVar56 * fVar43) * fVar43;
        fVar56 = *(float *)(lVar35 + 0x3c) * fVar43;
        fVar43 = fVar43 * *(float *)(lVar34 + 0x3c);
        pfVar31[0x18] =
             fVar56 * (*(float *)(lVar34 + 0x60) * fVar50 +
                      *(float *)(lVar34 + 0x50) * fVar71 + *(float *)(lVar34 + 0x40) * fVar77);
        pfVar31[0x19] = fVar56 * (fVar89 * fVar50 + fVar52 * fVar71 + fVar78 * fVar77);
        pfVar31[0x1a] = fVar56 * (fVar51 * fVar50 + fVar84 * fVar71 + fVar53 * fVar77);
        pfVar31[0x1b] = fVar56 * (fVar57 * fVar50 + fVar58 * fVar71 + fVar59 * fVar77);
        pfVar31[0x1c] = fVar43 * (fVar70 * fVar50 + fVar83 * fVar71 + fVar72 * fVar77);
        pfVar31[0x1d] = fVar43 * (fVar76 * fVar50 + fVar81 * fVar71 + fVar80 * fVar77);
        pfVar31[0x1e] = fVar43 * (fVar88 * fVar50 + fVar87 * fVar71 + fVar86 * fVar77);
        pfVar31[0x1f] = fVar43 * (fVar50 * fVar90 + fVar71 * fVar69 + fVar77 * fVar79);
        fVar78 = *(float *)param_3[5];
        fVar53 = *(float *)(*param_3 + 8);
        fVar59 = *(float *)(param_1 + 0xe);
        fVar52 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                 *(float *)(param_1 + 10) * *(float *)(param_1 + 10) +
                 *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
        fVar84 = 0.0;
        if (0.0 < fVar52) {
          fVar84 = SQRT(fVar52);
        }
        pfVar31[0xb] = fVar78;
        pfVar31[0xf] = fVar53 * fVar78;
        pfVar31[0x1b] = fVar84;
        pfVar31[0x1f] = fVar59;
        *(undefined1 *)pfVar31 = 0x22;
        *param_4 = (long)(pfVar31 + 0x20);
        goto LAB_100764144;
      case 0x1a:
        pfVar31 = (float *)*param_4;
        lVar34 = *(long *)param_3[3];
        lVar35 = *(long *)(param_3[3] + 8);
        fVar78 = *(float *)(*param_3 + 4);
        fVar53 = *(float *)(param_1 + 0x12);
        fVar59 = *(float *)(param_1 + 0x14);
        fVar52 = *(float *)(param_1 + 0x16);
        fVar84 = *(float *)(param_1 + 0x18);
        fVar58 = *(float *)(param_1 + 0x1a);
        fVar89 = *(float *)(param_1 + 0x1c);
        fVar51 = *(float *)(param_1 + 0x1e);
        fVar57 = *(float *)(param_1 + 0x20);
        fVar72 = *(float *)(param_1 + 0x22);
        fVar80 = *(float *)(param_1 + 0x24);
        fVar86 = *(float *)(param_1 + 0x26);
        fVar79 = *(float *)(param_1 + 0x28);
        fVar83 = *(float *)(param_1 + 0x2a);
        fVar81 = *(float *)(param_1 + 0x2c);
        fVar87 = *(float *)(param_1 + 0x2e);
        *pfVar31 = *(float *)(param_1 + 0x10) * fVar78;
        pfVar31[1] = fVar53 * fVar78;
        pfVar31[2] = fVar59 * fVar78;
        pfVar31[3] = fVar52 * fVar78;
        pfVar31[4] = fVar84 * fVar78;
        pfVar31[5] = fVar58 * fVar78;
        pfVar31[6] = fVar89 * fVar78;
        pfVar31[7] = fVar51 * fVar78;
        pfVar31[8] = fVar57 * fVar78;
        pfVar31[9] = fVar72 * fVar78;
        pfVar31[10] = fVar80 * fVar78;
        pfVar31[0xb] = fVar86 * fVar78;
        pfVar31[0xc] = fVar78 * fVar79;
        pfVar31[0xd] = fVar78 * fVar83;
        pfVar31[0xe] = fVar78 * fVar81;
        pfVar31[0xf] = fVar78 * fVar87;
        fVar78 = *(float *)(lVar34 + 0x40);
        fVar53 = *(float *)(lVar34 + 0x44);
        fVar59 = *(float *)(lVar34 + 0x48);
        fVar52 = *(float *)(lVar34 + 0x4c);
        fVar84 = *(float *)(lVar34 + 0x50);
        fVar58 = *(float *)(lVar34 + 0x54);
        fVar89 = *(float *)(lVar34 + 0x58);
        fVar51 = *(float *)(lVar34 + 0x5c);
        fVar57 = *(float *)(lVar34 + 0x60);
        fVar72 = *(float *)(lVar34 + 100);
        auStack_b4 = (undefined1  [4])
                     ((float)uStack_370 * fVar72 +
                     local_378._4_4_ * fVar58 + (float)local_378 * fVar53);
        local_b8 = (undefined1  [4])
                   ((float)uStack_370 * fVar57 +
                   local_378._4_4_ * fVar84 + (float)local_378 * fVar78);
        fVar80 = *(float *)(lVar34 + 0x68);
        uStack_b0._0_4_ =
             (float)uStack_370 * fVar80 + local_378._4_4_ * fVar89 + (float)local_378 * fVar59;
        fVar86 = *(float *)(lVar34 + 0x6c);
        uStack_b0._4_4_ =
             (float)uStack_370 * fVar86 + local_378._4_4_ * fVar51 + (float)local_378 * fVar52;
        local_a8._4_4_ =
             fVar72 * (float)uStack_360 + fVar58 * local_368._4_4_ + fVar53 * (float)local_368;
        local_a8._0_4_ =
             fVar57 * (float)uStack_360 + fVar84 * local_368._4_4_ + fVar78 * (float)local_368;
        uStack_a0._0_4_ =
             fVar80 * (float)uStack_360 + fVar89 * local_368._4_4_ + fVar59 * (float)local_368;
        uStack_a0._4_4_ =
             (float)uStack_360 * fVar86 + local_368._4_4_ * fVar51 + (float)local_368 * fVar52;
        local_98._4_4_ =
             fVar72 * (float)uStack_350 + fVar58 * local_358._4_4_ + fVar53 * (float)local_358;
        local_98._0_4_ =
             fVar57 * (float)uStack_350 + fVar84 * local_358._4_4_ + fVar78 * (float)local_358;
        uStack_90._0_4_ =
             fVar80 * (float)uStack_350 + fVar89 * local_358._4_4_ + fVar59 * (float)local_358;
        uStack_90._4_4_ =
             fVar86 * (float)uStack_350 + local_358._4_4_ * fVar51 + (float)local_358 * fVar52;
        fVar78 = *(float *)(lVar35 + 0x40);
        fVar53 = *(float *)(lVar35 + 0x44);
        fVar59 = *(float *)(lVar35 + 0x48);
        fVar52 = *(float *)(lVar35 + 0x4c);
        fVar84 = *(float *)(lVar35 + 0x50);
        fVar58 = *(float *)(lVar35 + 0x54);
        fVar89 = *(float *)(lVar35 + 0x58);
        fVar51 = *(float *)(lVar35 + 0x5c);
        fVar57 = *(float *)(lVar35 + 0x60);
        fVar72 = *(float *)(lVar35 + 100);
        local_158._4_4_ = (float)uStack_3b0 * fVar72 + local_3b8[1] * fVar58 + local_3b8[0] * fVar53
        ;
        local_158._0_4_ = (float)uStack_3b0 * fVar57 + local_3b8[1] * fVar84 + local_3b8[0] * fVar78
        ;
        fVar80 = *(float *)(lVar35 + 0x68);
        fStack_150 = (float)uStack_3b0 * fVar80 + local_3b8[1] * fVar89 + local_3b8[0] * fVar59;
        fVar86 = *(float *)(lVar35 + 0x6c);
        fStack_14c = (float)uStack_3b0 * fVar86 + local_3b8[1] * fVar51 + local_3b8[0] * fVar52;
        local_148 = CONCAT44(fVar72 * fStack_3a0 + fVar58 * fStack_3a4 + fVar53 * local_3a8,
                             fVar57 * fStack_3a0 + fVar84 * fStack_3a4 + fVar78 * local_3a8);
        uStack_140 = CONCAT44(fStack_3a0 * fVar86 + fStack_3a4 * fVar51 + local_3a8 * fVar52,
                              fVar80 * fStack_3a0 + fVar89 * fStack_3a4 + fVar59 * local_3a8);
        local_138 = CONCAT44(fVar72 * fStack_390 +
                             fVar58 * (float)local_398._4_4_ + fVar53 * (float)local_398._0_4_,
                             fVar57 * fStack_390 +
                             fVar84 * (float)local_398._4_4_ + fVar78 * (float)local_398._0_4_);
        uStack_130 = CONCAT44(fVar86 * fStack_390 +
                              (float)local_398._4_4_ * fVar51 + (float)local_398._0_4_ * fVar52,
                              fVar80 * fStack_390 +
                              fVar89 * (float)local_398._4_4_ + fVar59 * (float)local_398._0_4_);
        FUN_100768280(pfVar31,local_b8,local_158);
        fVar89 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
        fVar58 = (float)((int)((int)fVar89 + 0x7f800000U ^ (uint)fVar89) >> 0x1f &
                        0x7f000000U - (int)fVar89);
        fVar58 = (2.0 - fVar89 * fVar58) * fVar58;
        fVar58 = (2.0 - fVar89 * fVar58) * fVar58;
        fVar78 = *(float *)(param_1 + 8);
        fVar53 = *(float *)(param_1 + 10);
        fVar59 = *(float *)(param_1 + 0xc);
        fVar52 = *(float *)(param_1 + 0xe);
        fVar84 = 0.0;
        fVar51 = 0.0;
        fVar57 = 1.0;
        if ((int)(fVar52 * 1.0 + fVar59 * 0.0 + fVar53 * 0.0 + fVar78 * 0.0) < 0) {
          fVar84 = -0.0;
          fVar51 = -0.0;
          fVar57 = -1.0;
        }
        fVar58 = *(float *)(lVar35 + 0x3c) * (2.0 - fVar89 * fVar58) * fVar58;
        fVar89 = (fVar78 - fVar84) * fVar58 + fVar84;
        fVar51 = (fVar53 - fVar51) * fVar58 + fVar51;
        fVar84 = (fVar59 - fVar84) * fVar58 + fVar84;
        fVar57 = (fVar52 - fVar57) * fVar58 + fVar57;
        fVar72 = fVar57 * fVar57 + fVar84 * fVar84 + fVar51 * fVar51 + fVar89 * fVar89;
        fVar58 = 0.0;
        if (0.0 < fVar72) {
          fVar80 = fVar72 * 0.5;
          fVar58 = (float)(0x5f375a86U - ((int)fVar72 >> 1) & (int)fVar72 + 0x7f800000 >> 0x1f);
          fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
          fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
          fVar58 = fVar58 * 1.5 - fVar58 * fVar58 * fVar80 * fVar58;
        }
        fVar89 = fVar89 * fVar58;
        fVar51 = fVar51 * fVar58;
        fVar84 = fVar84 * fVar58;
        fVar57 = fVar57 * fVar58;
        pfVar31[0x18] = fVar89;
        pfVar31[0x19] = fVar51;
        pfVar31[0x1a] = fVar84;
        pfVar31[0x1b] = fVar57;
        pfVar31[0x1c] = (fVar52 * fVar89 + (fVar59 * fVar51 - fVar53 * fVar84)) - fVar78 * fVar57;
        pfVar31[0x1d] = (fVar52 * fVar51 + (fVar78 * fVar84 - fVar59 * fVar89)) - fVar53 * fVar57;
        pfVar31[0x1e] = (fVar52 * fVar84 + (fVar53 * fVar89 - fVar78 * fVar51)) - fVar57 * fVar59;
        pfVar31[0x1f] = fVar59 * fVar84 + fVar53 * fVar51 + fVar78 * fVar89 + fVar52 * fVar57;
        fVar78 = *(float *)param_3[5];
        fVar53 = *(float *)(*param_3 + 8);
        fVar59 = *(float *)(param_1 + 8);
        fVar52 = *(float *)(param_1 + 10);
        fVar84 = *(float *)(param_1 + 0xc);
        fVar58 = *(float *)(param_1 + 0x16);
        pfVar31[3] = fVar78;
        pfVar31[7] = fVar53 * fVar78;
        pfVar31[0xb] = 1.0 - (fVar84 * fVar84 + fVar52 * fVar52 + fVar59 * fVar59) * 2.0;
        pfVar31[0xf] = fVar58;
        *(undefined1 *)pfVar31 = 0x23;
        *param_4 = (long)(pfVar31 + 0x20);
LAB_100764144:
        param_1 = param_1 + 0x30;
        param_4[1] = param_4[1] + 0x18;
        break;
      case 0x1c:
        if (((char)param_1[1] == '\0') || (*(float *)(param_1 + 0x10) <= 0.0)) {
          puVar17 = (undefined1 *)*param_4;
          *puVar17 = 3;
          puVar17[4] = 0;
          pfVar31 = (float *)(puVar17 + 0x10);
        }
        else {
          lVar34 = *(long *)param_3[3];
          lVar35 = *(long *)(param_3[3] + 8);
          uVar28 = (ulong)*(byte *)((long)param_1 + 3);
          fVar58 = local_3b8[uVar28 * 4];
          fVar89 = local_3b8[uVar28 * 4 + 1];
          fVar51 = local_3b8[uVar28 * 4 + 2];
          fVar57 = local_3b8[uVar28 * 4 + 3];
          uVar28 = (ulong)(byte)param_1[2];
          fVar78 = local_3b8[uVar28 * 4];
          fVar53 = local_3b8[uVar28 * 4 + 1];
          fVar59 = local_3b8[uVar28 * 4 + 2];
          fVar52 = local_3b8[uVar28 * 4 + 3];
          pfVar31 = (float *)*param_4;
          fVar84 = *(float *)(param_3[2] + 4);
          *pfVar31 = fVar58;
          pfVar31[1] = fVar89;
          pfVar31[2] = fVar51;
          pfVar31[3] = fVar57;
          fVar57 = fStack_344 - *(float *)(lVar34 + 0x74);
          fVar80 = fStack_340 - *(float *)(lVar34 + 0x78);
          fVar72 = fVar51 * fVar57 - fVar89 * fVar80;
          fVar86 = local_348 - *(float *)(lVar34 + 0x70);
          fVar81 = fVar80 * fVar58 - fVar51 * fVar86;
          fVar87 = fVar86 * fVar89 - fVar57 * fVar58;
          fVar57 = fStack_344 - *(float *)(lVar35 + 0x74);
          fVar86 = fStack_340 - *(float *)(lVar35 + 0x78);
          fVar83 = fVar89 * fVar86 - fVar51 * fVar57;
          fVar80 = local_348 - *(float *)(lVar35 + 0x70);
          fVar79 = fVar51 * fVar80 - fVar86 * fVar58;
          fVar58 = fVar57 * fVar58 - fVar80 * fVar89;
          fVar86 = *(float *)(lVar34 + 0x40) * fVar72;
          pfVar31[4] = fVar86;
          fVar89 = *(float *)(lVar34 + 0x44) * fVar72;
          pfVar31[5] = fVar89;
          fVar80 = *(float *)(lVar34 + 0x48) * fVar72;
          pfVar31[6] = fVar80;
          fVar72 = fVar72 * *(float *)(lVar34 + 0x4c);
          pfVar31[7] = fVar72;
          fVar86 = *(float *)(lVar34 + 0x50) * fVar81 + fVar86;
          pfVar31[4] = fVar86;
          fVar89 = *(float *)(lVar34 + 0x54) * fVar81 + fVar89;
          pfVar31[5] = fVar89;
          fVar80 = *(float *)(lVar34 + 0x58) * fVar81 + fVar80;
          pfVar31[6] = fVar80;
          fVar72 = fVar81 * *(float *)(lVar34 + 0x5c) + fVar72;
          pfVar31[7] = fVar72;
          fVar86 = *(float *)(lVar34 + 0x60) * fVar87 + fVar86;
          pfVar31[4] = fVar86;
          fVar89 = *(float *)(lVar34 + 100) * fVar87 + fVar89;
          pfVar31[5] = fVar89;
          fVar80 = *(float *)(lVar34 + 0x68) * fVar87 + fVar80;
          pfVar31[6] = fVar80;
          pfVar31[7] = fVar87 * *(float *)(lVar34 + 0x6c) + fVar72;
          fVar51 = *(float *)(lVar35 + 0x40) * fVar83;
          pfVar31[8] = fVar51;
          fVar57 = *(float *)(lVar35 + 0x44) * fVar83;
          pfVar31[9] = fVar57;
          fVar72 = *(float *)(lVar35 + 0x48) * fVar83;
          pfVar31[10] = fVar72;
          fVar83 = fVar83 * *(float *)(lVar35 + 0x4c);
          pfVar31[0xb] = fVar83;
          fVar51 = *(float *)(lVar35 + 0x50) * fVar79 + fVar51;
          pfVar31[8] = fVar51;
          fVar57 = *(float *)(lVar35 + 0x54) * fVar79 + fVar57;
          pfVar31[9] = fVar57;
          fVar72 = *(float *)(lVar35 + 0x58) * fVar79 + fVar72;
          pfVar31[10] = fVar72;
          fVar83 = fVar79 * *(float *)(lVar35 + 0x5c) + fVar83;
          pfVar31[0xb] = fVar83;
          fVar51 = *(float *)(lVar35 + 0x60) * fVar58 + fVar51;
          pfVar31[8] = fVar51;
          fVar57 = *(float *)(lVar35 + 100) * fVar58 + fVar57;
          pfVar31[9] = fVar57;
          fVar72 = *(float *)(lVar35 + 0x68) * fVar58 + fVar72;
          pfVar31[10] = fVar72;
          pfVar31[0xb] = fVar58 * *(float *)(lVar35 + 0x6c) + fVar83;
          fVar58 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
          if (fVar58 <= 1.4210855e-14) {
            fVar58 = 1.4210855e-14;
          }
          fVar58 = fVar57 * fVar57 * *(float *)(lVar35 + 0x34) +
                   fVar89 * fVar89 * *(float *)(lVar34 + 0x34) +
                   fVar51 * fVar51 * *(float *)(lVar35 + 0x30) +
                   fVar86 * fVar86 * *(float *)(lVar34 + 0x30) +
                   fVar72 * fVar72 * *(float *)(lVar35 + 0x38) +
                   fVar80 * fVar80 * *(float *)(lVar34 + 0x38) + fVar58;
          pfVar31[0xb] = fVar58;
          fVar89 = (float)((int)((int)fVar58 + 0x7f800000U ^ (uint)fVar58) >> 0x1f &
                          0x7f000000U - (int)fVar58);
          fVar89 = (2.0 - fVar58 * fVar89) * fVar89;
          fVar89 = (2.0 - fVar58 * fVar89) * fVar89;
          pfVar31[7] = (2.0 - fVar58 * fVar89) * fVar89 * fVar84;
          pfVar31[3] = *(float *)(param_3[2] + 8) * 0.0;
          fVar84 = *(float *)(param_3[2] + 4);
          pfVar31[0xc] = fVar78;
          pfVar31[0xd] = fVar53;
          pfVar31[0xe] = fVar59;
          pfVar31[0xf] = fVar52;
          fVar89 = local_348 - *(float *)(lVar34 + 0x70);
          fVar52 = fStack_344 - *(float *)(lVar34 + 0x74);
          fVar51 = fStack_340 - *(float *)(lVar34 + 0x78);
          fVar72 = fStack_344 - *(float *)(lVar35 + 0x74);
          fVar57 = fStack_340 - *(float *)(lVar35 + 0x78);
          fVar58 = fVar59 * fVar52 - fVar53 * fVar51;
          fVar51 = fVar51 * fVar78 - fVar59 * fVar89;
          fVar52 = fVar89 * fVar53 - fVar52 * fVar78;
          fVar89 = fVar53 * fVar57 - fVar59 * fVar72;
          fVar80 = local_348 - *(float *)(lVar35 + 0x70);
          fVar86 = fVar59 * fVar80 - fVar57 * fVar78;
          fVar78 = fVar72 * fVar78 - fVar80 * fVar53;
          fVar53 = *(float *)(lVar34 + 0x40) * fVar58;
          pfVar31[0x10] = fVar53;
          fVar59 = *(float *)(lVar34 + 0x44) * fVar58;
          pfVar31[0x11] = fVar59;
          fVar57 = *(float *)(lVar34 + 0x48) * fVar58;
          pfVar31[0x12] = fVar57;
          fVar58 = fVar58 * *(float *)(lVar34 + 0x4c);
          pfVar31[0x13] = fVar58;
          fVar53 = *(float *)(lVar34 + 0x50) * fVar51 + fVar53;
          pfVar31[0x10] = fVar53;
          fVar59 = *(float *)(lVar34 + 0x54) * fVar51 + fVar59;
          pfVar31[0x11] = fVar59;
          fVar57 = *(float *)(lVar34 + 0x58) * fVar51 + fVar57;
          pfVar31[0x12] = fVar57;
          fVar58 = fVar51 * *(float *)(lVar34 + 0x5c) + fVar58;
          pfVar31[0x13] = fVar58;
          fVar53 = *(float *)(lVar34 + 0x60) * fVar52 + fVar53;
          pfVar31[0x10] = fVar53;
          fVar59 = *(float *)(lVar34 + 100) * fVar52 + fVar59;
          pfVar31[0x11] = fVar59;
          fVar57 = *(float *)(lVar34 + 0x68) * fVar52 + fVar57;
          pfVar31[0x12] = fVar57;
          pfVar31[0x13] = fVar52 * *(float *)(lVar34 + 0x6c) + fVar58;
          fVar52 = *(float *)(lVar35 + 0x40) * fVar89;
          pfVar31[0x14] = fVar52;
          fVar58 = *(float *)(lVar35 + 0x44) * fVar89;
          pfVar31[0x15] = fVar58;
          fVar51 = *(float *)(lVar35 + 0x48) * fVar89;
          pfVar31[0x16] = fVar51;
          fVar89 = fVar89 * *(float *)(lVar35 + 0x4c);
          pfVar31[0x17] = fVar89;
          fVar52 = *(float *)(lVar35 + 0x50) * fVar86 + fVar52;
          pfVar31[0x14] = fVar52;
          fVar58 = *(float *)(lVar35 + 0x54) * fVar86 + fVar58;
          pfVar31[0x15] = fVar58;
          fVar51 = *(float *)(lVar35 + 0x58) * fVar86 + fVar51;
          pfVar31[0x16] = fVar51;
          fVar89 = fVar86 * *(float *)(lVar35 + 0x5c) + fVar89;
          pfVar31[0x17] = fVar89;
          fVar52 = *(float *)(lVar35 + 0x60) * fVar78 + fVar52;
          pfVar31[0x14] = fVar52;
          fVar58 = *(float *)(lVar35 + 100) * fVar78 + fVar58;
          pfVar31[0x15] = fVar58;
          fVar51 = *(float *)(lVar35 + 0x68) * fVar78 + fVar51;
          pfVar31[0x16] = fVar51;
          pfVar31[0x17] = fVar78 * *(float *)(lVar35 + 0x6c) + fVar89;
          fVar78 = *(float *)(lVar34 + 0x3c) + *(float *)(lVar35 + 0x3c);
          if (fVar78 <= 1.4210855e-14) {
            fVar78 = 1.4210855e-14;
          }
          fVar78 = fVar58 * fVar58 * *(float *)(lVar35 + 0x34) +
                   fVar59 * fVar59 * *(float *)(lVar34 + 0x34) +
                   fVar52 * fVar52 * *(float *)(lVar35 + 0x30) +
                   fVar53 * fVar53 * *(float *)(lVar34 + 0x30) +
                   fVar51 * fVar51 * *(float *)(lVar35 + 0x38) +
                   fVar57 * fVar57 * *(float *)(lVar34 + 0x38) + fVar78;
          pfVar31[0x17] = fVar78;
          fVar53 = (float)((int)((int)fVar78 + 0x7f800000U ^ (uint)fVar78) >> 0x1f &
                          0x7f000000U - (int)fVar78);
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          fVar53 = (2.0 - fVar78 * fVar53) * fVar53;
          pfVar31[0x13] = (2.0 - fVar78 * fVar53) * fVar53 * fVar84;
          pfVar31[0xf] = *(float *)(param_3[2] + 8) * 0.0;
          fVar53 = *(float *)(lVar34 + 0x3c);
          fVar59 = *(float *)(lVar35 + 0x3c);
          fVar84 = pfVar31[0xb];
          fVar52 = fVar58 * pfVar31[9] * *(float *)(lVar35 + 0x34) +
                   pfVar31[0x11] * pfVar31[5] * *(float *)(lVar34 + 0x34) +
                   pfVar31[0xd] * pfVar31[1] * fVar59 + pfVar31[0xd] * pfVar31[1] * fVar53 +
                   fVar52 * pfVar31[8] * *(float *)(lVar35 + 0x30) +
                   pfVar31[0x10] * pfVar31[4] * *(float *)(lVar34 + 0x30) +
                   pfVar31[0xc] * *pfVar31 * fVar59 + pfVar31[0xc] * *pfVar31 * fVar53 +
                   fVar51 * pfVar31[10] * *(float *)(lVar35 + 0x38) +
                   pfVar31[0x12] * pfVar31[6] * *(float *)(lVar34 + 0x38) +
                   pfVar31[0xe] * pfVar31[2] * fVar59 + fVar53 * pfVar31[0xe] * pfVar31[2];
          fVar59 = fVar78 * fVar84 - fVar52 * fVar52;
          fVar53 = (float)((int)((int)fVar59 + 0x7f800000U ^ (uint)fVar59) >> 0x1f &
                          0x7f000000U - (int)fVar59);
          fVar53 = (2.0 - fVar59 * fVar53) * fVar53;
          fVar53 = (2.0 - fVar59 * fVar53) * fVar53;
          fVar59 = (2.0 - fVar59 * fVar53) * fVar53 * *(float *)(param_3[2] + 4);
          pfVar31[0xb] = fVar78 * fVar59;
          pfVar31[0x17] = fVar84 * fVar59;
          fVar78 = *(float *)(param_1 + 0x10);
          fVar53 = *(float *)(*param_3 + 4);
          pfVar31[0x18] = -(fVar59 * fVar52);
          pfVar31[0x19] = fVar78 * fVar53;
          *(ushort **)(pfVar31 + 0x1a) = param_1;
          *(undefined1 *)pfVar31 = 0x2c;
          pfVar31 = pfVar31 + 0x1c;
        }
        *param_4 = (long)pfVar31;
        param_1 = param_1 + 0x20;
        break;
      case 0x1f:
        *param_4 = *param_4 + -0x20;
        fVar78 = *(float *)(param_1 + 0x14);
        uStack_90._0_4_ = (float)*(undefined4 *)(param_3[2] + 8);
        _local_b8 = *param_3;
        _local_a8 = param_3[1];
        _local_88 = param_3[3];
        local_78 = param_3[4];
        uStack_60 = CONCAT44(uStack_60._4_4_,*(undefined4 *)(param_3[5] + 8));
        uStack_40 = *(undefined8 *)(param_3[7] + 8);
        local_48 = *(undefined8 *)param_3[7];
        local_58 = param_3[6];
        local_98._0_4_ = SUB84(*(undefined8 *)param_3[2],0);
        local_98._4_4_ = *(float *)(param_3[2] + 4) * fVar78;
        local_68 = CONCAT44(fVar78 * *(float *)(param_3[5] + 4),*(float *)param_3[5] * fVar78);
        uVar15 = param_1[9];
        puVar30 = param_1;
        do {
          puVar30 = *(ushort **)(puVar30 + 0xc);
        } while (0x1e < *puVar30);
        uVar14 = puVar30[2];
        if (uVar14 != 0) {
          puVar38 = puVar30 + (ulong)puVar30[3] * 0x10 + 0x18;
          uVar27 = puVar30[5];
          pfVar31 = (float *)(puVar30 + 0x26);
          iVar40 = 0;
          do {
            fVar78 = (*(float *)(param_1 + 0x16) * *(float *)(*param_3 + 4) * *(float *)*param_3) /
                     *(float *)(param_1 + 0x14) + *pfVar31;
            if (fVar78 < *(float *)(puVar38 + 10)) {
              *(float *)(puVar38 + 10) = fVar78;
            }
            puVar38 = (ushort *)((long)puVar38 + (ulong)(byte)uVar27);
            pfVar31 = pfVar31 + 8;
            iVar40 = iVar40 + 1;
          } while (iVar40 < (int)(uint)uVar14);
        }
        psVar20 = *(short **)(param_1 + 0xc);
        if (*psVar20 == 0x1e) {
          FUN_10077cce0(psVar20,local_b8,1,param_4);
          param_1 = param_1 + 0x18;
        }
        else {
          FUN_100760500(psVar20,uVar15,local_b8,param_4);
          param_1 = param_1 + 0x18;
        }
        break;
      case 0x20:
        local_48 = *(undefined8 *)param_3[7];
        uStack_40 = *(undefined8 *)(param_3[7] + 8);
        local_58 = param_3[6];
        local_68 = *(undefined8 *)param_3[5];
        uStack_60 = *(undefined8 *)(param_3[5] + 8);
        local_78 = param_3[4];
        _local_b8 = *param_3;
        _local_a8 = param_3[1];
        _local_98 = param_3[2];
        psVar20 = *(short **)(param_1 + 0xc);
        uVar15 = param_1[9];
        pauVar21 = *(undefined1 (**) [16])param_3[3];
        _local_e8 = pauVar21[7];
        local_f8 = *(undefined8 *)pauVar21[6];
        uStack_f0 = *(undefined8 *)(pauVar21[6] + 8);
        local_108 = *(undefined8 *)pauVar21[5];
        uStack_100 = *(undefined8 *)(pauVar21[5] + 8);
        local_118 = *(undefined8 *)pauVar21[4];
        uStack_110 = *(undefined8 *)(pauVar21[4] + 8);
        _local_158 = *pauVar21;
        local_148 = *(undefined8 *)pauVar21[1];
        uStack_140 = *(undefined8 *)(pauVar21[1] + 8);
        local_138 = *(undefined8 *)pauVar21[2];
        uStack_130 = *(undefined8 *)(pauVar21[2] + 8);
        pauVar19 = *(undefined1 (**) [16])(param_3[3] + 8);
        local_168 = *(undefined8 *)pauVar19[7];
        uStack_160 = *(undefined8 *)(pauVar19[7] + 8);
        local_178 = *(undefined8 *)pauVar19[6];
        uStack_170 = *(undefined8 *)(pauVar19[6] + 8);
        local_188 = *(undefined8 *)pauVar19[5];
        uStack_180 = *(undefined8 *)(pauVar19[5] + 8);
        local_198 = *(undefined8 *)pauVar19[4];
        uStack_190 = *(undefined8 *)(pauVar19[4] + 8);
        _local_1d8 = *pauVar19;
        _local_1c8 = pauVar19[1];
        _local_1b8 = pauVar19[2];
        auVar74 = pauVar19[3];
        local_128._0_4_ = (float)*(undefined8 *)pauVar21[3];
        local_128._4_4_ = (float)((ulong)*(undefined8 *)pauVar21[3] >> 0x20);
        uStack_120._0_4_ = (float)*(undefined8 *)(pauVar21[3] + 8);
        uStack_120._4_4_ = (float)((ulong)*(undefined8 *)(pauVar21[3] + 8) >> 0x20);
        local_128 = CONCAT44(*(float *)(param_1 + 0x1a) * local_128._4_4_,
                             *(float *)(param_1 + 0x18) * (float)local_128);
        uStack_120 = CONCAT44(*(float *)(param_1 + 0x1e) * uStack_120._4_4_,
                              *(float *)(param_1 + 0x1c) * (float)uStack_120);
        local_1a8._0_4_ = auVar74._0_4_;
        local_1a8._4_4_ = auVar74._4_4_;
        fStack_1a0 = auVar74._8_4_;
        fStack_19c = auVar74._12_4_;
        local_1a8._4_4_ = *(float *)(param_1 + 0x22) * (float)local_1a8._4_4_;
        local_1a8._0_4_ = *(float *)(param_1 + 0x20) * (float)local_1a8._0_4_;
        fStack_1a0 = *(float *)(param_1 + 0x24) * fStack_1a0;
        fStack_19c = *(float *)(param_1 + 0x26) * fStack_19c;
        uStack_80 = local_1d8;
        local_88 = (undefined1  [8])local_158;
        FUN_1008301d0(&local_128,local_1a8,param_4);
        if (*psVar20 == 0x1e) {
          FUN_10077cce0(psVar20,local_b8,1,param_4);
        }
        else {
          FUN_100760500(psVar20,uVar15,local_b8,param_4);
        }
        FUN_1008301d0(*(long *)param_3[3] + 0x30,*(long *)(param_3[3] + 8) + 0x30,param_4);
        param_1 = param_1 + 0x28;
        break;
      case 0x21:
        *param_4 = *param_4 + -0x20;
        local_48 = *(undefined8 *)param_3[7];
        uStack_40 = *(undefined8 *)(param_3[7] + 8);
        local_58 = param_3[6];
        local_68 = *(undefined8 *)param_3[5];
        uStack_60 = *(undefined8 *)(param_3[5] + 8);
        local_78 = param_3[4];
        _local_b8 = *param_3;
        _local_a8 = param_3[1];
        _local_98 = param_3[2];
        _local_88 = param_3[3];
        uVar15 = param_1[9];
        puVar30 = param_1;
        do {
          puVar30 = *(ushort **)(puVar30 + 0xc);
        } while (0x1e < *puVar30);
        FUN_10077eb40(puVar30 + 8);
        psVar20 = *(short **)(param_1 + 0xc);
        if (*psVar20 == 0x1e) {
          FUN_10077cce0(psVar20,local_b8,1,param_4);
          param_1 = param_1 + 0x18;
        }
        else {
          FUN_100760500(psVar20,uVar15,local_b8,param_4);
          param_1 = param_1 + 0x18;
        }
        break;
      case 0x22:
        fVar78 = *(float *)(param_1 + 0x18);
        fVar53 = *(float *)(param_1 + 0x1a);
        fVar59 = *(float *)(param_1 + 0x1c);
        fVar52 = *(float *)(param_1 + 0x1e);
        local_48 = *(undefined8 *)param_3[7];
        uStack_40 = *(undefined8 *)(param_3[7] + 8);
        local_58 = param_3[6];
        local_68 = *(undefined8 *)param_3[5];
        uStack_60 = *(undefined8 *)(param_3[5] + 8);
        local_78 = param_3[4];
        _local_b8 = *param_3;
        _local_a8 = param_3[1];
        _local_98 = param_3[2];
        auVar74 = param_3[3];
        lVar34 = *(long *)(param_1 + 0xc);
        lVar35 = *param_4;
        *param_4 = lVar35 + -0x20;
        uVar15 = *(ushort *)(lVar34 + 6);
        uVar11 = *(undefined1 *)(lVar34 + 10);
        uVar18 = *(undefined8 *)param_3[6];
        uVar12 = *(undefined2 *)param_3[7];
        uVar13 = *(undefined2 *)(param_3[7] + 4);
        *(undefined1 *)(lVar35 + -0x20) = 1;
        *(undefined2 *)(lVar35 + -0x1c) = uVar12;
        *(undefined2 *)(lVar35 + -0x1a) = uVar13;
        *(ulong *)(lVar35 + -0x18) = lVar34 + 0x30 + (ulong)uVar15 * 0x20;
        *(undefined8 *)(lVar35 + -0x10) = uVar18;
        *(undefined1 *)(lVar35 + -0x1f) = uVar11;
        *param_4 = lVar35;
        iVar40 = *(int *)param_3[7];
        if (iVar40 == 0) {
          puVar16 = *(undefined8 **)(param_3[3] + 8);
          fStack_150 = (float)*(undefined4 *)(puVar16 + 1);
          local_158 = (undefined1  [8])*puVar16;
          local_148 = puVar16[2];
          uStack_140 = puVar16[3];
          local_138 = puVar16[4];
          uStack_130 = puVar16[5];
          local_128 = puVar16[6];
          uStack_120 = puVar16[7];
          local_118 = puVar16[8];
          uStack_110 = puVar16[9];
          local_108 = puVar16[10];
          uStack_100 = puVar16[0xb];
          local_f8 = puVar16[0xc];
          uStack_f0 = puVar16[0xd];
          _local_e8 = *(undefined1 (*) [16])(puVar16 + 0xe);
          local_88 = auVar74._0_8_;
          uStack_80 = local_158;
          fVar78 = -fVar78;
          fVar53 = -fVar53;
          fVar59 = -fVar59;
        }
        else {
          puVar16 = *(undefined8 **)param_3[3];
          fStack_150 = (float)*(undefined4 *)(puVar16 + 1);
          local_158 = (undefined1  [8])*puVar16;
          local_148 = puVar16[2];
          uStack_140 = puVar16[3];
          local_138 = puVar16[4];
          uStack_130 = puVar16[5];
          local_128 = puVar16[6];
          uStack_120 = puVar16[7];
          local_118 = puVar16[8];
          uStack_110 = puVar16[9];
          local_108 = puVar16[10];
          uStack_100 = puVar16[0xb];
          local_f8 = puVar16[0xc];
          uStack_f0 = puVar16[0xd];
          _local_e8 = *(undefined1 (*) [16])(puVar16 + 0xe);
          uStack_80 = auVar74._8_8_;
          local_88 = (undefined1  [8])local_158;
        }
        fVar84 = fVar59 * *(float *)(lVar34 + 0x48) +
                 fVar53 * *(float *)(lVar34 + 0x44) + fVar78 * *(float *)(lVar34 + 0x40);
        local_1d8 = (undefined1  [8])
                    (CONCAT44(fVar53 - *(float *)(lVar34 + 0x44) * fVar84,
                              fVar78 - *(float *)(lVar34 + 0x40) * fVar84) ^ 0x8000000080000000);
        fStack_1d0 = -(fVar59 - *(float *)(lVar34 + 0x48) * fVar84);
        fStack_1cc = -(fVar52 - fVar84 * *(float *)(lVar34 + 0x4c));
        FUN_1008301f0(local_1d8,iVar40 == 0,param_4);
        local_148 = CONCAT44(local_148._4_4_ + (float)local_1d8._4_4_,
                             (float)local_148 + (float)local_1d8._0_4_);
        uStack_140 = CONCAT44(uStack_140._4_4_ + fStack_1cc,(float)uStack_140 + fStack_1d0);
        FUN_10077cce0(lVar34,local_b8,0,param_4);
        local_1d8 = (undefined1  [8])(local_1d8 ^ 0x8000000080000000);
        fStack_1d0 = (float)((uint)fStack_1d0 ^ 0x80000000);
        fStack_1cc = (float)((uint)fStack_1cc ^ 0x80000000);
        FUN_1008301f0(local_1d8,iVar40 == 0,param_4);
        param_1 = param_1 + 0x20;
        break;
      case 0x23:
        *param_4 = *param_4 + -0x20;
        param_1 = param_1 + 0x18;
        break;
      case 0x24:
        local_48 = *(undefined8 *)param_3[7];
        uStack_40 = *(undefined8 *)(param_3[7] + 8);
        local_58 = param_3[6];
        local_68 = *(undefined8 *)param_3[5];
        uStack_60 = *(undefined8 *)(param_3[5] + 8);
        local_78 = param_3[4];
        _local_b8 = *param_3;
        _local_a8 = param_3[1];
        _local_98 = param_3[2];
        psVar20 = *(short **)(param_1 + 0xc);
        uVar15 = param_1[9];
        pfVar31 = *(float **)param_3[4];
        fVar78 = *(float *)(param_1 + 0x18);
        fVar53 = *(float *)(param_1 + 0x1a);
        fVar59 = *(float *)(param_1 + 0x1c);
        local_c8 = pfVar31[8] * fVar59 + pfVar31[4] * fVar53 + *pfVar31 * fVar78;
        local_c4 = pfVar31[9] * fVar59 + pfVar31[5] * fVar53 + pfVar31[1] * fVar78;
        local_c0 = pfVar31[10] * fVar59 + pfVar31[6] * fVar53 + pfVar31[2] * fVar78;
        local_bc = fVar59 * pfVar31[0xb] + fVar53 * pfVar31[7] + fVar78 * pfVar31[3];
        pfVar31 = *(float **)(param_3[4] + 8);
        fVar78 = *(float *)(param_1 + 0x20);
        fVar53 = *(float *)(param_1 + 0x22);
        fVar59 = *(float *)(param_1 + 0x24);
        local_d8 = pfVar31[8] * fVar59 + pfVar31[4] * fVar53 + *pfVar31 * fVar78;
        local_d4 = pfVar31[9] * fVar59 + pfVar31[5] * fVar53 + pfVar31[1] * fVar78;
        local_d0 = pfVar31[10] * fVar59 + pfVar31[6] * fVar53 + pfVar31[2] * fVar78;
        local_cc = fVar59 * pfVar31[0xb] + fVar53 * pfVar31[7] + fVar78 * pfVar31[3];
        pauVar21 = *(undefined1 (**) [16])param_3[3];
        auVar74 = pauVar21[7];
        local_f8 = *(undefined8 *)pauVar21[6];
        uStack_f0 = *(undefined8 *)(pauVar21[6] + 8);
        local_108 = *(undefined8 *)pauVar21[5];
        uStack_100 = *(undefined8 *)(pauVar21[5] + 8);
        local_118 = *(undefined8 *)pauVar21[4];
        uStack_110 = *(undefined8 *)(pauVar21[4] + 8);
        _local_158 = *pauVar21;
        local_148 = *(undefined8 *)pauVar21[1];
        uStack_140 = *(undefined8 *)(pauVar21[1] + 8);
        local_138 = *(undefined8 *)pauVar21[2];
        uStack_130 = *(undefined8 *)(pauVar21[2] + 8);
        local_128 = *(undefined8 *)pauVar21[3];
        uStack_120 = *(undefined8 *)(pauVar21[3] + 8);
        pauVar21 = *(undefined1 (**) [16])(param_3[3] + 8);
        local_178 = *(undefined8 *)pauVar21[6];
        uStack_170 = *(undefined8 *)(pauVar21[6] + 8);
        local_188 = *(undefined8 *)pauVar21[5];
        uStack_180 = *(undefined8 *)(pauVar21[5] + 8);
        local_198 = *(undefined8 *)pauVar21[4];
        uStack_190 = *(undefined8 *)(pauVar21[4] + 8);
        _local_1d8 = *pauVar21;
        _local_1c8 = pauVar21[1];
        _local_1b8 = pauVar21[2];
        _local_1a8 = pauVar21[3];
        local_e8._0_4_ = auVar74._0_4_;
        local_e8._4_4_ = auVar74._4_4_;
        fStack_e0 = auVar74._8_4_;
        fStack_dc = auVar74._12_4_;
        local_e8._0_4_ = local_c8 + (float)local_e8._0_4_;
        local_e8._4_4_ = local_c4 + (float)local_e8._4_4_;
        fStack_e0 = local_c0 + fStack_e0;
        fStack_dc = local_bc + fStack_dc;
        local_168._0_4_ = (float)*(undefined8 *)pauVar21[7];
        local_168._4_4_ = (float)((ulong)*(undefined8 *)pauVar21[7] >> 0x20);
        uStack_160._0_4_ = (float)*(undefined8 *)(pauVar21[7] + 8);
        uStack_160._4_4_ = (float)((ulong)*(undefined8 *)(pauVar21[7] + 8) >> 0x20);
        local_168 = CONCAT44(local_d4 + local_168._4_4_,local_d8 + (float)local_168);
        uStack_160 = CONCAT44(local_cc + uStack_160._4_4_,local_d0 + (float)uStack_160);
        uStack_80 = local_1d8;
        local_88 = (undefined1  [8])local_158;
        FUN_100800220(&local_208,&local_c8);
        FUN_100800220(&local_238,&local_d8);
        local_248 = local_1e8;
        uStack_240 = uStack_1e0;
        local_258 = local_1f8;
        uStack_250 = uStack_1f0;
        local_268 = local_208;
        uStack_260 = uStack_200;
        FUN_1007fffb0(&local_208,&local_268,&local_118);
        local_268 = local_238;
        uStack_260 = uStack_230;
        local_258 = local_228;
        uStack_250 = uStack_220;
        local_248 = local_218;
        uStack_240 = uStack_210;
        FUN_1007fffb0(&local_238,&local_268,&local_198);
        local_270[0] = 0xbf800000;
        local_288 = local_1e8;
        uStack_280 = uStack_1e0;
        local_298 = local_1f8;
        uStack_290 = uStack_1f0;
        local_2a8 = local_208;
        uStack_2a0 = uStack_200;
        FUN_1008001e0(&local_2a8,local_270);
        local_2b8 = local_218;
        uStack_2b0 = uStack_210;
        local_2c8 = local_228;
        uStack_2c0 = uStack_220;
        local_2d8 = local_238;
        uStack_2d0 = uStack_230;
        FUN_1008001e0(&local_2d8,local_270);
        local_148 = CONCAT44((float)uStack_130 * local_288._4_4_ +
                             local_138._4_4_ * local_298._4_4_ + (float)local_138 * local_2a8._4_4_
                             + local_148._4_4_,
                             (float)uStack_130 * (float)local_288 +
                             local_138._4_4_ * (float)local_298 +
                             (float)local_138 * (float)local_2a8 + (float)local_148);
        uStack_140 = CONCAT44((float)uStack_130 * uStack_280._4_4_ +
                              local_138._4_4_ * uStack_290._4_4_ +
                              (float)local_138 * uStack_2a0._4_4_ + uStack_140._4_4_,
                              (float)uStack_130 * (float)uStack_280 +
                              local_138._4_4_ * (float)uStack_290 +
                              (float)local_138 * (float)uStack_2a0 + (float)uStack_140);
        local_1c8._4_4_ =
             fStack_1b0 * local_2b8._4_4_ +
             (float)local_1b8._4_4_ * local_2c8._4_4_ + (float)local_1b8._0_4_ * local_2d8._4_4_ +
             (float)local_1c8._4_4_;
        local_1c8._0_4_ =
             fStack_1b0 * (float)local_2b8 +
             (float)local_1b8._4_4_ * (float)local_2c8 + (float)local_1b8._0_4_ * (float)local_2d8 +
             (float)local_1c8._0_4_;
        fStack_1c0 = fStack_1b0 * (float)uStack_2b0 +
                     (float)local_1b8._4_4_ * (float)uStack_2c0 +
                     (float)local_1b8._0_4_ * (float)uStack_2d0 + fStack_1c0;
        fStack_1bc = fStack_1b0 * uStack_2b0._4_4_ +
                     (float)local_1b8._4_4_ * uStack_2c0._4_4_ +
                     (float)local_1b8._0_4_ * uStack_2d0._4_4_ + fStack_1bc;
        FUN_100830210(&local_2a8,&local_2d8,param_4);
        if (*psVar20 == 0x1e) {
          FUN_10077cce0(psVar20,local_b8,1,param_4);
        }
        else {
          FUN_100760500(psVar20,uVar15,local_b8,param_4);
        }
        FUN_100830210(&local_208,&local_238,param_4);
        param_1 = param_1 + 0x28;
      }
    } while (param_1 < puVar39);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

