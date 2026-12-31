// _hkSolveConstraints  Windows 0x79a6f0

undefined4 FUN_0079a6f0(float *param_1,float *param_2,char *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  code *pcVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  char *pcVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  char *pcVar33;
  float10 fVar34;
  float *pfStack_efc;
  float *local_ef8;
  float *pfStack_ef4;
  float *pfStack_ef0;
  undefined1 uStack_eec;
  undefined1 uStack_eeb;
  undefined1 uStack_eea;
  undefined1 uStack_ee9;
  undefined1 uStack_ee8;
  undefined1 uStack_ee7;
  undefined1 uStack_ee6;
  undefined1 uStack_ee5;
  undefined1 uStack_ee4;
  undefined1 uStack_ee3;
  undefined1 uStack_ee2;
  undefined1 uStack_ee1;
  float local_ee0;
  float local_edc;
  undefined1 local_ed5;
  int local_ed4;
  float fStack_ed0;
  float fStack_ecc;
  float fStack_ec8;
  float fStack_ec4;
  float fStack_ec0;
  float fStack_ebc;
  float fStack_eb8;
  float fStack_eb4;
  float fStack_eb0;
  float fStack_eac;
  float fStack_ea8;
  float fStack_ea0;
  float fStack_e9c;
  float fStack_e98;
  float fStack_e90;
  float fStack_e8c;
  float fStack_e88;
  float fStack_e80;
  float fStack_e7c;
  float fStack_e78;
  float fStack_e70;
  float fStack_e6c;
  float fStack_e68;
  float fStack_e60;
  float fStack_e5c;
  float fStack_e58;
  float fStack_e50;
  float fStack_e4c;
  float fStack_e48;
  float fStack_e40;
  float fStack_e3c;
  float fStack_e38;
  float fStack_e34;
  float fStack_e30;
  float fStack_e2c;
  float fStack_e28;
  float fStack_e20;
  float fStack_e1c;
  float fStack_e18;
  float fStack_e10;
  float fStack_e0c;
  float fStack_e08;
  float fStack_e00;
  float fStack_dfc;
  float fStack_df8;
  float fStack_df0;
  float fStack_dec;
  float fStack_de8;
  float fStack_de0;
  float fStack_ddc;
  float fStack_dd8;
  float fStack_dd0;
  float fStack_dcc;
  float fStack_dc8;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  float fStack_db0;
  float fStack_dac;
  float fStack_da8;
  float fStack_da4;
  int local_d98;
  float local_d94;
  float fStack_d90;
  float fStack_d8c;
  float fStack_d88;
  float fStack_d84;
  float fStack_d80;
  float fStack_d7c;
  float fStack_d78;
  float fStack_d74;
  float fStack_d70;
  float fStack_d6c;
  float fStack_d68;
  float fStack_d64;
  float fStack_d60;
  float fStack_d5c;
  float fStack_d58;
  float fStack_d54;
  float fStack_d50;
  float fStack_d4c;
  float fStack_d48;
  float fStack_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float fStack_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float fStack_ce4;
  float fStack_ce0;
  float fStack_cdc;
  float fStack_cd8;
  float fStack_cd4;
  float fStack_cd0;
  float fStack_ccc;
  float fStack_cc8;
  float fStack_cc4;
  float fStack_cc0;
  float fStack_cbc;
  float fStack_cb8;
  float fStack_cb4;
  float fStack_cb0;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c94;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c84;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c74;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c64;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c54;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c44;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c34;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c24;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c14;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c04;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf4;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be4;
  float fStack_be0;
  float fStack_bdc;
  float fStack_bd8;
  float fStack_bd4;
  float fStack_bd0;
  float fStack_bcc;
  float fStack_bc8;
  float fStack_bc4;
  float fStack_bc0;
  float fStack_bbc;
  float fStack_bb8;
  float fStack_bb4;
  float fStack_bb0;
  float fStack_bac;
  float fStack_ba8;
  float fStack_ba4;
  float fStack_ba0;
  float fStack_b9c;
  float fStack_b98;
  float fStack_b94;
  float fStack_b90;
  float fStack_b8c;
  float fStack_b88;
  float fStack_b84;
  float fStack_b80;
  float fStack_b7c;
  float fStack_b78;
  float fStack_b74;
  float fStack_b70;
  float fStack_b6c;
  float fStack_b68;
  float fStack_b64;
  float fStack_b60;
  float fStack_b5c;
  float fStack_b58;
  float fStack_b54;
  float fStack_b50;
  float fStack_b4c;
  float fStack_b48;
  float fStack_b44;
  float fStack_b40;
  float fStack_b3c;
  float fStack_b38;
  float fStack_b34;
  float fStack_b30;
  float fStack_b2c;
  float fStack_b28;
  float fStack_b24;
  float fStack_b20;
  float fStack_b1c;
  float fStack_b18;
  float fStack_b14;
  float fStack_b10;
  float fStack_b0c;
  float fStack_b08;
  float fStack_b04;
  float fStack_b00;
  float fStack_afc;
  float fStack_af8;
  float fStack_af4;
  float fStack_af0;
  float fStack_aec;
  float fStack_ae8;
  float fStack_ae4;
  float fStack_ae0;
  float fStack_adc;
  float fStack_ad8;
  float fStack_ad4;
  float fStack_ad0;
  float fStack_acc;
  float fStack_ac8;
  float fStack_ac4;
  float fStack_ac0;
  float fStack_abc;
  float fStack_ab8;
  float fStack_ab4;
  float fStack_ab0;
  float fStack_aac;
  float fStack_aa8;
  float fStack_aa0;
  float fStack_a9c;
  float fStack_a98;
  float fStack_a90;
  float fStack_a8c;
  float fStack_a88;
  float fStack_a80;
  float fStack_a7c;
  float fStack_a78;
  float fStack_a70;
  float fStack_a6c;
  float fStack_a68;
  float fStack_a60;
  float fStack_a5c;
  float fStack_a58;
  float fStack_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c0;
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_990;
  float fStack_98c;
  float fStack_988;
  float fStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float fStack_960;
  float fStack_95c;
  float fStack_958;
  float fStack_950;
  float fStack_94c;
  float fStack_948;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_930;
  float fStack_92c;
  float fStack_928;
  float local_920;
  float local_91c;
  float local_918;
  float local_914;
  float fStack_910;
  float fStack_90c;
  float fStack_908;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float fStack_8f0;
  float fStack_8ec;
  float fStack_8e8;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  float fStack_880;
  float fStack_87c;
  float fStack_878;
  float fStack_870;
  float fStack_86c;
  float fStack_868;
  float fStack_860;
  float fStack_85c;
  float fStack_858;
  float fStack_850;
  float fStack_84c;
  float fStack_848;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  float fStack_820;
  float fStack_81c;
  float fStack_818;
  float fStack_810;
  float fStack_80c;
  float fStack_808;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e0;
  float fStack_7dc;
  float fStack_7d8;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a8;
  float fStack_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_780;
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_770;
  float fStack_76c;
  float fStack_768;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  float fStack_744;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_704;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  undefined4 uStack_6e4;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  undefined4 uStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  undefined4 uStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  undefined4 uStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  undefined4 uStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  undefined4 uStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  undefined4 uStack_684;
  float fStack_680;
  float fStack_67c;
  float fStack_678;
  undefined4 uStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  undefined4 uStack_664;
  float fStack_660;
  float fStack_65c;
  float fStack_658;
  undefined4 uStack_654;
  float fStack_650;
  float fStack_64c;
  float fStack_648;
  undefined4 uStack_644;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  undefined4 uStack_634;
  float fStack_630;
  float fStack_62c;
  float fStack_628;
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_610;
  float fStack_60c;
  float fStack_608;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e0;
  float fStack_5dc;
  float fStack_5d8;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5c8;
  float fStack_5c0;
  float fStack_5bc;
  float fStack_5b8;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  float fStack_5a0;
  float fStack_59c;
  float fStack_598;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_580;
  float fStack_57c;
  float fStack_578;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_550;
  float fStack_54c;
  float fStack_548;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_530;
  float fStack_52c;
  float fStack_528;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_510;
  float fStack_50c;
  float fStack_508;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a0;
  float fStack_39c;
  float fStack_398;
  float fStack_390;
  float fStack_38c;
  float fStack_388;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_360;
  float fStack_35c;
  float fStack_358;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_30;
  float fStack_2c;
  float fStack_20;
  float fStack_1c;
  
  if ((DAT_02db2284 == '\0') && (FUN_007acb40(&DAT_02db2284), DAT_02db2284 == '\0')) {
    return 0;
  }
  local_91c = param_1[5];
  local_920 = param_1[4];
  local_914 = param_1[7];
  local_918 = param_1[6];
  pcVar28 = param_3;
  while (pcVar28 != (char *)0xffffffff) {
    switch(*pcVar28) {
    case '\0':
      pcVar33 = pcVar28 + 0x48;
      while( true ) {
        local_edc = *(float *)(pcVar33 + -0x40);
        pcVar28 = pcVar28 + 0x80;
        pcVar33[4] = '\0';
        pcVar33[5] = '\0';
        pcVar33[6] = '\0';
        pcVar33[7] = '\0';
        pcVar33[0] = '\0';
        pcVar33[1] = '\0';
        pcVar33[2] = '\0';
        pcVar33[3] = '\0';
        pcVar33[-0xffffffff00000004] = '\0';
        pcVar33[-0xffffffff00000003] = '\0';
        pcVar33[-0xffffffff00000002] = '\0';
        pcVar33[-0xffffffff00000001] = '\0';
        pcVar33[-0xffffffff00000008] = '\0';
        pcVar33[-0xffffffff00000007] = '\0';
        pcVar33[-0xffffffff00000006] = '\0';
        pcVar33[-0xffffffff00000005] = '\0';
        pcVar33[0x14] = '\0';
        pcVar33[0x15] = '\0';
        pcVar33[0x16] = '\0';
        pcVar33[0x17] = '\0';
        pcVar33[0x10] = '\0';
        pcVar33[0x11] = '\0';
        pcVar33[0x12] = '\0';
        pcVar33[0x13] = '\0';
        pcVar33[0xc] = '\0';
        pcVar33[0xd] = '\0';
        pcVar33[0xe] = '\0';
        pcVar33[0xf] = '\0';
        pcVar33[8] = '\0';
        pcVar33[9] = '\0';
        pcVar33[10] = '\0';
        pcVar33[0xb] = '\0';
        *(float *)(pcVar33 + -0x38) = *(float *)(pcVar33 + -0x38) + local_edc * local_920;
        *(float *)(pcVar33 + -0x34) = local_edc * local_91c + *(float *)(pcVar33 + -0x34);
        *(float *)(pcVar33 + -0x30) = local_edc * local_918 + *(float *)(pcVar33 + -0x30);
        *(float *)(pcVar33 + -0x2c) = local_edc * local_914 + *(float *)(pcVar33 + -0x2c);
        if (*pcVar28 != '\0') break;
        pcVar33 = pcVar33 + 0x80;
        if (pcVar28 == (char *)0xffffffff) goto LAB_0079a83b;
      }
      break;
    case '\x01':
    case '\x02':
      pcVar28[0x4c] = '\0';
      pcVar28[0x4d] = '\0';
      pcVar28[0x4e] = '\0';
      pcVar28[0x4f] = '\0';
      pcVar28[0x48] = '\0';
      pcVar28[0x49] = '\0';
      pcVar28[0x4a] = '\0';
      pcVar28[0x4b] = '\0';
      pcVar28[0x44] = '\0';
      pcVar28[0x45] = '\0';
      pcVar28[0x46] = '\0';
      pcVar28[0x47] = '\0';
      pcVar28[0x40] = '\0';
      pcVar28[0x41] = '\0';
      pcVar28[0x42] = '\0';
      pcVar28[0x43] = '\0';
      pcVar28[0x5c] = '\0';
      pcVar28[0x5d] = '\0';
      pcVar28[0x5e] = '\0';
      pcVar28[0x5f] = '\0';
      pcVar28[0x58] = '\0';
      pcVar28[0x59] = '\0';
      pcVar28[0x5a] = '\0';
      pcVar28[0x5b] = '\0';
      pcVar28[0x54] = '\0';
      pcVar28[0x55] = '\0';
      pcVar28[0x56] = '\0';
      pcVar28[0x57] = '\0';
      pcVar28[0x50] = '\0';
      pcVar28[0x51] = '\0';
      pcVar28[0x52] = '\0';
      pcVar28[0x53] = '\0';
      pcVar28 = pcVar28 + 0x80;
      break;
    case '\x03':
      goto LAB_0079a83b;
    default:
      pcVar12 = (code *)swi(3);
      uVar13 = (*pcVar12)();
      return uVar13;
    }
  }
LAB_0079a83b:
  local_ed4 = 0;
  local_ee0 = param_1[0x48] * param_1[0x10];
  if ((int)param_1[0x45] < 1) {
    return 1;
  }
LAB_0079a872:
  local_d94 = 1.0;
  local_edc = param_1[0x46];
  local_d98 = local_ed4;
  do {
    local_ef8 = param_4;
    pfVar23 = param_2;
    if (*(char *)param_2 != '\0') {
LAB_0079a8a8:
      pcVar28 = param_3 + (uint)*(ushort *)(pfVar23 + 1) * 0x80;
      pcVar33 = param_3 + (uint)*(ushort *)((int)pfVar23 + 6) * 0x80;
code_r0x0079a8bd:
      pfVar22 = pfVar23 + 4;
      pfVar21 = local_ef8;
LAB_0079a8c0:
      local_ef8 = pfVar21;
      pfVar23 = pfVar22;
      pfVar21 = local_ef8;
      switch(*(undefined1 *)pfVar23) {
      case 0:
        goto LAB_007a0a9f;
      case 1:
        goto LAB_0079a8a8;
      case 2:
        goto code_r0x007a0a5c;
      case 3:
        goto code_r0x0079a8bd;
      default:
        pcVar12 = (code *)swi(3);
        uVar13 = (*pcVar12)();
        return uVar13;
      case 5:
        pfStack_efc = pfVar23 + 6;
        do {
          fStack_520 = *(float *)(pcVar33 + 0x20) * pfStack_efc[2];
          fStack_51c = *(float *)(pcVar33 + 0x24) * pfStack_efc[3];
          fStack_518 = *(float *)(pcVar33 + 0x28) * pfStack_efc[4];
          fStack_8a0 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
          fStack_89c = pfStack_efc[-5] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
          fStack_898 = pfStack_efc[-4] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
          fStack_e50 = fStack_520 + pfStack_efc[-2] * *(float *)(pcVar28 + 0x20) + fStack_8a0;
          fStack_e4c = fStack_51c + *(float *)(pcVar28 + 0x24) * pfStack_efc[-1] + fStack_89c;
          fStack_e48 = fStack_518 + *(float *)(pcVar28 + 0x28) * *pfStack_efc + fStack_898;
          fVar2 = (pfStack_efc[-3] - (fStack_e50 + fStack_e4c + fStack_e48)) * pfStack_efc[1];
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_c94 = *(float *)(pcVar28 + 0x3c) * fVar2;
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_c74 = *(float *)(pcVar33 + 0x3c) * fVar2;
          fStack_500 = fStack_c94 * *pfVar23;
          fStack_4fc = pfStack_efc[-5] * fStack_c94;
          fStack_4f8 = fStack_c94 * pfStack_efc[-4];
          fStack_4e0 = fStack_c74 * *pfVar23;
          fStack_4dc = pfStack_efc[-5] * fStack_c74;
          fStack_4d8 = fStack_c74 * pfStack_efc[-4];
          *(float *)(pcVar28 + 0x10) = fStack_500 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_4fc + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_4f8;
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_4e0;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_4dc;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_4d8;
          fStack_ca0 = fVar2 * fVar5 * pfStack_efc[-2];
          fStack_c9c = pfStack_efc[-1] * fVar4 * fVar2;
          fStack_c98 = *pfStack_efc * fVar6 * fVar2;
          fStack_c80 = fVar2 * fVar7 * pfStack_efc[2];
          fStack_c7c = pfStack_efc[3] * fVar8 * fVar2;
          fStack_c78 = pfStack_efc[4] * fVar9 * fVar2;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_ca0 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_c9c;
          *(float *)(pcVar28 + 0x28) = fStack_c98 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_c80 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_c7c;
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_c78;
          *local_ef8 = fVar2 + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee2,pfStack_efc + 6);
          pfStack_efc = pfStack_efc + 0xc;
          pfVar23 = pfVar23 + 0xc;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\x05');
        goto LAB_0079a8c0;
      case 6:
        pfStack_ef4 = pfVar23 + 6;
        do {
          fStack_4c0 = *(float *)(pcVar33 + 0x20) * pfStack_ef4[2];
          fStack_4bc = *(float *)(pcVar33 + 0x24) * pfStack_ef4[3];
          fStack_4b8 = *(float *)(pcVar33 + 0x28) * pfStack_ef4[4];
          fStack_820 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * *pfVar23;
          fStack_81c = pfStack_ef4[-5] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
          fStack_818 = pfStack_ef4[-4] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
          fStack_e30 = fStack_4c0 + *(float *)(pcVar28 + 0x20) * pfStack_ef4[-2] + fStack_820;
          fStack_e2c = fStack_4bc + *(float *)(pcVar28 + 0x24) * pfStack_ef4[-1] + fStack_81c;
          fStack_e28 = fStack_4b8 + *(float *)(pcVar28 + 0x28) * *pfStack_ef4 + fStack_818;
          fVar5 = pfStack_ef4[5] - *local_ef8;
          fVar4 = (0.0 - pfStack_ef4[5]) - *local_ef8;
          pfStack_efc = (float *)((pfStack_ef4[-3] - (fStack_e30 + fStack_e2c + fStack_e28)) *
                                 pfStack_ef4[1]);
          if ((float)pfStack_efc < fVar4) {
            pfStack_efc = (float *)fVar4;
          }
          if (fVar5 < (float)pfStack_efc) {
            pfStack_efc = (float *)fVar5;
          }
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_c54 = (float)pfStack_efc * *(float *)(pcVar28 + 0x3c);
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_c34 = (float)pfStack_efc * *(float *)(pcVar33 + 0x3c);
          fStack_4a0 = fStack_c54 * *pfVar23;
          fStack_49c = pfStack_ef4[-5] * fStack_c54;
          fStack_498 = fStack_c54 * pfStack_ef4[-4];
          fStack_480 = fStack_c34 * *pfVar23;
          fStack_47c = pfStack_ef4[-5] * fStack_c34;
          fStack_478 = fStack_c34 * pfStack_ef4[-4];
          *(float *)(pcVar28 + 0x10) = fStack_4a0 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = *(float *)(pcVar28 + 0x14) + fStack_49c;
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_498;
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_480;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_47c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_478;
          fStack_c60 = (float)pfStack_efc * fVar5 * pfStack_ef4[-2];
          fStack_c5c = pfStack_ef4[-1] * (float)pfStack_efc * fVar4;
          fStack_c58 = *pfStack_ef4 * fVar6 * (float)pfStack_efc;
          fStack_c40 = fVar7 * (float)pfStack_efc * pfStack_ef4[2];
          fStack_c3c = pfStack_ef4[3] * (float)pfStack_efc * fVar8;
          fStack_c38 = pfStack_ef4[4] * fVar9 * (float)pfStack_efc;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_c60 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_c5c;
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_c58;
          *(float *)(pcVar33 + 0x20) = fStack_c40 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = fStack_c3c + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_c38;
          *local_ef8 = (float)pfStack_efc + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee9,pfStack_ef4 + 6);
          pfStack_ef4 = pfStack_ef4 + 0xc;
          pfVar23 = pfVar23 + 0xc;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\x06');
        goto LAB_0079a8c0;
      case 7:
        pfStack_efc = pfVar23 + 6;
        do {
          fStack_460 = *(float *)(pcVar28 + 0x10) - *(float *)(pcVar28 + 0x40);
          fStack_45c = *(float *)(pcVar28 + 0x14) - *(float *)(pcVar28 + 0x44);
          fStack_458 = *(float *)(pcVar28 + 0x18) - *(float *)(pcVar28 + 0x48);
          fStack_420 = *(float *)(pcVar28 + 0x20) - *(float *)(pcVar28 + 0x50);
          fStack_41c = *(float *)(pcVar28 + 0x24) - *(float *)(pcVar28 + 0x54);
          fStack_418 = *(float *)(pcVar28 + 0x28) - *(float *)(pcVar28 + 0x58);
          fStack_440 = *(float *)(pcVar33 + 0x10) - *(float *)(pcVar33 + 0x40);
          fStack_43c = *(float *)(pcVar33 + 0x14) - *(float *)(pcVar33 + 0x44);
          fStack_438 = *(float *)(pcVar33 + 0x18) - *(float *)(pcVar33 + 0x48);
          fStack_400 = *(float *)(pcVar33 + 0x20) - *(float *)(pcVar33 + 0x50);
          fStack_3fc = *(float *)(pcVar33 + 0x24) - *(float *)(pcVar33 + 0x54);
          fStack_3f8 = *(float *)(pcVar33 + 0x28) - *(float *)(pcVar33 + 0x58);
          fStack_3e0 = fStack_400 * pfStack_efc[2];
          fStack_3dc = fStack_3fc * pfStack_efc[3];
          fStack_3d8 = fStack_3f8 * pfStack_efc[4];
          fStack_7e0 = *pfVar23 * (fStack_460 - fStack_440);
          fStack_7dc = (fStack_45c - fStack_43c) * pfStack_efc[-5];
          fStack_7d8 = (fStack_458 - fStack_438) * pfStack_efc[-4];
          fStack_880 = fStack_3e0 + fStack_420 * pfStack_efc[-2];
          fStack_87c = fStack_3dc + fStack_41c * pfStack_efc[-1];
          fStack_670 = *(float *)(pcVar28 + 0x40);
          fStack_878 = fStack_3d8 + fStack_418 * *pfStack_efc;
          fStack_66c = *(float *)(pcVar28 + 0x44);
          fStack_668 = *(float *)(pcVar28 + 0x48);
          fStack_6e0 = *(float *)(pcVar28 + 0x50);
          uStack_664 = *(undefined4 *)(pcVar28 + 0x4c);
          fStack_6d8 = *(float *)(pcVar28 + 0x58);
          fStack_6dc = *(float *)(pcVar28 + 0x54);
          fStack_690 = *(float *)(pcVar33 + 0x40);
          uStack_6d4 = *(undefined4 *)(pcVar28 + 0x5c);
          fStack_688 = *(float *)(pcVar33 + 0x48);
          fStack_68c = *(float *)(pcVar33 + 0x44);
          uStack_684 = *(undefined4 *)(pcVar33 + 0x4c);
          fStack_6c0 = *(float *)(pcVar33 + 0x50);
          fStack_6b8 = *(float *)(pcVar33 + 0x58);
          fStack_6bc = *(float *)(pcVar33 + 0x54);
          uStack_6b4 = *(undefined4 *)(pcVar33 + 0x5c);
          fStack_3c0 = fStack_6c0 * pfStack_efc[2];
          fStack_3bc = fStack_6bc * pfStack_efc[3];
          fStack_3b8 = fStack_6b8 * pfStack_efc[4];
          fStack_a80 = *pfVar23 * (fStack_670 - fStack_690);
          fStack_a7c = (fStack_66c - fStack_68c) * pfStack_efc[-5];
          fStack_a78 = (fStack_668 - fStack_688) * pfStack_efc[-4];
          fStack_aa0 = fStack_3c0 + fStack_6e0 * pfStack_efc[-2];
          fStack_a9c = fStack_3bc + fStack_6dc * pfStack_efc[-1];
          fStack_a98 = fStack_3b8 + fStack_6d8 * *pfStack_efc;
          fStack_a58 = pfStack_efc[6] * param_1[0x10];
          fStack_a60 = fStack_a58 * (fStack_aa0 + fStack_a80);
          fStack_a5c = fStack_a58 * (fStack_a9c + fStack_a7c);
          fStack_a58 = fStack_a58 * (fStack_a98 + fStack_a78);
          fStack_a38 = pfStack_efc[7];
          fStack_a40 = fStack_a38 * (fStack_880 + fStack_7e0);
          fStack_a3c = fStack_a38 * (fStack_87c + fStack_7dc);
          fStack_a38 = fStack_a38 * (fStack_878 + fStack_7d8);
          fStack_3a0 = fStack_a60 + fStack_a40;
          fStack_39c = fStack_a5c + fStack_a3c;
          fStack_398 = fStack_a58 + fStack_a38;
          fVar2 = (pfStack_efc[6] * pfStack_efc[-3] - (fStack_3a0 + fStack_39c + fStack_398)) *
                  pfStack_efc[1];
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_c14 = *(float *)(pcVar28 + 0x3c) * fVar2;
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_bf4 = *(float *)(pcVar33 + 0x3c) * fVar2;
          fStack_380 = fStack_c14 * *pfVar23;
          fStack_37c = fStack_c14 * pfStack_efc[-5];
          fStack_378 = fStack_c14 * pfStack_efc[-4];
          fStack_360 = fStack_bf4 * *pfVar23;
          fStack_35c = fStack_bf4 * pfStack_efc[-5];
          fStack_358 = fStack_bf4 * pfStack_efc[-4];
          *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_380;
          *(float *)(pcVar28 + 0x14) = fStack_37c + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_378;
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_360;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_35c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_358;
          fStack_c20 = fVar2 * fVar5 * pfStack_efc[-2];
          fStack_c1c = fVar4 * fVar2 * pfStack_efc[-1];
          fStack_c18 = fVar2 * fVar6 * *pfStack_efc;
          fStack_c00 = fVar7 * fVar2 * pfStack_efc[2];
          fStack_bfc = fVar8 * fVar2 * pfStack_efc[3];
          fStack_bf8 = fVar2 * fVar9 * pfStack_efc[4];
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_c20 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_c1c;
          *(float *)(pcVar28 + 0x28) = fStack_c18 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_c00;
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_bfc;
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_bf8;
          *local_ef8 = fVar2 + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_eec,pfStack_efc + 10);
          pfStack_efc = pfStack_efc + 0x10;
          pfVar23 = pfVar23 + 0x10;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\a');
        goto LAB_0079a8c0;
      case 8:
        pfStack_efc = pfVar23 + 6;
        do {
          fStack_2e0 = *(float *)(pcVar33 + 0x20) * pfStack_efc[2];
          fStack_2dc = *(float *)(pcVar33 + 0x24) * pfStack_efc[3];
          fStack_2d8 = *(float *)(pcVar33 + 0x28) * pfStack_efc[4];
          fStack_ab0 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
          fStack_aac = pfStack_efc[-5] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
          fStack_aa8 = pfStack_efc[-4] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
          fStack_df0 = fStack_2e0 + pfStack_efc[-2] * *(float *)(pcVar28 + 0x20) + fStack_ab0;
          fStack_dec = fStack_2dc + *(float *)(pcVar28 + 0x24) * pfStack_efc[-1] + fStack_aac;
          fStack_de8 = fStack_2d8 + *(float *)(pcVar28 + 0x28) * *pfStack_efc + fStack_aa8;
          fVar4 = pfStack_efc[-3] - (fStack_df0 + fStack_dec + fStack_de8);
          fVar5 = *local_ef8;
          fVar6 = (fVar4 - pfStack_efc[6]) * pfStack_efc[1];
          if (-fVar5 < fVar6) {
            fVar7 = *(float *)(pcVar28 + 0x30);
            fVar8 = *(float *)(pcVar28 + 0x34);
            fVar9 = *(float *)(pcVar28 + 0x38);
            fStack_b94 = *(float *)(pcVar28 + 0x3c) * fVar6;
            fVar2 = *(float *)(pcVar33 + 0x30);
            fVar3 = *(float *)(pcVar33 + 0x34);
            fVar10 = *(float *)(pcVar33 + 0x38);
            fStack_b74 = *(float *)(pcVar33 + 0x3c) * fVar6;
            fStack_2c0 = fStack_b94 * *pfVar23;
            fStack_2bc = pfStack_efc[-5] * fStack_b94;
            fStack_2b8 = fStack_b94 * pfStack_efc[-4];
            fStack_2a0 = fStack_b74 * *pfVar23;
            fStack_29c = pfStack_efc[-5] * fStack_b74;
            fStack_298 = fStack_b74 * pfStack_efc[-4];
            *(float *)(pcVar28 + 0x10) = fStack_2c0 + *(float *)(pcVar28 + 0x10);
            *(float *)(pcVar28 + 0x14) = *(float *)(pcVar28 + 0x14) + fStack_2bc;
            *(float *)(pcVar28 + 0x18) = fStack_2b8 + *(float *)(pcVar28 + 0x18);
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_2a0;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_29c;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_298;
            fStack_ba0 = fVar7 * fVar6 * pfStack_efc[-2];
            fStack_b9c = pfStack_efc[-1] * fVar8 * fVar6;
            fStack_b98 = *pfStack_efc * fVar9 * fVar6;
            fStack_b80 = fVar6 * fVar2 * pfStack_efc[2];
            fStack_b7c = pfStack_efc[3] * fVar3 * fVar6;
            fStack_b78 = pfStack_efc[4] * fVar10 * fVar6;
            fVar7 = *local_ef8;
            *(float *)(pcVar28 + 0x20) = fStack_ba0 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = fStack_b9c + *(float *)(pcVar28 + 0x24);
            *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_b98;
            *(float *)(pcVar33 + 0x20) = fStack_b80 + *(float *)(pcVar33 + 0x20);
            *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_b7c;
            *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_b78;
            *local_ef8 = fVar7 + fVar6;
          }
          fVar4 = (fVar4 - pfStack_efc[7]) * pfStack_efc[1];
          if (fVar4 < -fVar5) {
            fVar5 = *(float *)(pcVar28 + 0x30);
            fVar6 = *(float *)(pcVar28 + 0x34);
            fVar7 = *(float *)(pcVar28 + 0x38);
            fStack_b54 = *(float *)(pcVar28 + 0x3c) * fVar4;
            fVar8 = *(float *)(pcVar33 + 0x30);
            fVar9 = *(float *)(pcVar33 + 0x34);
            fVar2 = *(float *)(pcVar33 + 0x38);
            fStack_b34 = *(float *)(pcVar33 + 0x3c) * fVar4;
            fStack_280 = fStack_b54 * *pfVar23;
            fStack_27c = pfStack_efc[-5] * fStack_b54;
            fStack_278 = fStack_b54 * pfStack_efc[-4];
            fStack_260 = fStack_b34 * *pfVar23;
            fStack_25c = pfStack_efc[-5] * fStack_b34;
            fStack_258 = fStack_b34 * pfStack_efc[-4];
            *(float *)(pcVar28 + 0x10) = fStack_280 + *(float *)(pcVar28 + 0x10);
            *(float *)(pcVar28 + 0x14) = fStack_27c + *(float *)(pcVar28 + 0x14);
            *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_278;
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_260;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_25c;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_258;
            fStack_b60 = fVar4 * fVar5 * pfStack_efc[-2];
            fStack_b5c = pfStack_efc[-1] * fVar6 * fVar4;
            fStack_b58 = *pfStack_efc * fVar7 * fVar4;
            fStack_b40 = fVar4 * fVar8 * pfStack_efc[2];
            fStack_b3c = pfStack_efc[3] * fVar9 * fVar4;
            fStack_b38 = pfStack_efc[4] * fVar2 * fVar4;
            fVar5 = *local_ef8;
            *(float *)(pcVar28 + 0x20) = fStack_b60 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_b5c;
            *(float *)(pcVar28 + 0x28) = fStack_b58 + *(float *)(pcVar28 + 0x28);
            *(float *)(pcVar33 + 0x20) = fStack_b40 + *(float *)(pcVar33 + 0x20);
            *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_b3c;
            *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_b38;
            *local_ef8 = fVar4 + fVar5;
          }
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee6,pfStack_efc + 10);
          pfStack_efc = pfStack_efc + 0x10;
          pfVar23 = pfVar23 + 0x10;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\b');
        goto LAB_0079a8c0;
      case 9:
        pfStack_ef4 = pfVar23 + 6;
        do {
          fStack_340 = pfStack_ef4[2] * *(float *)(pcVar33 + 0x20);
          fStack_33c = *(float *)(pcVar33 + 0x24) * pfStack_ef4[3];
          fStack_338 = *(float *)(pcVar33 + 0x28) * pfStack_ef4[4];
          fStack_a20 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
          fStack_a1c = pfStack_ef4[-5] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
          fStack_a18 = pfStack_ef4[-4] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
          fStack_e10 = fStack_340 + pfStack_ef4[-2] * *(float *)(pcVar28 + 0x20) + fStack_a20;
          fStack_e0c = fStack_33c + *(float *)(pcVar28 + 0x24) * pfStack_ef4[-1] + fStack_a1c;
          fStack_e08 = fStack_338 + *(float *)(pcVar28 + 0x28) * *pfStack_ef4 + fStack_a18;
          pfStack_efc = (float *)((pfStack_ef4[-3] - (fStack_e10 + fStack_e0c + fStack_e08)) *
                                 pfStack_ef4[1]);
          if (ABS((float)pfStack_efc) <= pfStack_ef4[6]) {
            local_ef8[1] = 1.0;
          }
          else {
            fVar5 = pfStack_ef4[6] / ABS((float)pfStack_efc);
            pfStack_efc = (float *)(fVar5 * (float)pfStack_efc);
            local_ef8[1] = fVar5;
          }
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_bd4 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_efc;
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_bb4 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_efc;
          fStack_320 = fStack_bd4 * *pfVar23;
          fStack_31c = pfStack_ef4[-5] * fStack_bd4;
          fStack_318 = fStack_bd4 * pfStack_ef4[-4];
          fStack_300 = fStack_bb4 * *pfVar23;
          fStack_2fc = pfStack_ef4[-5] * fStack_bb4;
          fStack_2f8 = fStack_bb4 * pfStack_ef4[-4];
          *(float *)(pcVar28 + 0x10) = fStack_320 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_31c + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_318;
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_300;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_2fc;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_2f8;
          fStack_be0 = (float)pfStack_efc * fVar5 * pfStack_ef4[-2];
          fStack_bdc = pfStack_ef4[-1] * fVar4 * (float)pfStack_efc;
          fStack_bd8 = *pfStack_ef4 * (float)pfStack_efc * fVar6;
          fStack_bc0 = (float)pfStack_efc * fVar7 * pfStack_ef4[2];
          fStack_bbc = pfStack_ef4[3] * fVar8 * (float)pfStack_efc;
          fStack_bb8 = pfStack_ef4[4] * (float)pfStack_efc * fVar9;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_be0 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_bdc;
          *(float *)(pcVar28 + 0x28) = fStack_bd8 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_bc0 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_bbc;
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_bb8;
          *local_ef8 = (float)pfStack_efc + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee7,pfStack_ef4 + 10);
          pfStack_ef4 = pfStack_ef4 + 0x10;
          pfVar23 = pfVar23 + 0x10;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\t');
        goto LAB_0079a8c0;
      case 10:
        pfStack_ef0 = pfVar23 + 0xd;
        do {
          fVar5 = pfStack_ef0[1] * local_d94 + local_ef8[2];
          local_ef8[2] = fVar5;
          fStack_240 = *(float *)(pcVar28 + 0x10) - *(float *)(pcVar28 + 0x40);
          fStack_23c = *(float *)(pcVar28 + 0x14) - *(float *)(pcVar28 + 0x44);
          fStack_238 = *(float *)(pcVar28 + 0x18) - *(float *)(pcVar28 + 0x48);
          fStack_200 = *(float *)(pcVar28 + 0x20) - *(float *)(pcVar28 + 0x50);
          fStack_1fc = *(float *)(pcVar28 + 0x24) - *(float *)(pcVar28 + 0x54);
          fStack_1f8 = *(float *)(pcVar28 + 0x28) - *(float *)(pcVar28 + 0x58);
          fStack_220 = *(float *)(pcVar33 + 0x10) - *(float *)(pcVar33 + 0x40);
          fStack_21c = *(float *)(pcVar33 + 0x14) - *(float *)(pcVar33 + 0x44);
          fStack_218 = *(float *)(pcVar33 + 0x18) - *(float *)(pcVar33 + 0x48);
          fStack_1e0 = *(float *)(pcVar33 + 0x20) - *(float *)(pcVar33 + 0x50);
          fStack_1dc = *(float *)(pcVar33 + 0x24) - *(float *)(pcVar33 + 0x54);
          fStack_1d8 = *(float *)(pcVar33 + 0x28) - *(float *)(pcVar33 + 0x58);
          fStack_1c0 = pfStack_ef0[-5] * fStack_1e0;
          fStack_1bc = pfStack_ef0[-4] * fStack_1dc;
          fStack_1b8 = pfStack_ef0[-3] * fStack_1d8;
          fStack_9c0 = *pfVar23 * (fStack_240 - fStack_220);
          fStack_9bc = pfStack_ef0[-0xc] * (fStack_23c - fStack_21c);
          fStack_9b8 = pfStack_ef0[-0xb] * (fStack_238 - fStack_218);
          fStack_6a0 = *(float *)(pcVar28 + 0x40);
          fStack_9e0 = fStack_1c0 + pfStack_ef0[-9] * fStack_200;
          fStack_69c = *(float *)(pcVar28 + 0x44);
          fStack_698 = *(float *)(pcVar28 + 0x48);
          uStack_694 = *(undefined4 *)(pcVar28 + 0x4c);
          fStack_9dc = fStack_1bc + pfStack_ef0[-8] * fStack_1fc;
          fStack_660 = *(float *)(pcVar28 + 0x50);
          fStack_65c = *(float *)(pcVar28 + 0x54);
          fStack_9d8 = fStack_1b8 + pfStack_ef0[-7] * fStack_1f8;
          fStack_658 = *(float *)(pcVar28 + 0x58);
          uStack_654 = *(undefined4 *)(pcVar28 + 0x5c);
          fStack_680 = *(float *)(pcVar33 + 0x40);
          fStack_67c = *(float *)(pcVar33 + 0x44);
          fStack_678 = *(float *)(pcVar33 + 0x48);
          uStack_674 = *(undefined4 *)(pcVar33 + 0x4c);
          fStack_640 = *(float *)(pcVar33 + 0x50);
          fStack_63c = *(float *)(pcVar33 + 0x54);
          fStack_638 = *(float *)(pcVar33 + 0x58);
          uStack_634 = *(undefined4 *)(pcVar33 + 0x5c);
          fStack_1a0 = pfStack_ef0[-5] * fStack_640;
          fStack_19c = pfStack_ef0[-4] * fStack_63c;
          fStack_198 = pfStack_ef0[-3] * fStack_638;
          fStack_980 = *pfVar23 * (fStack_6a0 - fStack_680);
          fStack_97c = pfStack_ef0[-0xc] * (fStack_69c - fStack_67c);
          fStack_978 = pfStack_ef0[-0xb] * (fStack_698 - fStack_678);
          fStack_9a0 = fStack_1a0 + pfStack_ef0[-9] * fStack_660;
          fStack_99c = fStack_19c + pfStack_ef0[-8] * fStack_65c;
          fStack_998 = fStack_198 + pfStack_ef0[-7] * fStack_658;
          fStack_958 = pfStack_ef0[2] * param_1[0x10];
          fStack_960 = fStack_958 * (fStack_9a0 + fStack_980);
          fStack_95c = fStack_958 * (fStack_99c + fStack_97c);
          fStack_958 = fStack_958 * (fStack_998 + fStack_978);
          fStack_938 = pfStack_ef0[3];
          fStack_940 = fStack_938 * (fStack_9e0 + fStack_9c0);
          fStack_93c = fStack_938 * (fStack_9dc + fStack_9bc);
          fStack_938 = fStack_938 * (fStack_9d8 + fStack_9b8);
          fStack_180 = fStack_960 + fStack_940;
          fStack_17c = fStack_95c + fStack_93c;
          fStack_178 = fStack_958 + fStack_938;
          pfStack_ef4 = (float *)((pfStack_ef0[2] * (pfStack_ef0[-10] + fVar5) -
                                  (fStack_180 + fStack_17c + fStack_178)) * pfStack_ef0[-6]);
          if ((float)pfStack_ef4 <= pfStack_ef0[-1]) {
            if (*pfStack_ef0 <= (float)pfStack_ef4) {
              local_ef8[1] = 1.0;
            }
            else {
              local_ef8[1] = *pfStack_ef0 / (float)pfStack_ef4;
              pfStack_ef4 = (float *)*pfStack_ef0;
            }
          }
          else {
            local_ef8[1] = pfStack_ef0[-1] / (float)pfStack_ef4;
            pfStack_ef4 = (float *)pfStack_ef0[-1];
          }
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_b14 = (float)pfStack_ef4 * *(float *)(pcVar28 + 0x3c);
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_af4 = (float)pfStack_ef4 * *(float *)(pcVar33 + 0x3c);
          fStack_160 = fStack_b14 * *pfVar23;
          fStack_15c = pfStack_ef0[-0xc] * fStack_b14;
          fStack_158 = fStack_b14 * pfStack_ef0[-0xb];
          fStack_140 = fStack_af4 * *pfVar23;
          fStack_13c = pfStack_ef0[-0xc] * fStack_af4;
          fStack_138 = fStack_af4 * pfStack_ef0[-0xb];
          *(float *)(pcVar28 + 0x10) = fStack_160 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = *(float *)(pcVar28 + 0x14) + fStack_15c;
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_158;
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_140;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_13c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_138;
          fStack_b20 = pfStack_ef0[-9] * (float)pfStack_ef4 * fVar5;
          fStack_b1c = pfStack_ef0[-8] * (float)pfStack_ef4 * fVar4;
          fStack_b18 = pfStack_ef0[-7] * (float)pfStack_ef4 * fVar6;
          fStack_b00 = pfStack_ef0[-5] * (float)pfStack_ef4 * fVar7;
          fStack_afc = pfStack_ef0[-4] * (float)pfStack_ef4 * fVar8;
          fStack_af8 = pfStack_ef0[-3] * (float)pfStack_ef4 * fVar9;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_b20;
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_b1c;
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_b18;
          *(float *)(pcVar33 + 0x20) = fStack_b00 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_afc;
          *(float *)(pcVar33 + 0x28) = fStack_af8 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = (float)pfStack_ef4 + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_eeb,pfStack_ef0 + 7);
          pfStack_ef0 = pfStack_ef0 + 0x14;
          pfVar23 = pfVar23 + 0x14;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\n');
        goto LAB_0079a8c0;
      case 0xb:
        fStack_120 = *(float *)(pcVar28 + 0x10) * *pfVar23;
        fStack_11c = *(float *)(pcVar28 + 0x14) * pfVar23[1];
        fStack_118 = *(float *)(pcVar28 + 0x18) * pfVar23[2];
        fStack_100 = pfVar23[4] * *(float *)(pcVar33 + 0x10);
        fStack_fc = *(float *)(pcVar33 + 0x14) * pfVar23[5];
        fStack_f8 = *(float *)(pcVar33 + 0x18) * pfVar23[6];
        fStack_e0 = *(float *)(pcVar33 + 0x20) * pfVar23[0xc];
        fStack_dc = *(float *)(pcVar33 + 0x24) * pfVar23[0xd];
        fStack_d8 = *(float *)(pcVar33 + 0x28) * pfVar23[0xe];
        fStack_c0 = fStack_120 - fStack_100;
        fStack_bc = fStack_11c - fStack_fc;
        fStack_b8 = fStack_118 - fStack_f8;
        fStack_dd0 = fStack_c0 + fStack_e0 + *(float *)(pcVar28 + 0x20) * pfVar23[8];
        fStack_dcc = fStack_bc + fStack_dc + *(float *)(pcVar28 + 0x24) * pfVar23[9];
        fStack_dc8 = fStack_b8 + fStack_d8 + *(float *)(pcVar28 + 0x28) * pfVar23[10];
        fVar2 = (pfVar23[3] - (fStack_dd0 + fStack_dcc + fStack_dc8)) * pfVar23[0xb];
        fVar5 = *(float *)(pcVar28 + 0x30);
        fVar4 = *(float *)(pcVar28 + 0x34);
        fVar6 = *(float *)(pcVar28 + 0x38);
        fStack_ad4 = *(float *)(pcVar28 + 0x3c) * fVar2;
        fVar7 = *(float *)(pcVar33 + 0x30);
        fVar8 = *(float *)(pcVar33 + 0x34);
        fVar9 = *(float *)(pcVar33 + 0x38);
        fStack_ab4 = *(float *)(pcVar33 + 0x3c) * fVar2;
        fStack_a0 = fStack_ad4 * *pfVar23;
        fStack_9c = pfVar23[1] * fStack_ad4;
        fStack_98 = fStack_ad4 * pfVar23[2];
        fStack_80 = fStack_ab4 * pfVar23[4];
        fStack_7c = pfVar23[5] * fStack_ab4;
        fStack_78 = fStack_ab4 * pfVar23[6];
        *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_a0;
        *(float *)(pcVar28 + 0x14) = *(float *)(pcVar28 + 0x14) + fStack_9c;
        *(float *)(pcVar28 + 0x18) = fStack_98 + *(float *)(pcVar28 + 0x18);
        *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_80;
        *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_7c;
        *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_78;
        fStack_ae0 = pfVar23[8] * fVar2 * fVar5;
        fStack_adc = pfVar23[9] * fVar4 * fVar2;
        fStack_ad8 = pfVar23[10] * fVar6 * fVar2;
        fStack_ac0 = fVar2 * fVar7 * pfVar23[0xc];
        fStack_abc = pfVar23[0xd] * fVar8 * fVar2;
        fStack_ab8 = pfVar23[0xe] * fVar9 * fVar2;
        fVar5 = *local_ef8;
        *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_ae0;
        *(float *)(pcVar28 + 0x24) = fStack_adc + *(float *)(pcVar28 + 0x24);
        *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_ad8;
        *(float *)(pcVar33 + 0x20) = fStack_ac0 + *(float *)(pcVar33 + 0x20);
        *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_abc;
        *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_ab8;
        *local_ef8 = fVar2 + fVar5;
        pfVar22 = pfVar23 + 0x10;
        pfVar21 = local_ef8 + 1;
        goto LAB_0079a8c0;
      case 0xc:
        pfStack_efc = pfVar23 + 6;
        do {
          fStack_540 = *(float *)(pcVar33 + 0x20) * pfStack_efc[-2];
          fStack_53c = *(float *)(pcVar33 + 0x24) * pfStack_efc[-1];
          fStack_538 = *(float *)(pcVar33 + 0x28) * *pfStack_efc;
          fStack_840 = fStack_540 + *pfVar23 * *(float *)(pcVar28 + 0x20);
          fStack_83c = fStack_53c + *(float *)(pcVar28 + 0x24) * pfStack_efc[-5];
          fStack_838 = fStack_538 + *(float *)(pcVar28 + 0x28) * pfStack_efc[-4];
          fVar4 = (pfStack_efc[1] - (fStack_840 + fStack_83c + fStack_838)) * pfStack_efc[-3];
          fStack_8c0 = *pfVar23 * fVar4 * *(float *)(pcVar28 + 0x30);
          fStack_8bc = pfStack_efc[-5] * *(float *)(pcVar28 + 0x34) * fVar4;
          fStack_8b8 = pfStack_efc[-4] * *(float *)(pcVar28 + 0x38) * fVar4;
          fStack_7c0 = fVar4 * *(float *)(pcVar33 + 0x30) * pfStack_efc[-2];
          fStack_7bc = pfStack_efc[-1] * *(float *)(pcVar33 + 0x34) * fVar4;
          fStack_7b8 = *pfStack_efc * *(float *)(pcVar33 + 0x38) * fVar4;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_8c0 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_8bc;
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_8b8;
          *(float *)(pcVar33 + 0x20) = fStack_7c0 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_7bc;
          *(float *)(pcVar33 + 0x28) = fStack_7b8 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = fVar4 + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee4,pfStack_efc + 2);
          pfStack_efc = pfStack_efc + 8;
          pfVar23 = pfVar23 + 8;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\f');
        goto LAB_0079a8c0;
      case 0xd:
        pfStack_efc = pfVar23 + 6;
        do {
          fStack_6f0 = *(float *)(pcVar28 + 0x50);
          fStack_6ec = *(float *)(pcVar28 + 0x54);
          fStack_1d0 = *(float *)(pcVar28 + 0x20) - *(float *)(pcVar28 + 0x50);
          fStack_6e8 = *(float *)(pcVar28 + 0x58);
          uStack_6e4 = *(undefined4 *)(pcVar28 + 0x5c);
          fStack_6d0 = *(float *)(pcVar33 + 0x50);
          fStack_1cc = *(float *)(pcVar28 + 0x24) - *(float *)(pcVar28 + 0x54);
          fStack_6c8 = *(float *)(pcVar33 + 0x58);
          fStack_6cc = *(float *)(pcVar33 + 0x54);
          fStack_1c8 = *(float *)(pcVar28 + 0x28) - *(float *)(pcVar28 + 0x58);
          uStack_6c4 = *(undefined4 *)(pcVar33 + 0x5c);
          fStack_370 = *(float *)(pcVar33 + 0x20) - *(float *)(pcVar33 + 0x50);
          fStack_36c = *(float *)(pcVar33 + 0x24) - *(float *)(pcVar33 + 0x54);
          fStack_368 = *(float *)(pcVar33 + 0x28) - *(float *)(pcVar33 + 0x58);
          fStack_350 = fStack_1d0 * *pfVar23;
          fStack_34c = pfStack_efc[-5] * fStack_1cc;
          fStack_348 = pfStack_efc[-4] * fStack_1c8;
          fStack_f0 = fStack_370 * pfStack_efc[-2];
          fStack_ec = pfStack_efc[-1] * fStack_36c;
          fStack_e8 = *pfStack_efc * fStack_368;
          fStack_330 = fStack_6f0 * *pfVar23;
          fStack_32c = pfStack_efc[-5] * fStack_6ec;
          fStack_328 = pfStack_efc[-4] * fStack_6e8;
          fStack_1b0 = fStack_6d0 * pfStack_efc[-2];
          fStack_1ac = pfStack_efc[-1] * fStack_6cc;
          fStack_1a8 = *pfStack_efc * fStack_6c8;
          fStack_968 = pfStack_efc[4] * param_1[0x10];
          fStack_970 = fStack_968 * (fStack_1b0 + fStack_330);
          fStack_96c = fStack_968 * (fStack_1ac + fStack_32c);
          fStack_968 = fStack_968 * (fStack_1a8 + fStack_328);
          fStack_808 = param_1[2];
          fStack_810 = fStack_808 * (fStack_f0 + fStack_350);
          fStack_80c = fStack_808 * (fStack_ec + fStack_34c);
          fStack_808 = fStack_808 * (fStack_e8 + fStack_348);
          fStack_60 = fStack_970 + fStack_810;
          fStack_5c = fStack_96c + fStack_80c;
          fStack_58 = fStack_968 + fStack_808;
          fVar5 = pfStack_efc[4] * pfStack_efc[1] - (fStack_60 + fStack_5c + fStack_58);
          fVar4 = (fVar5 - pfStack_efc[2]) * pfStack_efc[-3];
          if (fVar4 <= -*local_ef8) {
            fVar5 = (fVar5 - pfStack_efc[3]) * pfStack_efc[-3];
            if (fVar5 < -*local_ef8) {
              fStack_930 = *pfVar23 * fVar5 * *(float *)(pcVar28 + 0x30);
              fStack_92c = pfStack_efc[-5] * *(float *)(pcVar28 + 0x34) * fVar5;
              fStack_928 = pfStack_efc[-4] * *(float *)(pcVar28 + 0x38) * fVar5;
              fStack_7d0 = pfStack_efc[-2] * *(float *)(pcVar33 + 0x30) * fVar5;
              fStack_7cc = pfStack_efc[-1] * *(float *)(pcVar33 + 0x34) * fVar5;
              fStack_7c8 = *pfStack_efc * *(float *)(pcVar33 + 0x38) * fVar5;
              fVar4 = *local_ef8;
              *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_930;
              *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_92c;
              *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_928;
              *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_7d0;
              *(float *)(pcVar33 + 0x24) = fStack_7cc + *(float *)(pcVar33 + 0x24);
              *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_7c8;
              *local_ef8 = fVar5 + fVar4;
            }
          }
          else {
            fStack_950 = fVar4 * *(float *)(pcVar28 + 0x30) * *pfVar23;
            fStack_94c = pfStack_efc[-5] * *(float *)(pcVar28 + 0x34) * fVar4;
            fStack_948 = pfStack_efc[-4] * *(float *)(pcVar28 + 0x38) * fVar4;
            fStack_7f0 = pfStack_efc[-2] * fVar4 * *(float *)(pcVar33 + 0x30);
            fStack_7ec = pfStack_efc[-1] * *(float *)(pcVar33 + 0x34) * fVar4;
            fStack_7e8 = *pfStack_efc * *(float *)(pcVar33 + 0x38) * fVar4;
            fVar5 = *local_ef8;
            *(float *)(pcVar28 + 0x20) = fStack_950 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_94c;
            *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_948;
            *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_7f0;
            *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_7ec;
            *(float *)(pcVar33 + 0x28) = fStack_7e8 + *(float *)(pcVar33 + 0x28);
            *local_ef8 = fVar4 + fVar5;
          }
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee3,pfStack_efc + 6);
          pfStack_efc = pfStack_efc + 0xc;
          pfVar23 = pfVar23 + 0xc;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\r');
        goto LAB_0079a8c0;
      case 0xe:
        pfStack_ef0 = pfVar23 + 6;
        do {
          fStack_390 = pfStack_ef0[-2] * *(float *)(pcVar33 + 0x20);
          fStack_38c = *(float *)(pcVar33 + 0x24) * pfStack_ef0[-1];
          fStack_388 = *(float *)(pcVar33 + 0x28) * *pfStack_ef0;
          fStack_850 = fStack_390 + *(float *)(pcVar28 + 0x20) * *pfVar23;
          fStack_84c = fStack_38c + *(float *)(pcVar28 + 0x24) * pfStack_ef0[-5];
          fStack_848 = fStack_388 + *(float *)(pcVar28 + 0x28) * pfStack_ef0[-4];
          pfStack_efc = (float *)((pfStack_ef0[1] - (fStack_850 + fStack_84c + fStack_848)) *
                                 pfStack_ef0[-3]);
          if (ABS((float)pfStack_efc) <= pfStack_ef0[2]) {
            local_ef8[1] = 1.0;
          }
          else {
            fVar5 = pfStack_ef0[2] / ABS((float)pfStack_efc);
            pfStack_efc = (float *)(fVar5 * (float)pfStack_efc);
            local_ef8[1] = fVar5;
          }
          fStack_990 = *(float *)(pcVar28 + 0x30) * (float)pfStack_efc * *pfVar23;
          fStack_98c = pfStack_ef0[-5] * (float)pfStack_efc * *(float *)(pcVar28 + 0x34);
          fStack_988 = pfStack_ef0[-4] * *(float *)(pcVar28 + 0x38) * (float)pfStack_efc;
          fStack_830 = *(float *)(pcVar33 + 0x30) * (float)pfStack_efc * pfStack_ef0[-2];
          fStack_82c = pfStack_ef0[-1] * *(float *)(pcVar33 + 0x34) * (float)pfStack_efc;
          fStack_828 = (float)pfStack_efc * *(float *)(pcVar33 + 0x38) * *pfStack_ef0;
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_990;
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_98c;
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_988;
          *(float *)(pcVar33 + 0x20) = fStack_830 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_82c;
          *(float *)(pcVar33 + 0x28) = fStack_828 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = (float)pfStack_efc + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee5,pfStack_ef0 + 6);
          pfStack_ef0 = pfStack_ef0 + 0xc;
          pfVar23 = pfVar23 + 0xc;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\x0e');
        goto LAB_0079a8c0;
      case 0xf:
        pfStack_ef4 = pfVar23 + 9;
        do {
          fVar5 = pfStack_ef4[1] * local_d94 + local_ef8[2];
          local_ef8[2] = fVar5;
          fStack_650 = *(float *)(pcVar28 + 0x50);
          fStack_64c = *(float *)(pcVar28 + 0x54);
          fStack_620 = *(float *)(pcVar28 + 0x20) - *(float *)(pcVar28 + 0x50);
          fStack_648 = *(float *)(pcVar28 + 0x58);
          uStack_644 = *(undefined4 *)(pcVar28 + 0x5c);
          fStack_6b0 = *(float *)(pcVar33 + 0x50);
          fStack_61c = *(float *)(pcVar28 + 0x24) - *(float *)(pcVar28 + 0x54);
          fStack_6ac = *(float *)(pcVar33 + 0x54);
          fStack_6a8 = *(float *)(pcVar33 + 0x58);
          fStack_618 = *(float *)(pcVar28 + 0x28) - *(float *)(pcVar28 + 0x58);
          uStack_6a4 = *(undefined4 *)(pcVar33 + 0x5c);
          fStack_600 = *(float *)(pcVar33 + 0x20) - *(float *)(pcVar33 + 0x50);
          fStack_5fc = *(float *)(pcVar33 + 0x24) - *(float *)(pcVar33 + 0x54);
          fStack_5f8 = *(float *)(pcVar33 + 0x28) - *(float *)(pcVar33 + 0x58);
          fStack_5c0 = *pfVar23 * fStack_620;
          fStack_5bc = pfStack_ef4[-8] * fStack_61c;
          fStack_5b8 = pfStack_ef4[-7] * fStack_618;
          fStack_5e0 = pfStack_ef4[-5] * fStack_600;
          fStack_5dc = pfStack_ef4[-4] * fStack_5fc;
          fStack_5d8 = pfStack_ef4[-3] * fStack_5f8;
          fStack_580 = *pfVar23 * fStack_650;
          fStack_57c = pfStack_ef4[-8] * fStack_64c;
          fStack_578 = pfStack_ef4[-7] * fStack_648;
          fStack_5a0 = pfStack_ef4[-5] * fStack_6b0;
          fStack_59c = pfStack_ef4[-4] * fStack_6ac;
          fStack_598 = pfStack_ef4[-3] * fStack_6a8;
          fStack_908 = pfStack_ef4[2] * param_1[0x10];
          fStack_910 = fStack_908 * (fStack_5a0 + fStack_580);
          fStack_90c = fStack_908 * (fStack_59c + fStack_57c);
          fStack_908 = fStack_908 * (fStack_598 + fStack_578);
          fStack_7a8 = pfStack_ef4[3];
          fStack_7b0 = fStack_7a8 * (fStack_5e0 + fStack_5c0);
          fStack_7ac = fStack_7a8 * (fStack_5dc + fStack_5bc);
          fStack_7a8 = fStack_7a8 * (fStack_5d8 + fStack_5b8);
          fStack_560 = fStack_910 + fStack_7b0;
          fStack_55c = fStack_90c + fStack_7ac;
          fStack_558 = fStack_908 + fStack_7a8;
          pfStack_ef0 = (float *)((pfStack_ef4[2] * (pfStack_ef4[-2] + fVar5) -
                                  (fStack_560 + fStack_55c + fStack_558)) * pfStack_ef4[-6]);
          if ((float)pfStack_ef0 <= pfStack_ef4[-1]) {
            if (*pfStack_ef4 <= (float)pfStack_ef0) {
              local_ef8[1] = 1.0;
            }
            else {
              local_ef8[1] = *pfStack_ef4 / (float)pfStack_ef0;
              pfStack_ef0 = (float *)*pfStack_ef4;
            }
          }
          else {
            local_ef8[1] = pfStack_ef4[-1] / (float)pfStack_ef0;
            pfStack_ef0 = (float *)pfStack_ef4[-1];
          }
          fStack_800 = *pfVar23 * *(float *)(pcVar28 + 0x30) * (float)pfStack_ef0;
          fStack_7fc = pfStack_ef4[-8] * (float)pfStack_ef0 * *(float *)(pcVar28 + 0x34);
          fStack_7f8 = pfStack_ef4[-7] * (float)pfStack_ef0 * *(float *)(pcVar28 + 0x38);
          fStack_8e0 = pfStack_ef4[-5] * *(float *)(pcVar33 + 0x30) * (float)pfStack_ef0;
          fStack_8dc = pfStack_ef4[-4] * (float)pfStack_ef0 * *(float *)(pcVar33 + 0x34);
          fStack_8d8 = pfStack_ef4[-3] * (float)pfStack_ef0 * *(float *)(pcVar33 + 0x38);
          fVar5 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = fStack_800 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_7fc;
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_7f8;
          *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_8e0;
          *(float *)(pcVar33 + 0x24) = fStack_8dc + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_8d8;
          *local_ef8 = (float)pfStack_ef0 + fVar5;
          iVar14 = FUN_007a7d20(pfVar23);
          local_ef8 = local_ef8 + iVar14;
          pcVar15 = (char *)FUN_007a7d10(&uStack_ee1,pfStack_ef4 + 7);
          pfStack_ef4 = pfStack_ef4 + 0x10;
          pfVar23 = pfVar23 + 0x10;
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
        } while (*pcVar15 == '\x0f');
        goto LAB_0079a8c0;
      case 0x10:
      case 0x11:
        pfVar21 = pfVar23 + 6;
        do {
          fStack_2d0 = *(float *)(pcVar33 + 0x20) * pfVar21[2];
          fStack_2cc = *(float *)(pcVar33 + 0x24) * pfVar21[3];
          fStack_2c8 = *(float *)(pcVar33 + 0x28) * pfVar21[4];
          fStack_860 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
          fStack_85c = pfVar21[-5] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
          fStack_858 = (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18)) * pfVar21[-4];
          fStack_de0 = fStack_2d0 + *(float *)(pcVar28 + 0x20) * pfVar21[-2] + fStack_860;
          fStack_ddc = *(float *)(pcVar28 + 0x24) * pfVar21[-1] + fStack_2cc + fStack_85c;
          fStack_dd8 = fStack_858 + fStack_2c8 + *(float *)(pcVar28 + 0x28) * *pfVar21;
          fVar5 = (pfVar21[-3] - (fStack_ddc + fStack_de0 + fStack_dd8)) * pfVar21[1];
          if (fVar5 < 0.0 - *local_ef8) {
            fVar5 = 0.0 - *local_ef8;
          }
          fVar4 = *(float *)(pcVar28 + 0x30);
          fVar6 = *(float *)(pcVar28 + 0x34);
          fVar7 = *(float *)(pcVar28 + 0x38);
          fStack_bc4 = fVar5 * *(float *)(pcVar28 + 0x3c);
          fVar8 = *(float *)(pcVar33 + 0x30);
          fVar9 = *(float *)(pcVar33 + 0x34);
          fVar2 = *(float *)(pcVar33 + 0x38);
          fStack_cc4 = fVar5 * *(float *)(pcVar33 + 0x3c);
          fStack_570 = fStack_bc4 * *pfVar23;
          fStack_56c = fStack_bc4 * pfVar21[-5];
          fStack_568 = fStack_bc4 * pfVar21[-4];
          fStack_170 = fStack_cc4 * *pfVar23;
          fStack_16c = fStack_cc4 * pfVar21[-5];
          fStack_168 = fStack_cc4 * pfVar21[-4];
          *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_570;
          *(float *)(pcVar28 + 0x14) = fStack_56c + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_568 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_170;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_16c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_168;
          fStack_bd0 = fVar5 * fVar4 * pfVar21[-2];
          fStack_bcc = fVar5 * fVar6 * pfVar21[-1];
          fStack_bc8 = fVar7 * fVar5 * *pfVar21;
          fStack_cd0 = fVar8 * fVar5 * pfVar21[2];
          fStack_ccc = fVar5 * fVar9 * pfVar21[3];
          fStack_cc8 = fVar2 * fVar5 * pfVar21[4];
          pfVar22 = pfVar23 + 0xc;
          fVar4 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_bd0;
          *(float *)(pcVar28 + 0x24) = fStack_bcc + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_bc8 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_cd0 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = fStack_ccc + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = fStack_cc8 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = fVar5 + fVar4;
          local_ef8 = local_ef8 + (byte)(&DAT_0086ba20)[*(char *)pfVar23];
          pfVar1 = pfVar21 + 6;
          pfVar21 = pfVar21 + 0xc;
          pfVar23 = pfVar22;
        } while (*(char *)pfVar1 == '\x10');
        pfVar21 = local_ef8;
        goto LAB_0079a8c0;
      case 0x12:
      case 0x13:
        pfVar21 = pfVar23 + 6;
        do {
          fStack_630 = *(float *)(pcVar33 + 0x20) * pfVar21[2];
          fStack_62c = *(float *)(pcVar33 + 0x24) * pfVar21[3];
          fStack_628 = *(float *)(pcVar33 + 0x28) * pfVar21[4];
          fStack_a70 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
          fStack_a6c = (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14)) * pfVar21[-5];
          fStack_a68 = (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18)) * pfVar21[-4];
          fStack_e60 = fStack_630 + pfVar21[-2] * *(float *)(pcVar28 + 0x20) + fStack_a70;
          fStack_e5c = fStack_62c + *(float *)(pcVar28 + 0x24) * pfVar21[-1] + fStack_a6c;
          fStack_e58 = fStack_628 + *(float *)(pcVar28 + 0x28) * *pfVar21 + fStack_a68;
          fVar4 = 0.0 - *local_ef8;
          fVar5 = pfVar21[5] - *local_ef8;
          pfStack_ef4 = (float *)((pfVar21[-3] - (fStack_e5c + fStack_e60 + fStack_e58)) *
                                 pfVar21[1]);
          if ((float)pfStack_ef4 < fVar4) {
            pfStack_ef4 = (float *)fVar4;
          }
          if (fVar5 < (float)pfStack_ef4) {
            pfStack_ef4 = (float *)fVar5;
          }
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar4 = *(float *)(pcVar28 + 0x34);
          fVar6 = *(float *)(pcVar28 + 0x38);
          fStack_ac4 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_ef4;
          fVar7 = *(float *)(pcVar33 + 0x30);
          fVar8 = *(float *)(pcVar33 + 0x34);
          fVar9 = *(float *)(pcVar33 + 0x38);
          fStack_ca4 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_ef4;
          fStack_2b0 = fStack_ac4 * *pfVar23;
          fStack_2ac = fStack_ac4 * pfVar21[-5];
          fStack_2a8 = fStack_ac4 * pfVar21[-4];
          fStack_530 = fStack_ca4 * *pfVar23;
          fStack_52c = fStack_ca4 * pfVar21[-5];
          fStack_528 = fStack_ca4 * pfVar21[-4];
          *(float *)(pcVar28 + 0x10) = fStack_2b0 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_2ac + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_2a8 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_530;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_52c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_528;
          fStack_ad0 = fVar5 * (float)pfStack_ef4 * pfVar21[-2];
          fStack_acc = fVar4 * (float)pfStack_ef4 * pfVar21[-1];
          fStack_ac8 = (float)pfStack_ef4 * fVar6 * *pfVar21;
          fStack_cb0 = fVar7 * (float)pfStack_ef4 * pfVar21[2];
          fStack_cac = fVar8 * (float)pfStack_ef4 * pfVar21[3];
          fStack_ca8 = (float)pfStack_ef4 * fVar9 * pfVar21[4];
          fVar5 = *local_ef8;
          pfVar22 = pfVar23 + 0xc;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_ad0;
          *(float *)(pcVar28 + 0x24) = fStack_acc + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_ac8 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_cb0 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = fStack_cac + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = fStack_ca8 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = (float)pfStack_ef4 + fVar5;
          local_ef8 = local_ef8 + (byte)(&DAT_0086ba20)[*(char *)pfVar23];
          pfVar1 = pfVar21 + 6;
          pfVar21 = pfVar21 + 0xc;
          pfVar23 = pfVar22;
        } while (*(char *)pfVar1 == '\x12');
        pfVar21 = local_ef8;
        goto LAB_0079a8c0;
      case 0x14:
      case 0x15:
        fStack_550 = *(float *)(pcVar33 + 0x20) * pfVar23[8];
        fStack_54c = *(float *)(pcVar33 + 0x24) * pfVar23[9];
        fStack_548 = *(float *)(pcVar33 + 0x28) * pfVar23[10];
        fStack_a00 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * *pfVar23;
        fStack_9fc = (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14)) * pfVar23[1];
        fStack_9f8 = (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18)) * pfVar23[2];
        fStack_e20 = fStack_550 + *(float *)(pcVar28 + 0x20) * pfVar23[4] + fStack_a00;
        fStack_e1c = fStack_54c + *(float *)(pcVar28 + 0x24) * pfVar23[5] + fStack_9fc;
        fStack_e18 = fStack_548 + *(float *)(pcVar28 + 0x28) * pfVar23[6] + fStack_9f8;
        fStack_40 = pfVar23[3] - (fStack_e20 + fStack_e1c + fStack_e18);
        fStack_610 = *(float *)(pcVar33 + 0x20) * pfVar23[0x14];
        fStack_60c = *(float *)(pcVar33 + 0x24) * pfVar23[0x15];
        fStack_608 = *(float *)(pcVar33 + 0x28) * pfVar23[0x16];
        fStack_a90 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * pfVar23[0xc];
        fStack_a8c = pfVar23[0xd] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
        fStack_a88 = pfVar23[0xe] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
        fStack_e80 = *(float *)(pcVar28 + 0x20) * pfVar23[0x10] + fStack_610 + fStack_a90;
        fStack_e7c = fStack_60c + *(float *)(pcVar28 + 0x24) * pfVar23[0x11] + fStack_a8c;
        fStack_e78 = fStack_608 + *(float *)(pcVar28 + 0x28) * pfVar23[0x12] + fStack_a88;
        fStack_3c = pfVar23[0xf] - (fStack_e80 + fStack_e7c + fStack_e78);
        fVar5 = fStack_40 * pfVar23[0xb] + fStack_3c * pfVar23[0x18];
        fVar4 = pfVar23[0x18] * fStack_40 + pfVar23[0x17] * fStack_3c;
        if (fVar5 <= -*local_ef8) {
          fVar4 = pfVar23[0x13] * fStack_3c;
          if (fVar4 <= -local_ef8[1]) goto LAB_0079af74;
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar6 = *(float *)(pcVar28 + 0x34);
          fVar7 = *(float *)(pcVar28 + 0x38);
          fStack_b44 = *(float *)(pcVar28 + 0x3c) * fVar4;
          fVar8 = *(float *)(pcVar33 + 0x30);
          fVar9 = *(float *)(pcVar33 + 0x34);
          fVar2 = *(float *)(pcVar33 + 0x38);
          fStack_ce4 = *(float *)(pcVar33 + 0x3c) * fVar4;
          fStack_d0 = fStack_b44 * pfVar23[0xc];
          fStack_cc = fStack_b44 * pfVar23[0xd];
          fStack_c8 = fStack_b44 * pfVar23[0xe];
          fStack_590 = fStack_ce4 * pfVar23[0xc];
          fStack_58c = fStack_ce4 * pfVar23[0xd];
          fStack_588 = fStack_ce4 * pfVar23[0xe];
          *(float *)(pcVar28 + 0x10) = fStack_d0 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_cc + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_c8 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_590;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_58c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_588;
          fStack_b50 = pfVar23[0x10] * fVar4 * fVar5;
          fStack_b4c = pfVar23[0x11] * fVar6 * fVar4;
          fStack_b48 = pfVar23[0x12] * fVar7 * fVar4;
          fStack_cf0 = fVar4 * fVar8 * pfVar23[0x14];
          fStack_cec = pfVar23[0x15] * fVar9 * fVar4;
          fVar5 = pfVar23[0x16] * fVar2 * fVar4;
          pfStack_efc = (float *)local_ef8[1];
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_b50;
          *(float *)(pcVar28 + 0x24) = fStack_b4c + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_b48 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_cf0 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = fStack_cec + *(float *)(pcVar33 + 0x24);
          fStack_ce8 = fVar5;
LAB_0079b324:
          *(float *)(pcVar33 + 0x28) = fVar5 + *(float *)(pcVar33 + 0x28);
          local_ef8[1] = fVar4 + (float)pfStack_efc;
        }
        else {
          if (-local_ef8[1] < fVar4) {
            fVar6 = *(float *)(pcVar28 + 0x30);
            fVar7 = *(float *)(pcVar28 + 0x34);
            fVar8 = *(float *)(pcVar28 + 0x38);
            fStack_d64 = *(float *)(pcVar28 + 0x3c) * fVar5;
            fVar9 = *(float *)(pcVar33 + 0x30);
            fVar2 = *(float *)(pcVar33 + 0x34);
            fVar3 = *(float *)(pcVar33 + 0x38);
            fStack_d44 = *(float *)(pcVar33 + 0x3c) * fVar5;
            fStack_310 = fStack_d64 * *pfVar23;
            fStack_30c = fStack_d64 * pfVar23[1];
            fStack_308 = fStack_d64 * pfVar23[2];
            fStack_5f0 = fStack_d44 * *pfVar23;
            fStack_5ec = fStack_d44 * pfVar23[1];
            fStack_5e8 = fStack_d44 * pfVar23[2];
            *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_310;
            *(float *)(pcVar28 + 0x14) = fStack_30c + *(float *)(pcVar28 + 0x14);
            *(float *)(pcVar28 + 0x18) = fStack_308 + *(float *)(pcVar28 + 0x18);
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_5f0;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_5ec;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_5e8;
            fStack_d70 = pfVar23[4] * fVar5 * fVar6;
            fStack_d6c = pfVar23[5] * fVar7 * fVar5;
            fStack_d68 = pfVar23[6] * fVar8 * fVar5;
            fStack_d50 = fVar5 * fVar9 * pfVar23[8];
            fStack_d4c = pfVar23[9] * fVar2 * fVar5;
            fStack_d48 = pfVar23[10] * fVar3 * fVar5;
            fVar6 = *local_ef8;
            *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_d70;
            *(float *)(pcVar28 + 0x24) = fStack_d6c + *(float *)(pcVar28 + 0x24);
            *(float *)(pcVar28 + 0x28) = fStack_d68 + *(float *)(pcVar28 + 0x28);
            *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_d50;
            *(float *)(pcVar33 + 0x24) = fStack_d4c + *(float *)(pcVar33 + 0x24);
            *(float *)(pcVar33 + 0x28) = fStack_d48 + *(float *)(pcVar33 + 0x28);
            *local_ef8 = fVar6 + fVar5;
            fVar5 = *(float *)(pcVar28 + 0x30);
            fVar6 = *(float *)(pcVar28 + 0x34);
            fVar7 = *(float *)(pcVar28 + 0x38);
            fStack_b04 = *(float *)(pcVar28 + 0x3c) * fVar4;
            fVar8 = *(float *)(pcVar33 + 0x30);
            fVar9 = *(float *)(pcVar33 + 0x34);
            fVar2 = *(float *)(pcVar33 + 0x38);
            fStack_d24 = *(float *)(pcVar33 + 0x3c) * fVar4;
            fStack_190 = fStack_b04 * pfVar23[0xc];
            fStack_18c = fStack_b04 * pfVar23[0xd];
            fStack_188 = fStack_b04 * pfVar23[0xe];
            fStack_5d0 = fStack_d24 * pfVar23[0xc];
            fStack_5cc = fStack_d24 * pfVar23[0xd];
            fStack_5c8 = fStack_d24 * pfVar23[0xe];
            *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_190;
            *(float *)(pcVar28 + 0x14) = fStack_18c + *(float *)(pcVar28 + 0x14);
            *(float *)(pcVar28 + 0x18) = fStack_188 + *(float *)(pcVar28 + 0x18);
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_5d0;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_5cc;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_5c8;
            fStack_b10 = pfVar23[0x10] * fVar4 * fVar5;
            fStack_b0c = pfVar23[0x11] * fVar6 * fVar4;
            fStack_b08 = pfVar23[0x12] * fVar7 * fVar4;
            fStack_d30 = pfVar23[0x14] * fVar8 * fVar4;
            fStack_d2c = pfVar23[0x15] * fVar9 * fVar4;
            fVar5 = pfVar23[0x16] * fVar2 * fVar4;
            pfStack_efc = (float *)local_ef8[1];
            *(float *)(pcVar28 + 0x20) = fStack_b10 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = fStack_b0c + *(float *)(pcVar28 + 0x24);
            *(float *)(pcVar28 + 0x28) = fStack_b08 + *(float *)(pcVar28 + 0x28);
            *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_d30;
            *(float *)(pcVar33 + 0x24) = fStack_d2c + *(float *)(pcVar33 + 0x24);
            fStack_d28 = fVar5;
            goto LAB_0079b324;
          }
LAB_0079af74:
          fVar5 = fStack_40 * pfVar23[7];
          if (fVar5 < 0.0 - *local_ef8) {
            fVar5 = 0.0 - *local_ef8;
          }
          fVar4 = *(float *)(pcVar28 + 0x30);
          fVar6 = *(float *)(pcVar28 + 0x34);
          fVar7 = *(float *)(pcVar28 + 0x38);
          fStack_be4 = *(float *)(pcVar28 + 0x3c) * fVar5;
          fVar8 = *(float *)(pcVar33 + 0x30);
          fVar9 = *(float *)(pcVar33 + 0x34);
          fVar2 = *(float *)(pcVar33 + 0x38);
          fStack_d04 = *(float *)(pcVar33 + 0x3c) * fVar5;
          fStack_2f0 = fStack_be4 * *pfVar23;
          fStack_2ec = fStack_be4 * pfVar23[1];
          fStack_2e8 = fStack_be4 * pfVar23[2];
          fStack_5b0 = fStack_d04 * *pfVar23;
          fStack_5ac = fStack_d04 * pfVar23[1];
          fStack_5a8 = fStack_d04 * pfVar23[2];
          *(float *)(pcVar28 + 0x10) = fStack_2f0 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_2ec + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_2e8 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_5b0;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_5ac;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_5a8;
          fStack_bf0 = fVar5 * fVar4 * pfVar23[4];
          fStack_bec = pfVar23[5] * fVar6 * fVar5;
          fStack_be8 = pfVar23[6] * fVar7 * fVar5;
          fStack_d10 = fVar5 * fVar8 * pfVar23[8];
          fStack_d0c = pfVar23[9] * fVar9 * fVar5;
          fStack_d08 = pfVar23[10] * fVar2 * fVar5;
          fVar4 = *local_ef8;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_bf0;
          *(float *)(pcVar28 + 0x24) = fStack_bec + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_be8 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = fStack_d10 + *(float *)(pcVar33 + 0x20);
          *(float *)(pcVar33 + 0x24) = fStack_d0c + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = fStack_d08 + *(float *)(pcVar33 + 0x28);
          *local_ef8 = fVar5 + fVar4;
        }
        pfVar21 = local_ef8 + 2;
        pfVar22 = pfVar23 + 0x1c;
        if (*(char *)pfVar22 != '\x14') goto LAB_0079a8c0;
        fStack_70 = *(float *)(pcVar33 + 0x20) * pfVar23[0x24];
        fStack_6c = *(float *)(pcVar33 + 0x24) * pfVar23[0x25];
        fStack_68 = *(float *)(pcVar33 + 0x28) * pfVar23[0x26];
        fStack_900 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * *pfVar22;
        fStack_8fc = (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14)) * pfVar23[0x1d];
        fStack_8f8 = (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18)) * pfVar23[0x1e];
        fStack_e00 = fStack_70 + *(float *)(pcVar28 + 0x20) * pfVar23[0x20] + fStack_900;
        fStack_dfc = fStack_6c + *(float *)(pcVar28 + 0x24) * pfVar23[0x21] + fStack_8fc;
        fStack_df8 = fStack_68 + *(float *)(pcVar28 + 0x28) * pfVar23[0x22] + fStack_8f8;
        fStack_30 = pfVar23[0x1f] - (fStack_dfc + fStack_e00 + fStack_df8);
        fStack_510 = *(float *)(pcVar33 + 0x20) * pfVar23[0x30];
        fStack_50c = *(float *)(pcVar33 + 0x24) * pfVar23[0x31];
        fStack_508 = *(float *)(pcVar33 + 0x28) * pfVar23[0x32];
        fStack_a50 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * pfVar23[0x28];
        fStack_a4c = pfVar23[0x29] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
        fStack_a48 = pfVar23[0x2a] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
        fStack_eb0 = fStack_510 + *(float *)(pcVar28 + 0x20) * pfVar23[0x2c] + fStack_a50;
        fStack_eac = fStack_50c + *(float *)(pcVar28 + 0x24) * pfVar23[0x2d] + fStack_a4c;
        fStack_ea8 = fStack_508 + *(float *)(pcVar28 + 0x28) * pfVar23[0x2e] + fStack_a48;
        fStack_2c = pfVar23[0x2b] - (fStack_eac + fStack_eb0 + fStack_ea8);
        fVar5 = fStack_30 * pfVar23[0x27] + fStack_2c * pfVar23[0x34];
        fVar4 = pfVar23[0x34] * fStack_30 + pfVar23[0x33] * fStack_2c;
        if (fVar5 <= -*pfVar21) {
          fVar4 = pfVar23[0x2f] * fStack_2c;
          if (fVar4 <= -local_ef8[3]) goto LAB_0079c0af;
          fVar5 = *(float *)(pcVar28 + 0x30);
          fVar6 = *(float *)(pcVar28 + 0x34);
          fVar7 = *(float *)(pcVar28 + 0x38);
          fStack_ae4 = *(float *)(pcVar28 + 0x3c) * fVar4;
          fVar8 = *(float *)(pcVar33 + 0x30);
          fVar9 = *(float *)(pcVar33 + 0x34);
          fVar2 = *(float *)(pcVar33 + 0x38);
          fStack_c24 = *(float *)(pcVar33 + 0x3c) * fVar4;
          fStack_b0 = fStack_ae4 * pfVar23[0x28];
          fStack_ac = fStack_ae4 * pfVar23[0x29];
          fStack_a8 = fStack_ae4 * pfVar23[0x2a];
          fStack_490 = fStack_c24 * pfVar23[0x28];
          fStack_48c = fStack_c24 * pfVar23[0x29];
          fStack_488 = fStack_c24 * pfVar23[0x2a];
          *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_b0;
          *(float *)(pcVar28 + 0x14) = fStack_ac + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_a8 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_490;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_48c;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_488;
          fStack_af0 = pfVar23[0x2c] * fVar4 * fVar5;
          fStack_aec = pfVar23[0x2d] * fVar6 * fVar4;
          fStack_ae8 = pfVar23[0x2e] * fVar7 * fVar4;
          fStack_c30 = pfVar23[0x30] * fVar8 * fVar4;
          fStack_c2c = pfVar23[0x31] * fVar9 * fVar4;
          fVar5 = pfVar23[0x32] * fVar2 * fVar4;
          pfStack_efc = (float *)local_ef8[3];
          *(float *)(pcVar28 + 0x20) = fStack_af0 + *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = fStack_aec + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_ae8 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_c30;
          *(float *)(pcVar33 + 0x24) = fStack_c2c + *(float *)(pcVar33 + 0x24);
          fStack_c28 = fVar5;
LAB_0079c463:
          *(float *)(pcVar33 + 0x28) = fVar5 + *(float *)(pcVar33 + 0x28);
          local_ef8[3] = fVar4 + (float)pfStack_efc;
        }
        else {
          if (-local_ef8[3] < fVar4) {
            fVar6 = *(float *)(pcVar28 + 0x30);
            fVar7 = *(float *)(pcVar28 + 0x34);
            fVar8 = *(float *)(pcVar28 + 0x38);
            fStack_ba4 = *(float *)(pcVar28 + 0x3c) * fVar5;
            fVar9 = *(float *)(pcVar33 + 0x30);
            fVar2 = *(float *)(pcVar33 + 0x34);
            fVar3 = *(float *)(pcVar33 + 0x38);
            fStack_c84 = *(float *)(pcVar33 + 0x3c) * fVar5;
            fStack_290 = fStack_ba4 * *pfVar22;
            fStack_28c = fStack_ba4 * pfVar23[0x1d];
            fStack_288 = fStack_ba4 * pfVar23[0x1e];
            fStack_4f0 = fStack_c84 * *pfVar22;
            fStack_4ec = fStack_c84 * pfVar23[0x1d];
            fStack_4e8 = fStack_c84 * pfVar23[0x1e];
            *(float *)(pcVar28 + 0x10) = fStack_290 + *(float *)(pcVar28 + 0x10);
            *(float *)(pcVar28 + 0x14) = fStack_28c + *(float *)(pcVar28 + 0x14);
            *(float *)(pcVar28 + 0x18) = fStack_288 + *(float *)(pcVar28 + 0x18);
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_4f0;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_4ec;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_4e8;
            fStack_bb0 = fVar5 * fVar6 * pfVar23[0x20];
            fStack_bac = pfVar23[0x21] * fVar7 * fVar5;
            fStack_ba8 = pfVar23[0x22] * fVar8 * fVar5;
            fStack_c90 = fVar9 * fVar5 * pfVar23[0x24];
            fStack_c8c = pfVar23[0x25] * fVar2 * fVar5;
            fStack_c88 = pfVar23[0x26] * fVar3 * fVar5;
            fVar6 = *pfVar21;
            *(float *)(pcVar28 + 0x20) = fStack_bb0 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = fStack_bac + *(float *)(pcVar28 + 0x24);
            *(float *)(pcVar28 + 0x28) = fStack_ba8 + *(float *)(pcVar28 + 0x28);
            *(float *)(pcVar33 + 0x20) = fStack_c90 + *(float *)(pcVar33 + 0x20);
            *(float *)(pcVar33 + 0x24) = fStack_c8c + *(float *)(pcVar33 + 0x24);
            *(float *)(pcVar33 + 0x28) = fStack_c88 + *(float *)(pcVar33 + 0x28);
            *pfVar21 = fVar6 + fVar5;
            fVar5 = *(float *)(pcVar28 + 0x30);
            fVar6 = *(float *)(pcVar28 + 0x34);
            fVar7 = *(float *)(pcVar28 + 0x38);
            fStack_b24 = *(float *)(pcVar28 + 0x3c) * fVar4;
            fVar8 = *(float *)(pcVar33 + 0x30);
            fVar9 = *(float *)(pcVar33 + 0x34);
            fVar2 = *(float *)(pcVar33 + 0x38);
            fStack_c64 = *(float *)(pcVar33 + 0x3c) * fVar4;
            fStack_150 = fStack_b24 * pfVar23[0x28];
            fStack_14c = fStack_b24 * pfVar23[0x29];
            fStack_148 = fStack_b24 * pfVar23[0x2a];
            fStack_4d0 = fStack_c64 * pfVar23[0x28];
            fStack_4cc = fStack_c64 * pfVar23[0x29];
            fStack_4c8 = fStack_c64 * pfVar23[0x2a];
            *(float *)(pcVar28 + 0x10) = fStack_150 + *(float *)(pcVar28 + 0x10);
            *(float *)(pcVar28 + 0x14) = fStack_14c + *(float *)(pcVar28 + 0x14);
            *(float *)(pcVar28 + 0x18) = fStack_148 + *(float *)(pcVar28 + 0x18);
            *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_4d0;
            *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_4cc;
            *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_4c8;
            fStack_b30 = fVar5 * fVar4 * pfVar23[0x2c];
            fStack_b2c = pfVar23[0x2d] * fVar6 * fVar4;
            fStack_b28 = pfVar23[0x2e] * fVar7 * fVar4;
            fStack_c70 = fVar8 * fVar4 * pfVar23[0x30];
            fStack_c6c = pfVar23[0x31] * fVar9 * fVar4;
            fVar5 = pfVar23[0x32] * fVar2 * fVar4;
            pfStack_efc = (float *)local_ef8[3];
            *(float *)(pcVar28 + 0x20) = fStack_b30 + *(float *)(pcVar28 + 0x20);
            *(float *)(pcVar28 + 0x24) = fStack_b2c + *(float *)(pcVar28 + 0x24);
            *(float *)(pcVar28 + 0x28) = fStack_b28 + *(float *)(pcVar28 + 0x28);
            *(float *)(pcVar33 + 0x20) = fStack_c70 + *(float *)(pcVar33 + 0x20);
            *(float *)(pcVar33 + 0x24) = fStack_c6c + *(float *)(pcVar33 + 0x24);
            fStack_c68 = fVar5;
            goto LAB_0079c463;
          }
LAB_0079c0af:
          fVar5 = fStack_30 * pfVar23[0x23];
          if (fVar5 < 0.0 - *pfVar21) {
            fVar5 = 0.0 - *pfVar21;
          }
          fVar4 = *(float *)(pcVar28 + 0x30);
          fVar6 = *(float *)(pcVar28 + 0x34);
          fVar7 = *(float *)(pcVar28 + 0x38);
          fStack_b84 = *(float *)(pcVar28 + 0x3c) * fVar5;
          fVar8 = *(float *)(pcVar33 + 0x30);
          fVar9 = *(float *)(pcVar33 + 0x34);
          fVar2 = *(float *)(pcVar33 + 0x38);
          fStack_c44 = *(float *)(pcVar33 + 0x3c) * fVar5;
          fStack_270 = fStack_b84 * *pfVar22;
          fStack_26c = fStack_b84 * pfVar23[0x1d];
          fStack_268 = fStack_b84 * pfVar23[0x1e];
          fStack_4b0 = fStack_c44 * *pfVar22;
          fStack_4ac = fStack_c44 * pfVar23[0x1d];
          fStack_4a8 = fStack_c44 * pfVar23[0x1e];
          *(float *)(pcVar28 + 0x10) = fStack_270 + *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fStack_26c + *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = fStack_268 + *(float *)(pcVar28 + 0x18);
          *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_4b0;
          *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_4ac;
          *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_4a8;
          fStack_b90 = pfVar23[0x20] * fVar5 * fVar4;
          fStack_b8c = pfVar23[0x21] * fVar6 * fVar5;
          fStack_b88 = pfVar23[0x22] * fVar7 * fVar5;
          fStack_c50 = pfVar23[0x24] * fVar5 * fVar8;
          fStack_c4c = pfVar23[0x25] * fVar9 * fVar5;
          fStack_c48 = pfVar23[0x26] * fVar2 * fVar5;
          fVar4 = *pfVar21;
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_b90;
          *(float *)(pcVar28 + 0x24) = fStack_b8c + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = fStack_b88 + *(float *)(pcVar28 + 0x28);
          *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_c50;
          *(float *)(pcVar33 + 0x24) = fStack_c4c + *(float *)(pcVar33 + 0x24);
          *(float *)(pcVar33 + 0x28) = fStack_c48 + *(float *)(pcVar33 + 0x28);
          *pfVar21 = fVar5 + fVar4;
        }
        local_ef8 = local_ef8 + 4;
        pfVar23 = pfVar23 + 0x38;
        pfVar22 = pfVar23;
        pfVar21 = local_ef8;
        if (*(char *)pfVar23 != '\x17') goto LAB_0079a8c0;
        break;
      case 0x16:
