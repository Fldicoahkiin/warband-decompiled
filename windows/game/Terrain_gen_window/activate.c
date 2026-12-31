// Terrain_gen_window::activate()  Windows 0x5eeb80

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_005eeb80(int param_1)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 ***pppuVar6;
  undefined1 ****ppppuVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  char *pcStack_238;
  undefined1 *****pppppuStack_234;
  undefined1 *****pppppuStack_230;
  undefined1 ****ppppuStack_22c;
  undefined1 *****pppppuStack_228;
  undefined1 *****pppppuStack_224;
  undefined1 *puStack_220;
  char *pcStack_21c;
  undefined1 ****ppppuStack_218;
  undefined1 *****pppppuStack_214;
  undefined1 ****ppppuStack_210;
  undefined1 ****ppppuStack_20c;
  undefined8 uStack_208;
  undefined1 *****pppppuStack_200;
  undefined1 ***pppuStack_1fc;
  undefined1 ***pppuStack_1f8;
  char acStack_1f4 [4];
  undefined1 ***pppuStack_1f0;
  undefined1 ****ppppuStack_1ec;
  undefined1 ***pppuStack_1e0;
  undefined1 ***local_1d8;
  undefined4 local_1d4;
  undefined1 **local_1d0 [7];
  undefined1 ****local_1b4;
  undefined1 **local_1a8 [12];
  undefined1 auStack_178 [28];
  undefined1 ***pppuStack_15c;
  char acStack_158 [8];
  undefined1 ***apppuStack_150 [2];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 ***apppuStack_138 [2];
  undefined1 auStack_130 [12];
  undefined1 **appuStack_124 [2];
  undefined1 **ppuStack_11c;
  undefined1 ***local_118 [22];
  undefined1 ***apppuStack_c0 [11];
  char acStack_94 [144];
  
  pppuStack_1e0 = (undefined1 ***)(acStack_94 + 0x90);
  local_1d0[0] = (undefined1 **)0x0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x164) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x168) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x16c) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
  ppppuStack_1ec = (undefined1 ****)0x5eec19;
  FUN_004ff000();
  *(undefined4 *)(param_1 + 0x14c) = 0x43160000;
  *(undefined4 *)(param_1 + 0x150) = 0x43160000;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0x1e;
  *(undefined4 *)(param_1 + 0x15c) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x170) = 3;
  *(undefined4 *)(param_1 + 0x174) = 0;
  ppppuStack_1ec = (undefined1 ****)0x5eec8c;
  FUN_0045c160();
  ppppuStack_1ec = (undefined1 ****)0x81f064;
  pppuStack_1f0 = (undefined1 ***)0x5eec9d;
  FUN_00452e60();
  pppuStack_1f0 = (undefined1 ***)local_118;
  ppppuStack_1ec = (undefined1 ****)0x0;
  acStack_1f4[0] = -0x55;
  acStack_1f4[1] = -0x14;
  acStack_1f4[2] = '^';
  acStack_1f4[3] = '\0';
  uVar4 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x178) = uVar4;
  ppppuStack_1ec = (undefined1 ****)0x5eecc0;
  FUN_00452ed0();
  ppppuStack_1ec = (undefined1 ****)0x378;
  pppuStack_1f0 = (undefined1 ***)0x5eecca;
  puVar5 = (undefined4 *)FUN_00624936();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    ppppuStack_1ec = (undefined1 ****)0x7c580c;
    pppuStack_1f0 = (undefined1 ***)0x5eece4;
    FUN_00452e60();
    ppppuStack_1ec = local_118;
    pppuStack_1f0 = local_1a8;
    local_1d0[0] = (undefined1 **)0x3;
    acStack_1f4[0] = '\x06';
    acStack_1f4[1] = -0x13;
    acStack_1f4[2] = '^';
    acStack_1f4[3] = '\0';
    local_1b4 = (undefined1 ****)FUN_004544a0();
    ppppuStack_1ec = (undefined1 ****)0x5eed11;
    FUN_004593b0();
    *puVar5 = rglContainer_widget::vftable;
    ppppuStack_1ec = (undefined1 ****)0x5eed24;
    FUN_00452e40();
    ppppuStack_1ec = local_1b4;
    puVar5[0xd9] = 0;
    puVar5[0xda] = 0;
    puVar5[0xdb] = 0;
    pppuStack_1f0 = (undefined1 ***)0x5eed42;
    FUN_00452fb0();
    puVar5[0xdc] = 0;
    *puVar5 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x2c8) = puVar5;
  if (((uint)local_1d0[0] & 2) != 0) {
    local_1d0[0] = (undefined1 **)((uint)local_1d0[0] & 0xfffffffd);
    ppppuStack_1ec = (undefined1 ****)0x5eed6f;
    FUN_00452ed0();
  }
  if (((uint)local_1d0[0] & 1) != 0) {
    ppppuStack_1ec = (undefined1 ****)0x5eed82;
    FUN_00452ed0();
  }
  ppppuVar7 = *(undefined1 *****)(param_1 + 0x2c8);
  local_1d8 = (undefined1 ***)0x3f000000;
  local_1d4 = 0;
  ppppuVar7[0x69] = (undefined1 ***)0x3f000000;
  ppppuVar7[0x6a] = (undefined1 ***)0x0;
  if (ppppuVar7[0xaa] == (undefined1 ***)0x0) {
    ppppuVar7[0x67] = (undefined1 ***)0x3f000000;
    ppppuVar7[0x68] = (undefined1 ***)0x0;
  }
  else {
    pppuStack_1f0 = (undefined1 ***)0x5eedbe;
    ppppuStack_1ec = ppppuVar7;
    (*(code *)(*ppppuVar7[0xaa])[0x1b])();
  }
  ppppuStack_1ec = (undefined1 ****)0x5eedd5;
  (*(code *)(*ppppuVar7)[0x1c])();
  local_1d8 = (undefined1 ***)0x3f000000;
  ppppuStack_1ec = &local_1d8;
  local_1d4 = 0x3f400000;
  pppuStack_1f0 = (undefined1 ***)0x5eedfb;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x74))();
  pppuStack_1f0 = (undefined1 ***)0x81f054;
  acStack_1f4[0] = '\f';
  acStack_1f4[1] = -0x12;
  acStack_1f4[2] = '^';
  acStack_1f4[3] = '\0';
  FUN_00452e60();
  pppuStack_1f0 = &ppuStack_11c;
  acStack_1f4[0] = '\x1e';
  acStack_1f4[1] = -0x12;
  acStack_1f4[2] = '^';
  acStack_1f4[3] = '\0';
  FUN_0043d1e0();
  pppuStack_1f0 = (undefined1 ***)0x5eee25;
  pppuVar6 = (undefined1 ***)FUN_0041c2b0();
  pppuStack_1f0 = (undefined1 ***)0x5eee33;
  FUN_00452ed0();
  acStack_1f4[0] = '\0';
  acStack_1f4[1] = '\0';
  acStack_1f4[2] = '\0';
  acStack_1f4[3] = '\0';
  pppuStack_1f8 = (undefined1 ***)0x5eee45;
  pppuStack_1f0 = pppuVar6;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x90))();
  pppuStack_1f8 = (undefined1 ***)&DAT_007c0dd8;
  pppuStack_1fc = (undefined1 ***)0x5eee56;
  FUN_00452e60();
  pppuStack_1f8 = appuStack_124;
  pppuStack_1fc = local_1d0;
  pppppuStack_200 = (undefined1 *****)0x5eee73;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 200))();
  pppppuStack_200 = (undefined1 *****)0x5eee7f;
  FUN_00452ed0();
  ppppuStack_1ec = (undefined1 ****)0x3ca3d70a;
  pppppuStack_200 = &ppppuStack_1ec;
  uStack_208 = (double)CONCAT44(0x5eee9f,(undefined1 ****)uStack_208);
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x7c))();
  iVar11 = *(int *)(param_1 + 0x178);
  iVar2 = *(int *)(iVar11 + 0x364);
  if (iVar2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar11 + 0x36c) - iVar2 >> 2;
  }
  pppuVar6 = *(undefined1 ****)(iVar11 + 0x368);
  if ((uint)((int)pppuVar6 - iVar2 >> 2) < uVar10) {
    *pppuVar6 = *(undefined1 ***)(param_1 + 0x2c8);
    *(undefined1 ****)(iVar11 + 0x368) = pppuVar6 + 1;
  }
  else {
    uStack_208 = (double)CONCAT44(local_1d0 + -6,1);
    ppppuStack_210 = (undefined1 ****)0x5eeef4;
    ppppuStack_20c = (undefined1 ****)pppuVar6;
    FUN_00438900();
  }
  uStack_208 = 3.1931656894060274e-306;
  FUN_00452e60();
  pppuStack_1f0 = (undefined1 ***)0x3e75c28f;
  ppppuStack_1ec = (undefined1 ****)0x3f1eb852;
  uStack_208 = (double)CONCAT44(&pppuStack_1f0,auStack_130);
  ppppuStack_20c = (undefined1 ****)0x5eef36;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  ppppuStack_20c = (undefined1 ****)0x5eef42;
  FUN_00452ed0();
  ppppuStack_20c = (undefined1 ****)0x81f034;
  ppppuStack_210 = (undefined1 ****)0x5eef53;
  FUN_00452e60();
  pcStack_21c = *(char **)(param_1 + 0x2c8);
  ppppuStack_20c = (undefined1 ****)0x3cf5c28f;
  ppppuStack_218 = apppuStack_138;
  ppppuStack_210 = (undefined1 ****)0x3f1eb852;
  pppppuStack_214 = (undefined1 *****)0x3eb851ec;
  puStack_220 = (undefined1 *)0x5eef87;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x330) = uVar4;
  ppppuStack_20c = (undefined1 ****)0x5eef9c;
  FUN_00452ed0();
  ppppuStack_20c = (undefined1 ****)0x81f024;
  *(undefined4 *)(*(int *)(param_1 + 0x330) + 0x2dc) = 1;
  ppppuStack_210 = (undefined1 ****)0x5eefbe;
  FUN_00452e60();
  pppuStack_1f8 = (undefined1 ***)0x3c23d70a;
  ppppuStack_20c = &pppuStack_1f8;
  acStack_1f4[0] = 'R';
  acStack_1f4[1] = -0x48;
  acStack_1f4[2] = '\x1e';
  acStack_1f4[3] = '?';
  ppppuStack_210 = apppuStack_138;
  pppppuStack_214 = (undefined1 *****)0x5eefef;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pppppuStack_214 = (undefined1 *****)0x5eeffb;
  FUN_00452ed0();
  pppppuStack_214 = (undefined1 *****)0x81f018;
  ppppuStack_218 = (undefined1 ****)0x5ef00c;
  FUN_00452e60();
  pppppuStack_224 = *(undefined1 ******)(param_1 + 0x2c8);
  pppppuStack_214 = (undefined1 *****)0x3cf5c28f;
  puStack_220 = auStack_140;
  ppppuStack_218 = (undefined1 ****)0x3f1eb852;
  pcStack_21c = (char *)0x3dcccccd;
  pppppuStack_228 = (undefined1 *****)0x5ef040;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x338) = uVar4;
  pppppuStack_214 = (undefined1 *****)0x5ef055;
  FUN_00452ed0();
  pppppuStack_214 = (undefined1 *****)0x81f008;
  *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x2dc) = 1;
  ppppuStack_218 = (undefined1 ****)0x5ef072;
  FUN_00452e60();
  pppppuStack_200 = (undefined1 *****)0x3e75c28f;
  pppppuStack_214 = (undefined1 *****)&pppppuStack_200;
  pppuStack_1fc = (undefined1 ***)0x3f147ae1;
  ppppuStack_218 = (undefined1 ****)auStack_140;
  pcStack_21c = (char *)0x5ef0a3;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pcStack_21c = "h";
  FUN_00452ed0();
  pcStack_21c = "3dgrass";
  puStack_220 = (undefined1 *)0x5ef0c0;
  FUN_00452e60();
  ppppuStack_22c = *(undefined1 *****)(param_1 + 0x2c8);
  pcStack_21c = (char *)0x3cf5c28f;
  pppppuStack_228 = (undefined1 *****)auStack_148;
  puStack_220 = (undefined1 *)0x3f147ae1;
  pppppuStack_224 = (undefined1 *****)0x3eb851ec;
  pppppuStack_230 = (undefined1 *****)0x5ef0f4;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x334) = uVar4;
  pcStack_21c = (char *)0x5ef109;
  FUN_00452ed0();
  pcStack_21c = "Deep water:";
  *(undefined4 *)(*(int *)(param_1 + 0x334) + 0x2dc) = 1;
  puStack_220 = (undefined1 *)0x5ef126;
  FUN_00452e60();
  pcStack_21c = (char *)&uStack_208;
  uStack_208 = 7.812499737610778e-05;
  puStack_220 = auStack_148;
  pppppuStack_224 = (undefined1 *****)0x5ef157;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pppppuStack_224 = (undefined1 *****)0x5ef163;
  FUN_00452ed0();
  pppppuStack_224 = (undefined1 *****)0x81efe8;
  pppppuStack_228 = (undefined1 *****)0x5ef174;
  FUN_00452e60();
  pppppuStack_234 = *(undefined1 ******)(param_1 + 0x2c8);
  pppppuStack_224 = (undefined1 *****)0x3cf5c28f;
  pppppuStack_230 = (undefined1 *****)apppuStack_150;
  pppppuStack_228 = (undefined1 *****)0x3f147ae1;
  ppppuStack_22c = (undefined1 ****)0x3dcccccd;
  pcStack_238 = (char *)0x5ef1a8;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x33c) = uVar4;
  pppppuStack_224 = (undefined1 *****)0x5ef1bd;
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1 + 0x33c) + 0x2dc) = 1;
  iVar11 = 0;
  do {
    uStack_208 = (double)((float)iVar11 * 0.04);
    ppppuStack_1ec = (undefined1 ****)((float)iVar11 * 0.04 + 0.07);
    if (iVar11 == 0) {
      pppppuStack_224 = (undefined1 *****)0x81efd8;
    }
    else {
      pppppuStack_224 = (undefined1 *****)0x81efcc;
      if (iVar11 != 1) {
        pppppuStack_224 = (undefined1 *****)0x81efc0;
      }
    }
    pppppuStack_228 = (undefined1 *****)0x5ef212;
    FUN_00452e60();
    ppppuStack_210 = (undefined1 ****)0x3cf5c28f;
    pppppuStack_224 = &ppppuStack_210;
    ppppuStack_20c = ppppuStack_1ec;
    pppppuStack_228 = (undefined1 *****)apppuStack_150;
    ppppuStack_22c = (undefined1 ****)0x5ef241;
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
    ppppuStack_22c = (undefined1 ****)0x5ef24d;
    FUN_00452ed0();
    ppppuStack_22c = (undefined1 ****)0x81efb4;
    pppppuStack_230 = (undefined1 *****)0x5ef25e;
    FUN_00452e60();
    pcStack_238 = acStack_158;
    pppppuStack_230 =
         (undefined1 *****)
         (float)((float10)(double)CONCAT44(ppppuStack_20c,ppppuStack_210) +
                (float10)0.05999999865889549);
    ppppuStack_22c = (undefined1 ****)0x3cf5c28f;
    pppppuStack_234 = (undefined1 *****)0x3ec28f5c;
    ppppuStack_210 = (undefined1 ****)pppppuStack_230;
    uVar4 = FUN_005c5680(*(undefined4 *)(param_1 + 0x2c8));
    *(undefined4 *)(param_1 + 0x324 + iVar11 * 4) = uVar4;
    ppppuStack_22c = (undefined1 ****)0x5ef2b4;
    FUN_00452ed0();
    ppppuStack_22c = (undefined1 ****)0x2f8;
    pppppuStack_230 = (undefined1 *****)0x5ef2be;
    puVar5 = (undefined4 *)FUN_00624936();
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      ppppuStack_22c = (undefined1 ****)0x5ef2ce;
      FUN_004593b0();
      puVar5[0xb4] = 0;
      *(undefined1 *)((int)puVar5 + 0x1f2) = 0;
      *puVar5 = rglText_box::vftable;
      puVar5[0xb6] = 0;
      puVar5[0xb8] = DAT_008b84c8;
      puVar5[0xb9] = DAT_008b84cc;
      *(undefined1 *)(puVar5 + 0xbc) = 0;
      *(undefined1 *)(puVar5 + 0xba) = 0;
      *(undefined1 *)((int)puVar5 + 0x2e9) = 0;
      *(undefined1 *)((int)puVar5 + 0x2ea) = 0;
      puVar5[0xbb] = 0x1c;
    }
    ppppuStack_22c = &pppuStack_1f0;
    pppuStack_1f0 = (undefined1 ***)0x3dcccccd;
    ppppuStack_1ec = ppppuStack_210;
    *(undefined4 **)(param_1 + 0x318 + iVar11 * 4) = puVar5;
    pppppuStack_230 = (undefined1 *****)0x5ef34d;
    FUN_00456bf0();
    uStack_208._4_4_ = 0x3e666666;
    ppppuStack_22c = (undefined1 ****)((int)&uStack_208 + 4);
    pppppuStack_200 = (undefined1 *****)0x3ccccccd;
    pppppuStack_230 = (undefined1 *****)0x5ef374;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar11 * 4) + 0x74))();
    pppppuStack_230 = (undefined1 *****)0x813d74;
    pppppuStack_234 = (undefined1 *****)0x5ef385;
    FUN_00452e60();
    pppppuStack_230 = (undefined1 *****)&pppuStack_15c;
    pppppuStack_234 = (undefined1 *****)0x5ef397;
    FUN_0043d1e0();
    pppppuStack_230 = (undefined1 *****)0x5ef39e;
    ppppuVar7 = (undefined1 ****)FUN_0041c2b0();
    pppppuStack_230 = (undefined1 *****)0x5ef3ac;
    FUN_00452ed0();
    pppppuStack_230 = (undefined1 *****)0x813d60;
    pppppuStack_234 = (undefined1 *****)0x5ef3ba;
    FUN_00452e60();
    pppppuStack_230 = &ppppuStack_1ec;
    pppppuStack_234 = (undefined1 *****)0x5ef3c9;
    FUN_0043d1e0();
    pppppuStack_230 = (undefined1 *****)0x5ef3d0;
    pcVar8 = (char *)FUN_0041c2b0();
    pppppuStack_230 = (undefined1 *****)0x5ef3db;
    FUN_00452ed0();
    pppppuStack_230 = (undefined1 *****)0x3ed55556;
    pppppuStack_234 = (undefined1 *****)0x5ef3ec;
    FUN_004dbfc0();
    pppppuStack_230 = (undefined1 *****)0x3ed55556;
    pppppuStack_234 = (undefined1 *****)0x5ef3fd;
    FUN_004dbfc0();
    pppppuStack_234 = (undefined1 *****)0x4;
    pcStack_238 = (char *)0x5ef411;
    pppppuStack_230 = (undefined1 *****)ppppuVar7;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar11 * 4) + 0x94))();
    pcStack_238 = pcVar8;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar11 * 4) + 0x94))(3);
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xf0))(*(undefined4 *)(param_1 + 0x318 + iVar11 * 4))
    ;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 3);
  uStack_208._0_4_ = (undefined1 ****)0x0;
  puVar5 = (undefined4 *)(param_1 + 0x2d8);
  do {
    ppppuVar7 = (undefined1 ****)uStack_208;
    pppppuStack_228 = (undefined1 *****)apppuStack_c0;
    ppppuStack_22c = (undefined1 ****)0x5ef46e;
    pppppuStack_224 = (undefined1 *****)(undefined1 ****)uStack_208;
    FUN_0058e340();
    pppppuStack_224 = (undefined1 *****)apppuStack_c0;
    pppppuStack_228 = (undefined1 *****)0x5ef482;
    FUN_00452e60();
    pppuStack_1fc = (undefined1 ***)0x3d4ccccd;
    fVar3 = (float)(int)(undefined1 ****)uStack_208;
    pppppuStack_224 = (undefined1 *****)&pppuStack_1fc;
    pppppuStack_228 = (undefined1 *****)&pppuStack_1e0;
    pppuStack_1f8 = (undefined1 ***)(fVar3 * 0.04 + 0.2);
    ppppuStack_22c = (undefined1 ****)0x5ef4be;
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
    pppppuStack_224 = (undefined1 *****)0x5ef4c7;
    FUN_00452ed0();
    pppppuStack_230 = *(undefined1 ******)(param_1 + 0x2c8);
    pppppuStack_224 = (undefined1 *****)0x3f800000;
    pppppuStack_228 = (undefined1 *****)(fVar3 * 0.04 + 0.19);
    ppppuStack_22c = (undefined1 ****)0x3e6b851f;
    pppppuStack_234 = (undefined1 *****)0x5ef4fb;
    ppppuStack_1ec = (undefined1 ****)pppppuStack_228;
    uVar4 = FUN_005c5c90();
    uStack_208._0_4_ = (undefined1 ****)((int)ppppuVar7 + 1);
    *puVar5 = uVar4;
    puVar5 = puVar5 + 1;
  } while ((int)(undefined1 ****)uStack_208 < 6);
  pppppuStack_224 = (undefined1 *****)0x81ef98;
  pppppuStack_228 = (undefined1 *****)0x5ef51e;
  FUN_00452e60();
  pppppuStack_234 = *(undefined1 ******)(param_1 + 0x2c8);
  pppppuStack_224 = (undefined1 *****)0x3d0f5c29;
  pppppuStack_230 = (undefined1 *****)&pppuStack_1e0;
  pppppuStack_228 = (undefined1 *****)0x3ca3d70a;
  ppppuStack_22c = (undefined1 ****)0x3d8f5c29;
  pcStack_238 = (char *)0x5ef54f;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x348) = uVar4;
  pppppuStack_224 = (undefined1 *****)0x5ef561;
  FUN_00452ed0();
  pppppuStack_224 = (undefined1 *****)0x81ef90;
  pppppuStack_228 = (undefined1 *****)0x5ef56f;
  FUN_00452e60();
  pppppuStack_234 = *(undefined1 ******)(param_1 + 0x2c8);
  pppppuStack_224 = (undefined1 *****)0x3ce56042;
  pppppuStack_230 = (undefined1 *****)&pppuStack_1e0;
  pppppuStack_228 = (undefined1 *****)0x3c23d70a;
  ppppuStack_22c = (undefined1 ****)0x3ea8f5c3;
  pcStack_238 = (char *)0x5ef5a0;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x34c) = uVar4;
  pppppuStack_224 = (undefined1 *****)0x5ef5b2;
  FUN_00452ed0();
  pppppuStack_224 = (undefined1 *****)&DAT_0081ef88;
  pppppuStack_228 = (undefined1 *****)0x5ef5c0;
  FUN_00452e60();
  pcStack_238 = *(char **)(param_1 + 0x2c8);
  pppppuStack_224 = (undefined1 *****)0x3ca3d70a;
  pppppuStack_234 = (undefined1 *****)&pppuStack_1e0;
  pppppuStack_228 = (undefined1 *****)0x3f000000;
  ppppuStack_22c = (undefined1 ****)0x3f3851ec;
  pppppuStack_230 = (undefined1 *****)0x0;
  uVar4 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x2cc) = uVar4;
  pppppuStack_224 = (undefined1 *****)0x5ef609;
  FUN_00452ed0();
  pppuStack_1fc = (undefined1 ***)0x3ca3d70a;
  pppuStack_1f8 = (undefined1 ***)0x3ca3d70a;
  pppppuStack_224 = (undefined1 *****)&pppuStack_1fc;
  pppppuStack_228 = (undefined1 *****)0x5ef629;
  (**(code **)(**(int **)(param_1 + 0x2cc) + 0x7c))();
  pppppuStack_228 = (undefined1 *****)&DAT_0081ef80;
  ppppuStack_22c = (undefined1 ****)0x5ef637;
  FUN_00452e60();
  pcStack_238 = *(char **)(param_1 + 0x2c8);
  pppppuStack_228 = (undefined1 *****)0x3ccccccd;
  pppppuStack_234 = (undefined1 *****)(local_1d0 + -5);
  ppppuStack_22c = (undefined1 ****)0x3f2f5c29;
  pppppuStack_230 = (undefined1 *****)0x3dcccccd;
  uVar4 = FUN_005c5730();
  *(undefined4 *)(param_1 + 0x2d0) = uVar4;
  pppppuStack_228 = (undefined1 *****)0x5ef67a;
  FUN_00452ed0();
  pppppuStack_228 = (undefined1 *****)0x81ef74;
  ppppuStack_22c = (undefined1 ****)0x5ef688;
  FUN_00452e60();
  pcStack_238 = *(char **)(param_1 + 0x2c8);
  pppppuStack_228 = (undefined1 *****)0x3ccccccd;
  pppppuStack_234 = (undefined1 *****)(local_1d0 + -5);
  ppppuStack_22c = (undefined1 ****)0x3f2f5c29;
  pppppuStack_230 = (undefined1 *****)0x3e800000;
  uVar4 = FUN_005c5730();
  *(undefined4 *)(param_1 + 0x2d4) = uVar4;
  pppppuStack_228 = (undefined1 *****)0x5ef6cb;
  FUN_00452ed0();
  pppppuStack_228 = (undefined1 *****)0x81ef68;
  ppppuStack_22c = (undefined1 ****)0x5ef6d9;
  FUN_00452e60();
  pppppuStack_200 = (undefined1 *****)0x3cf5c28f;
  pppppuStack_228 = (undefined1 *****)&pppppuStack_200;
  pppuStack_1fc = (undefined1 ***)0x3efae148;
  ppppuStack_22c = (undefined1 ****)(local_1d0 + -5);
  pppppuStack_230 = (undefined1 *****)0x5ef707;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pppppuStack_230 = (undefined1 *****)0x5ef710;
  FUN_00452ed0();
  pppppuStack_230 = (undefined1 *****)0x81ef54;
  pppppuStack_234 = (undefined1 *****)0x5ef71e;
  FUN_00452e60();
  pppppuStack_230 = (undefined1 *****)&uStack_208;
  uStack_208 = 5.004884553272859e-05;
  pppppuStack_234 = &ppppuStack_1ec;
  pcStack_238 = (char *)0x5ef74c;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pcStack_238 = (char *)0x5ef755;
  FUN_00452ed0();
  pcStack_238 = "region type";
  FUN_00452e60();
  pcStack_238 = (char *)0x3f800000;
  uVar4 = FUN_005c6180(*(undefined4 *)(param_1 + 0x2c8),acStack_1f4,0x3e6b851f,0x3efae148);
  *(undefined4 *)(param_1 + 0x340) = uVar4;
  pcStack_238 = (char *)0x5ef7a2;
  FUN_00452ed0();
  puVar5 = &DAT_008150d4;
  do {
    pcStack_238 = acStack_94;
    FUN_0058e1a0(*puVar5);
    pcStack_238 = acStack_94;
    FUN_00452e60();
    pcStack_238 = acStack_1f4;
    (**(code **)(**(int **)(param_1 + 0x340) + 0x100))();
    pcStack_238 = (char *)0x5ef7f2;
    FUN_00452ed0();
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < 0x8150f4);
  pcStack_238 = "region detail";
  FUN_00452e60();
  pcStack_238 = (char *)0x3f800000;
  uVar4 = FUN_005c6180(*(undefined4 *)(param_1 + 0x2c8),acStack_1f4,0x3e6b851f,0x3f0a3d71);
  *(undefined4 *)(param_1 + 0x344) = uVar4;
  pcStack_238 = (char *)0x5ef84a;
  FUN_00452ed0();
  pcStack_238 = "2 meters";
  FUN_00452e60();
  pcStack_238 = acStack_1f4;
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))();
  FUN_00452ed0();
  FUN_00452e60("3 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&pppuStack_1f8);
  FUN_00452ed0();
  FUN_00452e60("4 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&pppuStack_1fc);
  FUN_00452ed0();
  FUN_00452e60("5 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&pppppuStack_200);
  FUN_00452ed0();
  iVar11 = FUN_00624936(0x588);
  if (iVar11 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005dcb10();
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar4;
  iVar11 = FUN_00624936(0x374);
  if (iVar11 == 0) {
    uVar4 = 0;
  }
  else {
    puStack_220 = (undefined1 *)0x43480000;
    pcStack_21c = (char *)0x43480000;
    ppppuStack_20c = (undefined1 ****)0xc3480000;
    uStack_208 = (double)CONCAT44(uStack_208._4_4_,0xc3480000);
    ppppuStack_210 = (undefined1 ****)0x0;
    ppppuStack_22c = (undefined1 ****)0x6;
    pppppuStack_234 = (undefined1 *****)0x6;
    uVar4 = FUN_0050e160(&ppppuStack_20c,&puStack_220,&pppppuStack_234,&ppppuStack_22c,
                         &ppppuStack_210);
  }
  ppppuStack_210 = (undefined1 ****)0x447a0000;
  ppppuStack_22c = (undefined1 ****)0x43fa0000;
  *(undefined4 *)(param_1 + 0x2c4) = uVar4;
  pppppuStack_234 = (undefined1 *****)0xff405060;
  FUN_004fcd70(&ppppuStack_22c,&ppppuStack_210,&pppppuStack_234);
  puStack_220 = (undefined1 *)0x0;
  pcStack_21c = (char *)0x0;
  *(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x2d0) = *(undefined4 *)(param_1 + 0x2c4);
  FUN_00456bf0(&puStack_220);
  puStack_220 = (undefined1 *)0x3f000000;
  pcStack_21c = (char *)0x3f400000;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x74))(&puStack_220);
  puVar1 = (uint *)(*(int *)(param_1 + 0x17c) + 0x4b0);
  *puVar1 = *puVar1 | 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x4b4) = 0xff111133;
  *(undefined4 *)(param_1 + 0x2a0) = 0x3f32b8c3;
  *(undefined4 *)(param_1 + 0x298) = 0x40000000;
  *(undefined1 *)(param_1 + 0x180) = 1;
  *(undefined4 *)(param_1 + 0x29c) = 0x447a0000;
  fVar13 = (float10)FUN_0062a2a0();
  pcStack_238 = (char *)(float)fVar13;
  *(float *)(param_1 + 0x288) = (float)pcStack_238 * -2.0;
  *(float *)(param_1 + 0x28c) = (float)pcStack_238 + (float)pcStack_238;
  *(float *)(param_1 + 0x294) = (float)pcStack_238 * -2.0 * 1.5;
  *(float *)(param_1 + 0x290) = ((float)pcStack_238 + (float)pcStack_238) * 1.5;
  FUN_00417b70();
  puVar5 = (undefined4 *)(param_1 + 0x180);
  puVar12 = (undefined4 *)(*(int *)(param_1 + 0x17c) + 0x34c);
  for (iVar11 = 0x4a; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar12 = puVar12 + 1;
  }
  iVar11 = *(int *)(param_1 + 0x178);
  iVar2 = *(int *)(iVar11 + 0x364);
  pcStack_238 = *(char **)(param_1 + 0x17c);
  if (iVar2 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(int *)(iVar11 + 0x36c) - iVar2 >> 2;
  }
  puVar5 = *(undefined4 **)(iVar11 + 0x368);
  if ((uint)((int)puVar5 - iVar2 >> 2) < uVar10) {
    *puVar5 = pcStack_238;
    *(undefined4 **)(iVar11 + 0x368) = puVar5 + 1;
  }
  else {
    FUN_00438900(puVar5,1,&pcStack_238);
  }
  piVar9 = (int *)FUN_0044b400(9);
  FUN_00452e60("prtcl_drop");
  FUN_0043d1e0(&uStack_208);
  pppppuStack_230 = (undefined1 *****)FUN_0041c2b0();
  iVar11 = piVar9[0x42];
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = piVar9[0x44] - iVar11 >> 2;
  }
  puVar5 = (undefined4 *)piVar9[0x43];
  if ((uint)((int)puVar5 - iVar11 >> 2) < uVar10) {
    *puVar5 = pppppuStack_230;
    piVar9[0x43] = (int)(puVar5 + 1);
  }
  else {
    FUN_00438900(puVar5,1,&pppppuStack_230);
  }
  (**(code **)(*piVar9 + 0x10))();
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x278) = 0;
  pppppuStack_224 = (undefined1 *****)0x0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  puStack_220 = (undefined1 *)0x0;
  pcStack_21c = (char *)0x0;
  *(undefined4 *)(param_1 + 0x280) = 0x41200000;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 700) = 0x3f800000;
  *(undefined1 *****)(param_1 + 0x284) = ppppuStack_218;
  *(undefined4 *)(param_1 + 0x2c0) = 0x437a0000;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined1 *****)(param_1 + 0x2b4) = ppppuStack_218;
  FUN_0058e680();
  FUN_00452e40();
  FUN_0058e2d0(auStack_178);
  (**(code **)(**(int **)(param_1 + 0x2cc) + 200))(&pppppuStack_224,auStack_178);
  FUN_00452ed0();
  FUN_0058ee10();
  DAT_0087ab04 = 1;
  return;
}