LAB_0079cfcc:
        fStack_3f0 = pfVar23[8] * *(float *)(pcVar33 + 0x20);
        fStack_3ec = *(float *)(pcVar33 + 0x24) * pfVar23[9];
        fStack_3e8 = *(float *)(pcVar33 + 0x28) * pfVar23[10];
        fStack_870 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
        fStack_86c = pfVar23[1] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
        fStack_868 = pfVar23[2] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
        fStack_e90 = fStack_3f0 + *(float *)(pcVar28 + 0x20) * pfVar23[4] + fStack_870;
        fStack_e8c = fStack_3ec + *(float *)(pcVar28 + 0x24) * pfVar23[5] + fStack_86c;
        fStack_e88 = fStack_3e8 + *(float *)(pcVar28 + 0x28) * pfVar23[6] + fStack_868;
        fStack_20 = pfVar23[3] - (fStack_e90 + fStack_e8c + fStack_e88);
        fStack_110 = *(float *)(pcVar33 + 0x20) * pfVar23[0x14];
        fStack_10c = *(float *)(pcVar33 + 0x24) * pfVar23[0x15];
        fStack_108 = *(float *)(pcVar33 + 0x28) * pfVar23[0x16];
        fStack_9b0 = pfVar23[0xc] * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
        fStack_9ac = pfVar23[0xd] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
        fStack_9a8 = pfVar23[0xe] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
        fStack_e70 = fStack_110 + *(float *)(pcVar28 + 0x20) * pfVar23[0x10] + fStack_9b0;
        fStack_e6c = fStack_10c + *(float *)(pcVar28 + 0x24) * pfVar23[0x11] + fStack_9ac;
        fStack_e68 = fStack_108 + *(float *)(pcVar28 + 0x28) * pfVar23[0x12] + fStack_9a8;
        fStack_1c = pfVar23[0xf] - (fStack_e70 + fStack_e6c + fStack_e68);
        pfStack_efc = (float *)(fStack_20 * pfVar23[0xb] + fStack_1c * pfVar23[0x18]);
        pfStack_ef4 = (float *)(fStack_20 * pfVar23[0x18] + pfVar23[0x17] * fStack_1c);
        if ((float)pfStack_ef4 * (float)pfStack_ef4 + (float)pfStack_efc * (float)pfStack_efc <=
            pfVar23[0x19] * pfVar23[0x19]) {
          local_ef8[2] = 1.0;
        }
        else {
          fVar34 = (float10)FUN_00623ff0();
          fVar5 = (float)fVar34;
          pfStack_efc = (float *)(fVar5 * (float)pfStack_efc);
          pfStack_ef4 = (float *)(fVar5 * (float)pfStack_ef4);
          local_ef8[2] = fVar5;
        }
        fVar5 = *(float *)(pcVar28 + 0x30);
        fVar4 = *(float *)(pcVar28 + 0x34);
        fVar6 = *(float *)(pcVar28 + 0x38);
        fStack_d14 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_efc;
        fVar7 = *(float *)(pcVar33 + 0x30);
        fVar8 = *(float *)(pcVar33 + 0x34);
        fVar9 = *(float *)(pcVar33 + 0x38);
        fStack_cf4 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_efc;
        fStack_3d0 = fStack_d14 * *pfVar23;
        fStack_3cc = pfVar23[1] * fStack_d14;
        fStack_3c8 = fStack_d14 * pfVar23[2];
        fStack_1f0 = fStack_cf4 * *pfVar23;
        fStack_1ec = pfVar23[1] * fStack_cf4;
        fStack_1e8 = fStack_cf4 * pfVar23[2];
        *(float *)(pcVar28 + 0x10) = fStack_3d0 + *(float *)(pcVar28 + 0x10);
        *(float *)(pcVar28 + 0x14) = fStack_3cc + *(float *)(pcVar28 + 0x14);
        *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_3c8;
        *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_1f0;
        *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_1ec;
        *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_1e8;
        fStack_d20 = pfVar23[4] * (float)pfStack_efc * fVar5;
        fStack_d1c = pfVar23[5] * fVar4 * (float)pfStack_efc;
        fStack_d18 = pfVar23[6] * fVar6 * (float)pfStack_efc;
        fStack_d00 = pfVar23[8] * (float)pfStack_efc * fVar7;
        fStack_cfc = pfVar23[9] * fVar8 * (float)pfStack_efc;
        fStack_cf8 = pfVar23[10] * fVar9 * (float)pfStack_efc;
        fVar5 = *local_ef8;
        *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_d20;
        *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_d1c;
        *(float *)(pcVar28 + 0x28) = fStack_d18 + *(float *)(pcVar28 + 0x28);
        *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_d00;
        *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_cfc;
        *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_cf8;
        *local_ef8 = fVar5 + (float)pfStack_efc;
        fVar5 = *(float *)(pcVar28 + 0x30);
        fVar4 = *(float *)(pcVar28 + 0x34);
        fVar6 = *(float *)(pcVar28 + 0x38);
        fStack_cd4 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_ef4;
        fVar7 = *(float *)(pcVar33 + 0x30);
        fVar8 = *(float *)(pcVar33 + 0x34);
        fVar9 = *(float *)(pcVar33 + 0x38);
        fStack_cb4 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_ef4;
        fStack_3b0 = fStack_cd4 * pfVar23[0xc];
        fStack_3ac = fStack_cd4 * pfVar23[0xd];
        fStack_3a8 = fStack_cd4 * pfVar23[0xe];
        fStack_90 = fStack_cb4 * pfVar23[0xc];
        fStack_8c = fStack_cb4 * pfVar23[0xd];
        fStack_88 = fStack_cb4 * pfVar23[0xe];
        *(float *)(pcVar28 + 0x10) = *(float *)(pcVar28 + 0x10) + fStack_3b0;
        *(float *)(pcVar28 + 0x14) = fStack_3ac + *(float *)(pcVar28 + 0x14);
        *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_3a8;
        *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_90;
        *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_8c;
        *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_88;
        fStack_ce0 = fVar5 * (float)pfStack_ef4 * pfVar23[0x10];
        fStack_cdc = pfVar23[0x11] * fVar4 * (float)pfStack_ef4;
        fStack_cd8 = pfVar23[0x12] * fVar6 * (float)pfStack_ef4;
        fStack_cc0 = (float)pfStack_ef4 * fVar7 * pfVar23[0x14];
        fStack_cbc = pfVar23[0x15] * fVar8 * (float)pfStack_ef4;
        fStack_cb8 = pfVar23[0x16] * fVar9 * (float)pfStack_ef4;
        fVar5 = local_ef8[1];
        *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_ce0;
        *(float *)(pcVar28 + 0x24) = *(float *)(pcVar28 + 0x24) + fStack_cdc;
        *(float *)(pcVar28 + 0x28) = fStack_cd8 + *(float *)(pcVar28 + 0x28);
        *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_cc0;
        *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_cbc;
        *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_cb8;
        local_ef8[1] = (float)pfStack_ef4 + fVar5;
        pcVar15 = (char *)FUN_007a7d10(&uStack_ee8,pfVar23 + 0x1c);
        cVar11 = *pcVar15;
        pfVar23 = pfVar23 + 0x1c;
        local_ef8 = local_ef8 + 3;
        goto joined_r0x0079d6db;
      case 0x17:
        break;
      case 0x18:
        pfStack_ef4 = (float *)0x0;
        pfVar22 = pfVar23;
        do {
          fStack_250 = pfVar22[4] * *(float *)(pcVar33 + 0x20);
          fStack_24c = *(float *)(pcVar33 + 0x24) * pfVar22[5];
          fStack_248 = *(float *)(pcVar33 + 0x28) * pfVar22[6];
          fStack_8f0 = fStack_250 + *(float *)(pcVar28 + 0x20) * *pfVar22;
          fStack_8ec = fStack_24c + *(float *)(pcVar28 + 0x24) * pfVar22[1];
          fStack_8e8 = fStack_248 + *(float *)(pcVar28 + 0x28) * pfVar22[2];
          fVar5 = (pfVar22[7] - (fStack_8f0 + fStack_8ec + fStack_8e8)) * pfVar22[3];
          if (ABS(fVar5) <= pfVar23[0x10]) {
            local_ef8[(int)pfStack_ef4 + 2] = 1.0;
          }
          else {
            fVar4 = pfVar23[0x10] / ABS(fVar5);
            fVar5 = fVar4 * fVar5;
            local_ef8[(int)pfStack_ef4 + 2] = fVar4;
          }
          fStack_a30 = fVar5 * *(float *)(pcVar28 + 0x30) * *pfVar22;
          fStack_a2c = pfVar22[1] * fVar5 * *(float *)(pcVar28 + 0x34);
          fStack_a28 = pfVar22[2] * fVar5 * *(float *)(pcVar28 + 0x38);
          fStack_8d0 = fVar5 * *(float *)(pcVar33 + 0x30) * pfVar22[4];
          fStack_8cc = pfVar22[5] * fVar5 * *(float *)(pcVar33 + 0x34);
          pfVar21 = pfVar22 + 6;
          pfVar22 = pfVar23 + 8;
          fStack_8c8 = *pfVar21 * fVar5 * *(float *)(pcVar33 + 0x38);
          fVar4 = local_ef8[(int)pfStack_ef4];
          *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_a30;
          *(float *)(pcVar28 + 0x24) = fStack_a2c + *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) + fStack_a28;
          *(float *)(pcVar33 + 0x20) = *(float *)(pcVar33 + 0x20) + fStack_8d0;
          *(float *)(pcVar33 + 0x24) = *(float *)(pcVar33 + 0x24) + fStack_8cc;
          *(float *)(pcVar33 + 0x28) = *(float *)(pcVar33 + 0x28) + fStack_8c8;
          local_ef8[(int)pfStack_ef4] = fVar5 + fVar4;
          pfStack_ef4 = (float *)((int)pfStack_ef4 + 1);
        } while ((int)pfStack_ef4 < 2);
        iVar14 = FUN_007a7d20(pfVar23);
        local_ef8 = local_ef8 + iVar14;
        pfVar23 = pfVar23 + 0x14;
        pcVar15 = (char *)FUN_007a7d10(&uStack_eea,pfVar23);
        if (*pcVar15 != '\x17') {
          pfVar22 = pfVar23;
          pfVar21 = local_ef8;
          if (*pcVar15 == '\x16') goto LAB_0079cfcc;
          goto LAB_0079a8c0;
        }
        break;
      case 0x19:
        *(float *)(pcVar28 + 0x30) = *pfVar23;
        *(float *)(pcVar28 + 0x34) = pfVar23[1];
        *(float *)(pcVar28 + 0x38) = pfVar23[2];
        *(float *)(pcVar28 + 0x3c) = pfVar23[3];
        *(float *)(pcVar33 + 0x30) = pfVar23[4];
        *(float *)(pcVar33 + 0x34) = pfVar23[5];
        *(float *)(pcVar33 + 0x38) = pfVar23[6];
        *(float *)(pcVar33 + 0x3c) = pfVar23[7];
        pfVar22 = pfVar23 + 8;
        goto LAB_0079a8c0;
      case 0x1a:
        fStack_734 = param_1[0xc] * (float)local_ed4;
        uVar16 = ((uint)pcVar28 ^ (uint)pcVar33) & -(int)pfVar23[4] ^ (uint)pcVar28;
        fStack_740 = fStack_734 * *pfVar23;
        fStack_73c = fStack_734 * pfVar23[1];
        fStack_738 = fStack_734 * pfVar23[2];
        fStack_734 = fStack_734 * pfVar23[3];
        *(float *)(uVar16 + 0x10) = *pfVar23 + *(float *)(uVar16 + 0x10);
        *(float *)(uVar16 + 0x14) = *(float *)(uVar16 + 0x14) + pfVar23[1];
        *(float *)(uVar16 + 0x18) = *(float *)(uVar16 + 0x18) + pfVar23[2];
        *(float *)(uVar16 + 0x1c) = *(float *)(uVar16 + 0x1c) + pfVar23[3];
        *(float *)(uVar16 + 0x10) = fStack_740 + *(float *)(uVar16 + 0x10);
        *(float *)(uVar16 + 0x14) = fStack_73c + *(float *)(uVar16 + 0x14);
        *(float *)(uVar16 + 0x18) = fStack_738 + *(float *)(uVar16 + 0x18);
        *(float *)(uVar16 + 0x1c) = fStack_734 + *(float *)(uVar16 + 0x1c);
        *(float *)(uVar16 + 0x40) = *(float *)(uVar16 + 0x40) + fStack_740;
        *(float *)(uVar16 + 0x44) = *(float *)(uVar16 + 0x44) + fStack_73c;
        *(float *)(uVar16 + 0x48) = fStack_738 + *(float *)(uVar16 + 0x48);
        *(float *)(uVar16 + 0x4c) = fStack_734 + *(float *)(uVar16 + 0x4c);
        pfVar22 = pfVar23 + 8;
        goto LAB_0079a8c0;
      case 0x1b:
        FUN_006462f0(pfVar23,pcVar28 + 0x20);
        FUN_006462f0(pfVar23 + 0xc,pcVar33 + 0x20);
        FUN_006462f0(pfVar23,pcVar28 + 0x50);
        FUN_006462f0(pfVar23 + 0xc,pcVar33 + 0x50);
        *(float *)(pcVar28 + 0x10) = fStack_760 + *(float *)(pcVar28 + 0x10);
        *(float *)(pcVar28 + 0x14) = *(float *)(pcVar28 + 0x14) + fStack_75c;
        *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) + fStack_758;
        *(float *)(pcVar28 + 0x1c) = fStack_754 + *(float *)(pcVar28 + 0x1c);
        *(float *)(pcVar28 + 0x40) = fStack_770 + *(float *)(pcVar28 + 0x40);
        *(float *)(pcVar28 + 0x44) = *(float *)(pcVar28 + 0x44) + fStack_76c;
        *(float *)(pcVar28 + 0x48) = fStack_768 + *(float *)(pcVar28 + 0x48);
        *(float *)(pcVar28 + 0x4c) = *(float *)(pcVar28 + 0x4c) + fStack_764;
        *(float *)(pcVar33 + 0x10) = fStack_750 + *(float *)(pcVar33 + 0x10);
        *(float *)(pcVar33 + 0x14) = fStack_74c + *(float *)(pcVar33 + 0x14);
        *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) + fStack_748;
        *(float *)(pcVar33 + 0x1c) = *(float *)(pcVar33 + 0x1c) + fStack_744;
        *(float *)(pcVar33 + 0x40) = *(float *)(pcVar33 + 0x40) + fStack_780;
        *(float *)(pcVar33 + 0x44) = *(float *)(pcVar33 + 0x44) + fStack_77c;
        *(float *)(pcVar33 + 0x48) = *(float *)(pcVar33 + 0x48) + fStack_778;
        *(float *)(pcVar33 + 0x4c) = *(float *)(pcVar33 + 0x4c) + fStack_774;
        pfVar22 = pfVar23 + 0x18;
        goto LAB_0079a8c0;
      case 0x1d:
        FUN_00790920(param_1,&local_d98,param_3,pfVar23,local_ef8);
        pfVar22 = (float *)((int)pfVar23 + (int)pfVar23[1]);
        pfVar21 = local_ef8 + *(ushort *)((int)pfVar23 + 2);
        goto LAB_0079a8c0;
      case 0x1e:
        FUN_00790ff0(param_1,&local_d98,param_3,pfVar23,local_ef8);
        local_ef8 = local_ef8 + (uint)*(ushort *)((int)pfVar23 + 2) * 3;
code_r0x007a0a5c:
        pfVar22 = (float *)((int)pfVar23 + (int)pfVar23[1]);
        pfVar21 = local_ef8;
        goto LAB_0079a8c0;
      case 0x1f:
        goto LAB_007a0a64;
      }
      fStack_470 = *(float *)(pcVar33 + 0x20) * pfVar23[8];
      fStack_46c = *(float *)(pcVar33 + 0x24) * pfVar23[9];
      fStack_468 = *(float *)(pcVar33 + 0x28) * pfVar23[10];
      fStack_a10 = *pfVar23 * (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10));
      fStack_a0c = (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14)) * pfVar23[1];
      fStack_a08 = (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18)) * pfVar23[2];
      fStack_dc0 = fStack_470 + *(float *)(pcVar28 + 0x20) * pfVar23[4] + fStack_a10;
      fStack_dbc = fStack_46c + *(float *)(pcVar28 + 0x24) * pfVar23[5] + fStack_a0c;
      fStack_db8 = fStack_468 + *(float *)(pcVar28 + 0x28) * pfVar23[6] + fStack_a08;
      fStack_230 = pfVar23[3] - (fStack_dbc + fStack_dc0 + fStack_db8);
      fStack_130 = *(float *)(pcVar33 + 0x20) * pfVar23[0x14];
      fStack_12c = *(float *)(pcVar33 + 0x24) * pfVar23[0x15];
      fStack_128 = *(float *)(pcVar33 + 0x28) * pfVar23[0x16];
      fStack_8b0 = (*(float *)(pcVar28 + 0x10) - *(float *)(pcVar33 + 0x10)) * pfVar23[0xc];
      fStack_8ac = pfVar23[0xd] * (*(float *)(pcVar28 + 0x14) - *(float *)(pcVar33 + 0x14));
      fStack_8a8 = pfVar23[0xe] * (*(float *)(pcVar28 + 0x18) - *(float *)(pcVar33 + 0x18));
      fStack_ea0 = fStack_130 + *(float *)(pcVar28 + 0x20) * pfVar23[0x10] + fStack_8b0;
      fStack_e9c = fStack_12c + *(float *)(pcVar28 + 0x24) * pfVar23[0x11] + fStack_8ac;
      fStack_e98 = fStack_128 + *(float *)(pcVar28 + 0x28) * pfVar23[0x12] + fStack_8a8;
      fStack_22c = pfVar23[0xf] - (fStack_e9c + fStack_ea0 + fStack_e98);
      fStack_450 = pfVar23[0x1c] * *(float *)(pcVar33 + 0x20);
      fStack_44c = *(float *)(pcVar33 + 0x24) * pfVar23[0x1d];
      fStack_448 = *(float *)(pcVar33 + 0x28) * pfVar23[0x1e];
      fStack_9f0 = fStack_450 + *(float *)(pcVar28 + 0x20) * pfVar23[0x18];
      fStack_9ec = fStack_44c + *(float *)(pcVar28 + 0x24) * pfVar23[0x19];
      fStack_9e8 = fStack_448 + *(float *)(pcVar28 + 0x28) * pfVar23[0x1a];
      fStack_228 = pfVar23[0x1f] - (fStack_9ec + fStack_9f0 + fStack_9e8);
      pfStack_ef0 = (float *)(pfVar23[0x1b] * fStack_228);
      pfStack_ef4 = (float *)(fStack_230 * pfVar23[0xb] + fStack_22c * pfVar23[0x20]);
      pfStack_efc = (float *)(fStack_230 * pfVar23[0x20] + pfVar23[0x17] * fStack_22c);
      if ((float)pfStack_ef0 * (float)pfStack_ef0 +
          (float)pfStack_ef4 * (float)pfStack_ef4 + (float)pfStack_efc * (float)pfStack_efc <=
          pfVar23[0x21] * pfVar23[0x21]) {
        local_ef8[3] = 1.0;
      }
      else {
        fVar34 = (float10)FUN_00623ff0();
        fVar5 = (1.0 / (float)fVar34) * pfVar23[0x21];
        pfStack_ef4 = (float *)(fVar5 * (float)pfStack_ef4);
        pfStack_efc = (float *)(fVar5 * (float)pfStack_efc);
        pfStack_ef0 = (float *)((float)pfStack_ef0 * fVar5);
        local_ef8[3] = fVar5;
      }
      fVar2 = pfVar23[0x22] * (float)pfStack_ef0;
      fVar5 = *(float *)(pcVar28 + 0x30);
      fVar4 = *(float *)(pcVar28 + 0x34);
      fVar6 = *(float *)(pcVar28 + 0x38);
      fStack_b64 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_ef4;
      fVar7 = *(float *)(pcVar33 + 0x30);
      fVar8 = *(float *)(pcVar33 + 0x34);
      fVar9 = *(float *)(pcVar33 + 0x38);
      fStack_c04 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_ef4;
      fStack_430 = fStack_b64 * *pfVar23;
      fStack_42c = fStack_b64 * pfVar23[1];
      fStack_428 = fStack_b64 * pfVar23[2];
      fStack_50 = fStack_c04 * *pfVar23;
      fStack_4c = fStack_c04 * pfVar23[1];
      fStack_48 = fStack_c04 * pfVar23[2];
      *(float *)(pcVar28 + 0x10) = fStack_430 + *(float *)(pcVar28 + 0x10);
      *(float *)(pcVar28 + 0x14) = fStack_42c + *(float *)(pcVar28 + 0x14);
      *(float *)(pcVar28 + 0x18) = fStack_428 + *(float *)(pcVar28 + 0x18);
      *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_50;
      *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_4c;
      *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_48;
      fStack_b70 = fVar5 * (float)pfStack_ef4 * pfVar23[4];
      fStack_b6c = pfVar23[5] * fVar4 * (float)pfStack_ef4;
      fStack_b68 = pfVar23[6] * fVar6 * (float)pfStack_ef4;
      fStack_c10 = fVar7 * (float)pfStack_ef4 * pfVar23[8];
      fStack_c0c = pfVar23[9] * fVar8 * (float)pfStack_ef4;
      fStack_c08 = pfVar23[10] * fVar9 * (float)pfStack_ef4;
      fVar5 = *local_ef8;
      *(float *)(pcVar28 + 0x20) = *(float *)(pcVar28 + 0x20) + fStack_b70;
      *(float *)(pcVar28 + 0x24) = fStack_b6c + *(float *)(pcVar28 + 0x24);
      *(float *)(pcVar28 + 0x28) = fStack_b68 + *(float *)(pcVar28 + 0x28);
      *(float *)(pcVar33 + 0x20) = fStack_c10 + *(float *)(pcVar33 + 0x20);
      *(float *)(pcVar33 + 0x24) = fStack_c0c + *(float *)(pcVar33 + 0x24);
      *(float *)(pcVar33 + 0x28) = fStack_c08 + *(float *)(pcVar33 + 0x28);
      *local_ef8 = fVar5 + (float)pfStack_ef4;
      fVar5 = *(float *)(pcVar28 + 0x30);
      fVar4 = *(float *)(pcVar28 + 0x34);
      fVar6 = *(float *)(pcVar28 + 0x38);
      fStack_d54 = *(float *)(pcVar28 + 0x3c) * (float)pfStack_efc;
      fVar7 = *(float *)(pcVar33 + 0x30);
      fVar8 = *(float *)(pcVar33 + 0x34);
      fVar9 = *(float *)(pcVar33 + 0x38);
      fStack_d34 = *(float *)(pcVar33 + 0x3c) * (float)pfStack_efc;
      fStack_410 = fStack_d54 * pfVar23[0xc];
      fStack_40c = fStack_d54 * pfVar23[0xd];
      fStack_408 = fStack_d54 * pfVar23[0xe];
      fStack_210 = fStack_d34 * pfVar23[0xc];
      fStack_20c = fStack_d34 * pfVar23[0xd];
      fStack_208 = fStack_d34 * pfVar23[0xe];
      *(float *)(pcVar28 + 0x10) = fStack_410 + *(float *)(pcVar28 + 0x10);
      *(float *)(pcVar28 + 0x14) = fStack_40c + *(float *)(pcVar28 + 0x14);
      *(float *)(pcVar28 + 0x18) = fStack_408 + *(float *)(pcVar28 + 0x18);
      *(float *)(pcVar33 + 0x10) = *(float *)(pcVar33 + 0x10) - fStack_210;
      *(float *)(pcVar33 + 0x14) = *(float *)(pcVar33 + 0x14) - fStack_20c;
      *(float *)(pcVar33 + 0x18) = *(float *)(pcVar33 + 0x18) - fStack_208;
      fStack_d60 = fVar5 * (float)pfStack_efc * pfVar23[0x10];
      fStack_d5c = pfVar23[0x11] * fVar4 * (float)pfStack_efc;
      fStack_d58 = pfVar23[0x12] * fVar6 * (float)pfStack_efc;
      fStack_d40 = pfVar23[0x14] * (float)pfStack_efc * fVar7;
      fStack_d3c = pfVar23[0x15] * fVar8 * (float)pfStack_efc;
      fStack_d38 = pfVar23[0x16] * fVar9 * (float)pfStack_efc;
      fVar5 = local_ef8[1];
      *(float *)(pcVar28 + 0x20) = fStack_d60 + *(float *)(pcVar28 + 0x20);
      *(float *)(pcVar28 + 0x24) = fStack_d5c + *(float *)(pcVar28 + 0x24);
      *(float *)(pcVar28 + 0x28) = fStack_d58 + *(float *)(pcVar28 + 0x28);
      *(float *)(pcVar33 + 0x20) = fStack_d40 + *(float *)(pcVar33 + 0x20);
      *(float *)(pcVar33 + 0x24) = fStack_d3c + *(float *)(pcVar33 + 0x24);
      *(float *)(pcVar33 + 0x28) = fStack_d38 + *(float *)(pcVar33 + 0x28);
      local_ef8[1] = (float)pfStack_efc + fVar5;
      fStack_890 = fVar2 * *(float *)(pcVar28 + 0x30) * pfVar23[0x18];
      fStack_88c = pfVar23[0x19] * *(float *)(pcVar28 + 0x34) * fVar2;
      fStack_888 = pfVar23[0x1a] * *(float *)(pcVar28 + 0x38) * fVar2;
      fStack_9d0 = fVar2 * *(float *)(pcVar33 + 0x30) * pfVar23[0x1c];
      fStack_9cc = pfVar23[0x1d] * *(float *)(pcVar33 + 0x34) * fVar2;
      fStack_9c8 = pfVar23[0x1e] * *(float *)(pcVar33 + 0x38) * fVar2;
      fVar5 = local_ef8[2];
      pfVar23 = pfVar23 + 0x24;
      *(float *)(pcVar28 + 0x20) = fStack_890 + *(float *)(pcVar28 + 0x20);
      *(float *)(pcVar28 + 0x24) = fStack_88c + *(float *)(pcVar28 + 0x24);
      *(float *)(pcVar28 + 0x28) = fStack_888 + *(float *)(pcVar28 + 0x28);
      *(float *)(pcVar33 + 0x20) = fStack_9d0 + *(float *)(pcVar33 + 0x20);
      *(float *)(pcVar33 + 0x24) = fStack_9cc + *(float *)(pcVar33 + 0x24);
      *(float *)(pcVar33 + 0x28) = fStack_9c8 + *(float *)(pcVar33 + 0x28);
      local_ef8[2] = fVar2 + fVar5;
      cVar11 = *(char *)pfVar23;
      local_ef8 = local_ef8 + 4;
joined_r0x0079d6db:
      pfVar22 = pfVar23;
      pfVar21 = local_ef8;
      if (cVar11 == '\x01') goto LAB_0079a8a8;
      goto LAB_0079a8c0;
    }
LAB_007a0a9f:
    local_d94 = 0.0;
    local_edc = (float)((int)local_edc + -1);
  } while (0 < (int)local_edc);
  local_ed5 = local_ed4 == (int)param_1[0x45] + -1;
  pcVar28 = param_3;
  do {
    if (pcVar28 == (char *)0xffffffff) goto LAB_007a1262;
    switch(*pcVar28) {
    case '\0':
      pfVar23 = (float *)(pcVar28 + 0x48);
      while( true ) {
        fStack_720 = ABS(pfVar23[-0xe]);
        pfVar22 = param_1 + (int)pfVar23[-0x11] * 7 + 0x19;
        fStack_71c = ABS(pfVar23[-0xd]);
        fStack_718 = ABS(pfVar23[-0xc]);
        fStack_714 = ABS(pfVar23[-0xb]);
        fStack_790 = ABS(pfVar23[-10]);
        fStack_78c = ABS(pfVar23[-9]);
        fStack_788 = ABS(pfVar23[-8]);
        fStack_784 = ABS(pfVar23[-7]);
        fVar5 = *pfVar22;
        fVar4 = pfVar22[1];
        fStack_d80 = fStack_720 * fVar5 + fStack_790 * fVar4;
        fStack_d7c = fVar4 * fStack_78c + fStack_71c * fVar5;
        fStack_d78 = fVar4 * fStack_788 + fStack_718 * fVar5;
        fStack_d74 = fStack_714 * fVar5 + fStack_784 * fVar4;
        fVar5 = *param_1;
        if (1e+06 <= fStack_720) {
          bVar29 = 0;
        }
        else {
          bVar29 = 8;
        }
        if (1e+06 <= fStack_71c) {
          bVar27 = 0;
        }
        else {
          bVar27 = 4;
        }
        if (1e+06 <= fStack_718) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if (1e+06 <= fStack_790) {
          bVar17 = 0;
        }
        else {
          bVar17 = 8;
        }
        if (1e+06 <= fStack_78c) {
          bVar30 = 0;
        }
        else {
          bVar30 = 4;
        }
        if (1e+06 <= fStack_788) {
          bVar24 = 0;
        }
        else {
          bVar24 = 2;
        }
        if (pfVar23[-0xe] == pfVar23[-0xe]) {
          bVar25 = 8;
        }
        else {
          bVar25 = 0;
        }
        if (pfVar23[-0xd] == pfVar23[-0xd]) {
          bVar18 = 4;
        }
        else {
          bVar18 = 0;
        }
        if (pfVar23[-0xc] == pfVar23[-0xc]) {
          bVar31 = 2;
        }
        else {
          bVar31 = 0;
        }
        bVar19 = 8;
        if (pfVar23[-10] != pfVar23[-10]) {
          bVar19 = 0;
        }
        if (pfVar23[-9] == pfVar23[-9]) {
          bVar26 = 4;
        }
        else {
          bVar26 = 0;
        }
        if (pfVar23[-8] == pfVar23[-8]) {
          bVar32 = 2;
        }
        else {
          bVar32 = 0;
        }
        if ((byte)((bVar19 | bVar32 | bVar26) & (bVar25 | bVar31 | bVar18) &
                  (bVar17 | bVar24 | bVar30) & (bVar20 | bVar27 | bVar29)) != 0xe) {
          pfVar23[-0xe] = DAT_02dad200;
          pfVar23[-0xd] = DAT_02dad204;
          pfVar23[-0xc] = DAT_02dad208;
          pfVar23[-0xb] = DAT_02dad20c;
          pfVar23[-10] = DAT_02dad200;
          pfVar23[-9] = DAT_02dad204;
          pfVar23[-8] = DAT_02dad208;
          pfVar23[-7] = DAT_02dad20c;
        }
        bVar29 = 8;
        if (fVar5 < fStack_d80) {
          bVar29 = 0;
        }
        if ((NAN(fStack_d7c) || NAN(fVar5)) || fStack_d7c < fVar5 == (fStack_d7c == fVar5)) {
          bVar27 = 0;
        }
        else {
          bVar27 = 4;
        }
        if ((NAN(fStack_d78) || NAN(fVar5)) || fStack_d78 < fVar5 == (fStack_d78 == fVar5)) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if ((byte)(bVar20 | bVar27 | bVar29) == 0xe) {
          fVar5 = pfVar22[3];
          bVar29 = 8;
          if (fVar5 < fStack_d80) {
            bVar29 = 0;
          }
          if ((NAN(fStack_d7c) || NAN(fVar5)) || fStack_d7c < fVar5 == (fStack_d7c == fVar5)) {
            bVar27 = 0;
          }
          else {
            bVar27 = 4;
          }
          if ((NAN(fStack_d78) || NAN(fVar5)) || fStack_d78 < fVar5 == (fStack_d78 == fVar5)) {
            bVar20 = 0;
          }
          else {
            bVar20 = 2;
          }
          if ((byte)(bVar20 | bVar27 | bVar29) == 0xe) {
            pfVar23[-7] = 0.0;
            pfVar23[-8] = 0.0;
            pfVar23[-9] = 0.0;
            pfVar23[-10] = 0.0;
            pfVar23[-0xb] = 0.0;
            pfVar23[-0xc] = 0.0;
            pfVar23[-0xd] = 0.0;
            pfVar23[-0xe] = 0.0;
          }
          else {
            fVar5 = pfVar22[2];
            pfVar23[-10] = fVar5 * pfVar23[-10];
            pfVar23[-9] = fVar5 * pfVar23[-9];
            pfVar23[-8] = fVar5 * pfVar23[-8];
            pfVar23[-7] = fVar5 * pfVar23[-7];
            fVar5 = pfVar22[2];
            pfVar23[-0xe] = fVar5 * pfVar23[-0xe];
            pfVar23[-0xd] = fVar5 * pfVar23[-0xd];
            pfVar23[-0xc] = fVar5 * pfVar23[-0xc];
            pfVar23[-0xb] = fVar5 * pfVar23[-0xb];
          }
        }
        fStack_6f4 = pfVar23[-0x10];
        fStack_700 = fStack_6f4 * local_920;
        fStack_6fc = fStack_6f4 * local_91c;
        fStack_6f8 = fStack_6f4 * local_918;
        fStack_6f4 = fStack_6f4 * local_914;
        fStack_ed0 = pfVar23[-0xe] - pfVar23[-2];
        fStack_ecc = pfVar23[-0xd] - pfVar23[-1];
        fStack_ec8 = pfVar23[-0xc] - *pfVar23;
        fStack_ec4 = pfVar23[-0xb] - pfVar23[1];
        fStack_e40 = pfVar23[-10] - pfVar23[2];
        fStack_e3c = pfVar23[-9] - pfVar23[3];
        fStack_e38 = pfVar23[-8] - pfVar23[4];
        fStack_e34 = pfVar23[-7] - pfVar23[5];
        fVar5 = param_1[0xc];
        pfVar23[-2] = pfVar23[-2] + fStack_ed0 * fVar5;
        pfVar23[-1] = pfVar23[-1] + fStack_ecc * fVar5;
        *pfVar23 = *pfVar23 + fStack_ec8 * fVar5;
        pfVar23[1] = pfVar23[1] + fStack_ec4 * fVar5;
        fVar5 = param_1[0xc];
        pfVar23[2] = fVar5 * fStack_e40 + pfVar23[2];
        pfVar23[3] = fVar5 * fStack_e3c + pfVar23[3];
        pfVar23[4] = pfVar23[4] + fStack_e38 * fVar5;
        fVar5 = pfVar23[5] + fStack_e34 * fVar5;
        pfVar23[5] = fVar5;
        if ((bool)local_ed5) {
          pfVar23[-2] = pfVar23[-2] * local_ee0;
          pfVar23[-1] = local_ee0 * pfVar23[-1];
          *pfVar23 = *pfVar23 * local_ee0;
          pfVar23[1] = pfVar23[1] * local_ee0;
          pfVar23[2] = local_ee0 * pfVar23[2];
          pfVar23[3] = local_ee0 * pfVar23[3];
          pfVar23[4] = pfVar23[4] * local_ee0;
          pfVar23[5] = local_ee0 * pfVar23[5];
        }
        else {
          fStack_e40 = fStack_e40 + pfVar23[2];
          fStack_e3c = fStack_e3c + pfVar23[3];
          fStack_e38 = fStack_e38 + pfVar23[4];
          fStack_e34 = fStack_e34 + fVar5;
          fStack_ed0 = pfVar23[-2] + fStack_ed0 + fStack_700;
          fStack_ecc = pfVar23[-1] + fStack_ecc + fStack_6fc;
          fStack_ec8 = fStack_ec8 + *pfVar23 + fStack_6f8;
          fStack_ec4 = pfVar23[1] + fStack_ec4 + fStack_6f4;
        }
        pcVar28 = pcVar28 + 0x80;
        pfVar23[-0xe] = fStack_ed0;
        pfVar23[-0xd] = fStack_ecc;
        pfVar23[-0xc] = fStack_ec8;
        pfVar23[-0xb] = fStack_ec4;
        pfVar23[-10] = fStack_e40;
        pfVar23[-9] = fStack_e3c;
        pfVar23[-8] = fStack_e38;
        pfVar23[-7] = fStack_e34;
        if (*pcVar28 != '\0') break;
        pfVar23 = pfVar23 + 0x20;
        if (pcVar28 == (char *)0xffffffff) goto LAB_007a1262;
      }
      break;
    case '\x02':
      fStack_710 = ABS(*(float *)(pcVar28 + 0x10));
      pfVar23 = param_1 + *(int *)(pcVar28 + 4) * 7 + 0x19;
      fStack_70c = ABS(*(float *)(pcVar28 + 0x14));
      fStack_708 = ABS(*(float *)(pcVar28 + 0x18));
      fStack_704 = ABS(*(float *)(pcVar28 + 0x1c));
      fStack_7a0 = ABS(*(float *)(pcVar28 + 0x20));
      fStack_79c = ABS(*(float *)(pcVar28 + 0x24));
      fStack_798 = ABS(*(float *)(pcVar28 + 0x28));
      fStack_794 = ABS(*(float *)(pcVar28 + 0x2c));
      fVar5 = *pfVar23;
      fVar4 = pfVar23[1];
      fStack_d90 = fStack_710 * fVar5 + fStack_7a0 * fVar4;
      fStack_d8c = fVar4 * fStack_79c + fStack_70c * fVar5;
      fStack_d88 = fVar4 * fStack_798 + fStack_708 * fVar5;
      fStack_d84 = fStack_704 * fVar5 + fStack_794 * fVar4;
      fVar5 = *param_1;
      if (1e+06 <= fStack_710) {
        bVar29 = 0;
      }
      else {
        bVar29 = 8;
      }
      if (1e+06 <= fStack_70c) {
        bVar27 = 0;
      }
      else {
        bVar27 = 4;
      }
      if (1e+06 <= fStack_708) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if (1e+06 <= fStack_7a0) {
        bVar17 = 0;
      }
      else {
        bVar17 = 8;
      }
      if (1e+06 <= fStack_79c) {
        bVar30 = 0;
      }
      else {
        bVar30 = 4;
      }
      if (1e+06 <= fStack_798) {
        bVar24 = 0;
      }
      else {
        bVar24 = 2;
      }
      if (*(float *)(pcVar28 + 0x10) == *(float *)(pcVar28 + 0x10)) {
        bVar25 = 8;
      }
      else {
        bVar25 = 0;
      }
      if (*(float *)(pcVar28 + 0x14) == *(float *)(pcVar28 + 0x14)) {
        bVar18 = 4;
      }
      else {
        bVar18 = 0;
      }
      if (*(float *)(pcVar28 + 0x18) == *(float *)(pcVar28 + 0x18)) {
        bVar31 = 2;
      }
      else {
        bVar31 = 0;
      }
      if (*(float *)(pcVar28 + 0x20) == *(float *)(pcVar28 + 0x20)) {
        bVar19 = 8;
      }
      else {
        bVar19 = 0;
      }
      if (*(float *)(pcVar28 + 0x24) == *(float *)(pcVar28 + 0x24)) {
        bVar26 = 4;
      }
      else {
        bVar26 = 0;
      }
      if (*(float *)(pcVar28 + 0x28) == *(float *)(pcVar28 + 0x28)) {
        bVar32 = 2;
      }
      else {
        bVar32 = 0;
      }
      if ((byte)((bVar19 | bVar32 | bVar26) & (bVar25 | bVar31 | bVar18) &
                (bVar17 | bVar24 | bVar30) & (bVar20 | bVar27 | bVar29)) != 0xe) {
        *(float *)(pcVar28 + 0x10) = DAT_02dad200;
        *(float *)(pcVar28 + 0x14) = DAT_02dad204;
        *(float *)(pcVar28 + 0x18) = DAT_02dad208;
        *(float *)(pcVar28 + 0x1c) = DAT_02dad20c;
        *(float *)(pcVar28 + 0x20) = DAT_02dad200;
        *(float *)(pcVar28 + 0x24) = DAT_02dad204;
        *(float *)(pcVar28 + 0x28) = DAT_02dad208;
        *(float *)(pcVar28 + 0x2c) = DAT_02dad20c;
      }
      if (fVar5 < fStack_d90) {
        bVar29 = 0;
      }
      else {
        bVar29 = 8;
      }
      if ((NAN(fStack_d8c) || NAN(fVar5)) || fStack_d8c < fVar5 == (fStack_d8c == fVar5)) {
        bVar27 = 0;
      }
      else {
        bVar27 = 4;
      }
      if ((NAN(fStack_d88) || NAN(fVar5)) || fStack_d88 < fVar5 == (fStack_d88 == fVar5)) {
        bVar20 = 0;
      }
      else {
        bVar20 = 2;
      }
      if ((byte)(bVar20 | bVar27 | bVar29) == 0xe) {
        fVar5 = pfVar23[3];
        if (fVar5 < fStack_d90) {
          bVar29 = 0;
        }
        else {
          bVar29 = 8;
        }
        if ((NAN(fStack_d8c) || NAN(fVar5)) || fStack_d8c < fVar5 == (fStack_d8c == fVar5)) {
          bVar27 = 0;
        }
        else {
          bVar27 = 4;
        }
        if ((NAN(fStack_d88) || NAN(fVar5)) || fStack_d88 < fVar5 == (fStack_d88 == fVar5)) {
          bVar20 = 0;
        }
        else {
          bVar20 = 2;
        }
        if ((byte)(bVar20 | bVar27 | bVar29) == 0xe) {
          pcVar28[0x2c] = '\0';
          pcVar28[0x2d] = '\0';
          pcVar28[0x2e] = '\0';
          pcVar28[0x2f] = '\0';
          pcVar28[0x28] = '\0';
          pcVar28[0x29] = '\0';
          pcVar28[0x2a] = '\0';
          pcVar28[0x2b] = '\0';
          pcVar28[0x24] = '\0';
          pcVar28[0x25] = '\0';
          pcVar28[0x26] = '\0';
          pcVar28[0x27] = '\0';
          pcVar28[0x20] = '\0';
          pcVar28[0x21] = '\0';
          pcVar28[0x22] = '\0';
          pcVar28[0x23] = '\0';
          pcVar28[0x1c] = '\0';
          pcVar28[0x1d] = '\0';
          pcVar28[0x1e] = '\0';
          pcVar28[0x1f] = '\0';
          pcVar28[0x18] = '\0';
          pcVar28[0x19] = '\0';
          pcVar28[0x1a] = '\0';
          pcVar28[0x1b] = '\0';
          pcVar28[0x14] = '\0';
          pcVar28[0x15] = '\0';
          pcVar28[0x16] = '\0';
          pcVar28[0x17] = '\0';
          pcVar28[0x10] = '\0';
          pcVar28[0x11] = '\0';
          pcVar28[0x12] = '\0';
          pcVar28[0x13] = '\0';
        }
        else {
          fVar5 = pfVar23[2];
          *(float *)(pcVar28 + 0x20) = fVar5 * *(float *)(pcVar28 + 0x20);
          *(float *)(pcVar28 + 0x24) = fVar5 * *(float *)(pcVar28 + 0x24);
          *(float *)(pcVar28 + 0x28) = *(float *)(pcVar28 + 0x28) * fVar5;
          *(float *)(pcVar28 + 0x2c) = fVar5 * *(float *)(pcVar28 + 0x2c);
          fVar5 = pfVar23[2];
          *(float *)(pcVar28 + 0x10) = fVar5 * *(float *)(pcVar28 + 0x10);
          *(float *)(pcVar28 + 0x14) = fVar5 * *(float *)(pcVar28 + 0x14);
          *(float *)(pcVar28 + 0x18) = *(float *)(pcVar28 + 0x18) * fVar5;
          *(float *)(pcVar28 + 0x1c) = fVar5 * *(float *)(pcVar28 + 0x1c);
        }
      }
    case '\x01':
      fStack_724 = *(float *)(pcVar28 + 8);
      fStack_730 = fStack_724 * DAT_02dad250;
      fStack_72c = fStack_724 * DAT_02dad254;
      fStack_728 = fStack_724 * DAT_02dad258;
      fStack_724 = fStack_724 * DAT_02dad25c;
      fStack_ec0 = *(float *)(pcVar28 + 0x10) - *(float *)(pcVar28 + 0x40);
      fStack_ebc = *(float *)(pcVar28 + 0x14) - *(float *)(pcVar28 + 0x44);
      fStack_eb8 = *(float *)(pcVar28 + 0x18) - *(float *)(pcVar28 + 0x48);
      fStack_eb4 = *(float *)(pcVar28 + 0x1c) - *(float *)(pcVar28 + 0x4c);
      fStack_db0 = *(float *)(pcVar28 + 0x20) - *(float *)(pcVar28 + 0x50);
      fStack_dac = *(float *)(pcVar28 + 0x24) - *(float *)(pcVar28 + 0x54);
      fStack_da8 = *(float *)(pcVar28 + 0x28) - *(float *)(pcVar28 + 0x58);
      fStack_da4 = *(float *)(pcVar28 + 0x2c) - *(float *)(pcVar28 + 0x5c);
      fVar5 = param_1[0xc];
      *(float *)(pcVar28 + 0x40) = *(float *)(pcVar28 + 0x40) + fStack_ec0 * fVar5;
      *(float *)(pcVar28 + 0x44) = fStack_ebc * fVar5 + *(float *)(pcVar28 + 0x44);
      *(float *)(pcVar28 + 0x48) = fStack_eb8 * fVar5 + *(float *)(pcVar28 + 0x48);
      *(float *)(pcVar28 + 0x4c) = *(float *)(pcVar28 + 0x4c) + fStack_eb4 * fVar5;
      fVar5 = param_1[0xc];
      *(float *)(pcVar28 + 0x50) = fVar5 * fStack_db0 + *(float *)(pcVar28 + 0x50);
      *(float *)(pcVar28 + 0x54) = fStack_dac * fVar5 + *(float *)(pcVar28 + 0x54);
      *(float *)(pcVar28 + 0x58) = fStack_da8 * fVar5 + *(float *)(pcVar28 + 0x58);
      *(float *)(pcVar28 + 0x5c) = *(float *)(pcVar28 + 0x5c) + fStack_da4 * fVar5;
      if ((bool)local_ed5) {
        *(float *)(pcVar28 + 0x40) = *(float *)(pcVar28 + 0x40) * local_ee0;
        *(float *)(pcVar28 + 0x44) = *(float *)(pcVar28 + 0x44) * local_ee0;
        *(float *)(pcVar28 + 0x48) = local_ee0 * *(float *)(pcVar28 + 0x48);
        *(float *)(pcVar28 + 0x4c) = *(float *)(pcVar28 + 0x4c) * local_ee0;
        *(float *)(pcVar28 + 0x50) = *(float *)(pcVar28 + 0x50) * local_ee0;
        *(float *)(pcVar28 + 0x54) = *(float *)(pcVar28 + 0x54) * local_ee0;
        *(float *)(pcVar28 + 0x58) = *(float *)(pcVar28 + 0x58) * local_ee0;
        *(float *)(pcVar28 + 0x5c) = *(float *)(pcVar28 + 0x5c) * local_ee0;
      }
      else {
        fStack_db0 = fStack_db0 + *(float *)(pcVar28 + 0x50);
        fStack_dac = *(float *)(pcVar28 + 0x54) + fStack_dac;
        fStack_da8 = fStack_da8 + *(float *)(pcVar28 + 0x58);
        fStack_da4 = fStack_da4 + *(float *)(pcVar28 + 0x5c);
        fStack_ec0 = *(float *)(pcVar28 + 0x40) + fStack_ec0 + fStack_730;
        fStack_ebc = *(float *)(pcVar28 + 0x44) + fStack_ebc + fStack_72c;
        fStack_eb8 = fStack_eb8 + *(float *)(pcVar28 + 0x48) + fStack_728;
        fStack_eb4 = *(float *)(pcVar28 + 0x4c) + fStack_eb4 + fStack_724;
      }
      *(float *)(pcVar28 + 0x10) = fStack_ec0;
      *(float *)(pcVar28 + 0x14) = fStack_ebc;
      *(float *)(pcVar28 + 0x18) = fStack_eb8;
      *(float *)(pcVar28 + 0x1c) = fStack_eb4;
      *(float *)(pcVar28 + 0x20) = fStack_db0;
      *(float *)(pcVar28 + 0x24) = fStack_dac;
      *(float *)(pcVar28 + 0x28) = fStack_da8;
      *(float *)(pcVar28 + 0x2c) = fStack_da4;
      pcVar28 = pcVar28 + 0x80;
      break;
    case '\x03':
      goto LAB_007a1262;
    }
  } while( true );
LAB_007a0a64:
  FUN_007935e0(param_1,&local_d98,param_3,pfVar23,local_ef8);
  pfVar22 = (float *)((int)pfVar23 + (int)pfVar23[4]);
  pfVar21 = local_ef8 + (uint)*(ushort *)(pfVar23 + 1) * 6;
  goto LAB_0079a8c0;
LAB_007a1262:
  local_ed4 = local_ed4 + 1;
  if ((int)param_1[0x45] <= local_ed4) {
    return 1;
  }
  goto LAB_0079a872;
}

