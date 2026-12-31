// Terrain_gen_window::activate()  Windows 0x5eeb80

void __fastcall FUN_005eeb80(int param_1)

{
  int iVar1;
  undefined1 **ppuVar2;
  uint **ppuVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  float10 extraout_ST0;
  uint *puStack_238;
  undefined4 uStack_234;
  undefined1 auStack_226 [2];
  uint **ppuStack_224;
  undefined1 *puStack_220;
  char *pcStack_21c;
  uint *puStack_218;
  uint **ppuStack_214;
  uint *puStack_210;
  undefined1 **ppuStack_20c;
  undefined8 uStack_208;
  uint *puStack_200;
  uint *puStack_1fc;
  undefined1 *puStack_1f8;
  uint uStack_1f4;
  undefined1 *puStack_1e0;
  uint local_1d0 [7];
  undefined4 *local_1b4;
  undefined4 auStack_178 [7];
  undefined1 auStack_15c [4];
  uint auStack_158 [4];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  uint auStack_138 [2];
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [8];
  undefined1 auStack_11c [92];
  uint *apuStack_c0 [11];
  uint auStack_94 [36];
  
  puStack_1e0 = (undefined1 *)(auStack_94 + 0x24);
  local_1d0[0] = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x164) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x168) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(uint *)(param_1 + 0x16c) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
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
  FUN_0045c160(0x86c2a8);
  FUN_00452e60();
  uStack_1f4 = 0x5eecab;
  uVar4 = FUN_005beb10();
  *(undefined4 *)(param_1 + 0x178) = uVar4;
  FUN_00452ed0();
  puVar5 = (undefined4 *)FUN_00624936(0x378);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00452e60();
    local_1d0[0] = 3;
    uStack_1f4 = 0x5eed06;
    local_1b4 = (undefined4 *)FUN_004544a0();
    FUN_004593b0();
    *puVar5 = rglContainer_widget::vftable;
    FUN_00452e40(puVar5 + 0xb4);
    puVar5[0xd9] = 0;
    puVar5[0xda] = 0;
    puVar5[0xdb] = 0;
    FUN_00452fb0(puVar5 + 0xb4,local_1b4);
    puVar5[0xdc] = 0;
    *puVar5 = rglBoard_widget::vftable;
  }
  *(undefined4 **)(param_1 + 0x2c8) = puVar5;
  if ((local_1d0[0] & 2) != 0) {
    local_1d0[0] = local_1d0[0] & 0xfffffffd;
    FUN_00452ed0();
  }
  if ((local_1d0[0] & 1) != 0) {
    FUN_00452ed0();
  }
  piVar7 = *(int **)(param_1 + 0x2c8);
  piVar7[0x69] = 0x3f000000;
  piVar7[0x6a] = 0;
  if ((int *)piVar7[0xaa] == (int *)0x0) {
    piVar7[0x67] = 0x3f000000;
    piVar7[0x68] = 0;
  }
  else {
    (**(code **)(*(int *)piVar7[0xaa] + 0x6c))();
  }
  (**(code **)(*piVar7 + 0x70))();
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x74))();
  uStack_1f4 = 0x5eee0c;
  FUN_00452e60();
  uStack_1f4 = 0x5eee1e;
  FUN_0043d1e0(auStack_11c);
  FUN_0041c2b0();
  FUN_00452ed0();
  uStack_1f4 = 0;
  puStack_1f8 = (undefined1 *)0x5eee45;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x90))();
  puStack_1f8 = &DAT_007c0dd8;
  puStack_1fc = (uint *)0x5eee56;
  FUN_00452e60();
  puStack_1f8 = auStack_124;
  puStack_1fc = local_1d0;
  puStack_200 = (uint *)0x5eee73;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 200))();
  puStack_200 = (uint *)0x5eee7f;
  FUN_00452ed0();
  puStack_200 = local_1d0 + -7;
  uStack_208 = (double)CONCAT44(0x5eee9f,(uint **)uStack_208);
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x7c))();
  iVar9 = *(int *)(param_1 + 0x178);
  iVar1 = *(int *)(iVar9 + 0x364);
  if (iVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(iVar9 + 0x36c) - iVar1 >> 2;
  }
  ppuVar2 = *(undefined1 ***)(iVar9 + 0x368);
  if ((uint)((int)ppuVar2 - iVar1 >> 2) < uVar8) {
    *ppuVar2 = *(undefined1 **)(param_1 + 0x2c8);
    *(undefined1 ***)(iVar9 + 0x368) = ppuVar2 + 1;
  }
  else {
    uStack_208 = (double)CONCAT44(local_1d0 + -6,1);
    puStack_210 = (uint *)0x5eeef4;
    ppuStack_20c = ppuVar2;
    FUN_00438900();
  }
  uStack_208 = 3.1931656894060274e-306;
  FUN_00452e60();
  uStack_208 = (double)CONCAT44(local_1d0 + -8,auStack_130);
  ppuStack_20c = (undefined1 **)0x5eef36;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  ppuStack_20c = (undefined1 **)0x5eef42;
  FUN_00452ed0();
  ppuStack_20c = (undefined1 **)0x81f034;
  puStack_210 = (uint *)0x5eef53;
  FUN_00452e60();
  pcStack_21c = *(char **)(param_1 + 0x2c8);
  ppuStack_20c = (undefined1 **)0x3cf5c28f;
  puStack_218 = auStack_138;
  puStack_210 = (uint *)0x3f1eb852;
  ppuStack_214 = (uint **)0x3eb851ec;
  puStack_220 = (undefined1 *)0x5eef87;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x330) = uVar4;
  ppuStack_20c = (undefined1 **)0x5eef9c;
  FUN_00452ed0();
  ppuStack_20c = (undefined1 **)0x81f024;
  *(undefined4 *)(*(int *)(param_1 + 0x330) + 0x2dc) = 1;
  puStack_210 = (uint *)0x5eefbe;
  FUN_00452e60();
  puStack_1f8 = (undefined1 *)0x3c23d70a;
  ppuStack_20c = &puStack_1f8;
  uStack_1f4 = 0x3f1eb852;
  puStack_210 = auStack_138;
  ppuStack_214 = (uint **)0x5eefef;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  ppuStack_214 = (uint **)0x5eeffb;
  FUN_00452ed0();
  ppuStack_214 = (uint **)0x81f018;
  puStack_218 = (uint *)0x5ef00c;
  FUN_00452e60();
  ppuStack_224 = *(uint ***)(param_1 + 0x2c8);
  ppuStack_214 = (uint **)0x3cf5c28f;
  puStack_220 = auStack_140;
  puStack_218 = (uint *)0x3f1eb852;
  pcStack_21c = (char *)0x3dcccccd;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x338) = uVar4;
  ppuStack_214 = (uint **)0x5ef055;
  FUN_00452ed0();
  ppuStack_214 = (uint **)0x81f008;
  *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x2dc) = 1;
  puStack_218 = (uint *)0x5ef072;
  FUN_00452e60();
  puStack_200 = (uint *)0x3e75c28f;
  ppuStack_214 = &puStack_200;
  puStack_1fc = (uint *)0x3f147ae1;
  puStack_218 = (uint *)auStack_140;
  pcStack_21c = (char *)0x5ef0a3;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  pcStack_21c = "h";
  FUN_00452ed0();
  pcStack_21c = "3dgrass";
  puStack_220 = (undefined1 *)0x5ef0c0;
  FUN_00452e60();
  pcStack_21c = (char *)0x3cf5c28f;
  puStack_220 = (undefined1 *)0x3f147ae1;
  ppuStack_224 = (uint **)0x3eb851ec;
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
  ppuStack_224 = (uint **)0x5ef157;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  ppuStack_224 = (uint **)0x5ef163;
  FUN_00452ed0();
  ppuStack_224 = (uint **)0x81efe8;
  FUN_00452e60();
  uStack_234 = *(undefined1 ***)(param_1 + 0x2c8);
  ppuStack_224 = (uint **)0x3cf5c28f;
  puStack_238 = (uint *)0x5ef1a8;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x33c) = uVar4;
  ppuStack_224 = (uint **)0x5ef1bd;
  FUN_00452ed0();
  *(undefined4 *)(*(int *)(param_1 + 0x33c) + 0x2dc) = 1;
  iVar9 = 0;
  do {
    uStack_208 = (double)((float)iVar9 * 0.04);
    if (iVar9 == 0) {
      ppuStack_224 = (uint **)0x81efd8;
    }
    else {
      ppuStack_224 = (uint **)0x81efcc;
      if (iVar9 != 1) {
        ppuStack_224 = (uint **)0x81efc0;
      }
    }
    ppuVar2 = (undefined1 **)((float)iVar9 * 0.04 + 0.07);
    FUN_00452e60();
    ppuStack_20c = ppuVar2;
    puStack_210 = (uint *)0x3cf5c28f;
    ppuStack_224 = &puStack_210;
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
    FUN_00452ed0();
    FUN_00452e60();
    puStack_238 = auStack_158;
    puStack_210 = (uint *)(float)((float10)(double)CONCAT44(ppuStack_20c,puStack_210) +
                                 (float10)0.05999999865889549);
    uStack_234 = (undefined1 **)0x3ec28f5c;
    uVar4 = FUN_005c5680(*(undefined4 *)(param_1 + 0x2c8));
    *(undefined4 *)(param_1 + 0x324 + iVar9 * 4) = uVar4;
    FUN_00452ed0();
    puVar5 = (undefined4 *)FUN_00624936(0x2f8);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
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
    *(undefined4 **)(param_1 + 0x318 + iVar9 * 4) = puVar5;
    FUN_00456bf0();
    uStack_208._4_4_ = 0x3e666666;
    puStack_200 = (uint *)0x3ccccccd;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar9 * 4) + 0x74))();
    uStack_234 = (undefined1 **)0x5ef385;
    FUN_00452e60();
    uStack_234 = (undefined1 **)0x5ef397;
    FUN_0043d1e0(auStack_15c);
    FUN_0041c2b0();
    FUN_00452ed0();
    uStack_234 = (undefined1 **)0x5ef3ba;
    FUN_00452e60();
    uStack_234 = (undefined1 **)0x5ef3c9;
    FUN_0043d1e0(local_1d0 + -7);
    puVar6 = (uint *)FUN_0041c2b0();
    FUN_00452ed0();
    uStack_234 = (undefined1 **)0x5ef3ec;
    FUN_004dbfc0();
    uStack_234 = (undefined1 **)0x5ef3fd;
    FUN_004dbfc0();
    uStack_234 = (undefined1 **)0x4;
    puStack_238 = (uint *)0x5ef411;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar9 * 4) + 0x94))();
    puStack_238 = puVar6;
    (**(code **)(**(int **)(param_1 + 0x318 + iVar9 * 4) + 0x94))(3);
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xf0))(*(undefined4 *)(param_1 + 0x318 + iVar9 * 4));
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  uStack_208._0_4_ = (uint **)0x0;
  puVar5 = (undefined4 *)(param_1 + 0x2d8);
  do {
    ppuVar3 = (uint **)uStack_208;
    ppuStack_224 = (uint **)uStack_208;
    FUN_0058e340();
    ppuStack_224 = apuStack_c0;
    FUN_00452e60();
    puStack_1fc = (uint *)0x3d4ccccd;
    ppuStack_224 = &puStack_1fc;
    puStack_1f8 = (undefined1 *)((float)(int)(uint **)uStack_208 * 0.04 + 0.2);
    (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
    ppuStack_224 = (uint **)0x5ef4c7;
    FUN_00452ed0();
    ppuStack_224 = (uint **)0x3f800000;
    uStack_234 = (undefined1 **)0x5ef4fb;
    uVar4 = FUN_005c5c90();
    uStack_208._0_4_ = (uint **)((int)ppuVar3 + 1);
    *puVar5 = uVar4;
    puVar5 = puVar5 + 1;
  } while ((int)(uint **)uStack_208 < 6);
  ppuStack_224 = (uint **)0x81ef98;
  FUN_00452e60();
  uStack_234 = *(undefined1 ***)(param_1 + 0x2c8);
  ppuStack_224 = (uint **)0x3d0f5c29;
  puStack_238 = (uint *)0x5ef54f;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x348) = uVar4;
  ppuStack_224 = (uint **)0x5ef561;
  FUN_00452ed0();
  ppuStack_224 = (uint **)0x81ef90;
  FUN_00452e60();
  uStack_234 = *(undefined1 ***)(param_1 + 0x2c8);
  ppuStack_224 = (uint **)0x3ce56042;
  puStack_238 = (uint *)0x5ef5a0;
  uVar4 = FUN_005c5680();
  *(undefined4 *)(param_1 + 0x34c) = uVar4;
  ppuStack_224 = (uint **)0x5ef5b2;
  FUN_00452ed0();
  ppuStack_224 = (uint **)&DAT_0081ef88;
  FUN_00452e60();
  puStack_238 = *(uint **)(param_1 + 0x2c8);
  ppuStack_224 = (uint **)0x3ca3d70a;
  uStack_234 = &puStack_1e0;
  uVar4 = FUN_0057e730();
  *(undefined4 *)(param_1 + 0x2cc) = uVar4;
  ppuStack_224 = (uint **)0x5ef609;
  FUN_00452ed0();
  puStack_1fc = (uint *)0x3ca3d70a;
  puStack_1f8 = (undefined1 *)0x3ca3d70a;
  ppuStack_224 = &puStack_1fc;
  (**(code **)(**(int **)(param_1 + 0x2cc) + 0x7c))();
  FUN_00452e60();
  puStack_238 = *(uint **)(param_1 + 0x2c8);
  uStack_234 = (undefined1 **)(local_1d0 + -5);
  uVar4 = FUN_005c5730();
  *(undefined4 *)(param_1 + 0x2d0) = uVar4;
  FUN_00452ed0();
  FUN_00452e60();
  puStack_238 = *(uint **)(param_1 + 0x2c8);
  uStack_234 = (undefined1 **)(local_1d0 + -5);
  uVar4 = FUN_005c5730();
  *(undefined4 *)(param_1 + 0x2d4) = uVar4;
  FUN_00452ed0();
  FUN_00452e60();
  puStack_200 = (uint *)0x3cf5c28f;
  puStack_1fc = (uint *)0x3efae148;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  FUN_00452ed0();
  uStack_234 = (undefined1 **)0x5ef71e;
  FUN_00452e60();
  uStack_208 = 5.004884553272859e-05;
  uStack_234 = (undefined1 **)(local_1d0 + -7);
  puStack_238 = (uint *)0x5ef74c;
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0xd4))();
  puStack_238 = (uint *)0x5ef755;
  FUN_00452ed0();
  puStack_238 = (uint *)0x81ef44;
  FUN_00452e60();
  puStack_238 = (uint *)0x3f800000;
  uVar4 = FUN_005c6180(*(undefined4 *)(param_1 + 0x2c8),&uStack_1f4,0x3e6b851f,0x3efae148);
  *(undefined4 *)(param_1 + 0x340) = uVar4;
  puStack_238 = (uint *)0x5ef7a2;
  FUN_00452ed0();
  puVar5 = &DAT_008150d4;
  do {
    puStack_238 = auStack_94;
    FUN_0058e1a0(*puVar5);
    puStack_238 = auStack_94;
    FUN_00452e60();
    puStack_238 = &uStack_1f4;
    (**(code **)(**(int **)(param_1 + 0x340) + 0x100))();
    puStack_238 = (uint *)0x5ef7f2;
    FUN_00452ed0();
    puVar5 = puVar5 + 1;
  } while ((int)puVar5 < 0x8150f4);
  puStack_238 = (uint *)0x81ef34;
  FUN_00452e60();
  puStack_238 = (uint *)0x3f800000;
  uVar4 = FUN_005c6180(*(undefined4 *)(param_1 + 0x2c8),&uStack_1f4,0x3e6b851f,0x3f0a3d71);
  *(undefined4 *)(param_1 + 0x344) = uVar4;
  puStack_238 = (uint *)0x5ef84a;
  FUN_00452ed0();
  puStack_238 = (uint *)0x81ef28;
  FUN_00452e60();
  puStack_238 = &uStack_1f4;
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))();
  FUN_00452ed0();
  FUN_00452e60("3 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&puStack_1f8);
  FUN_00452ed0();
  FUN_00452e60("4 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&puStack_1fc);
  FUN_00452ed0();
  FUN_00452e60("5 meters");
  (**(code **)(**(int **)(param_1 + 0x344) + 0x100))(&puStack_200);
  FUN_00452ed0();
  iVar9 = FUN_00624936(0x588);
  if (iVar9 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_005dcb10();
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar4;
  iVar9 = FUN_00624936(0x374);
  if (iVar9 == 0) {
    uVar4 = 0;
  }
  else {
    puStack_220 = (undefined1 *)0x43480000;
    pcStack_21c = (char *)0x43480000;
    ppuStack_20c = (undefined1 **)0xc3480000;
    uStack_208 = (double)CONCAT44(uStack_208._4_4_,0xc3480000);
    puStack_210 = (uint *)0x0;
    uStack_234 = (undefined1 **)0x6;
    uVar4 = FUN_0050e160(&ppuStack_20c,&puStack_220,&uStack_234,auStack_226 + -6,&puStack_210);
  }
  puStack_210 = (uint *)0x447a0000;
  *(undefined4 *)(param_1 + 0x2c4) = uVar4;
  uStack_234 = (undefined1 **)0xff405060;
  FUN_004fcd70(auStack_226 + -6,&puStack_210,&uStack_234);
  puStack_220 = (undefined1 *)0x0;
  pcStack_21c = (char *)0x0;
  *(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x2d0) = *(undefined4 *)(param_1 + 0x2c4);
  FUN_00456bf0(&puStack_220);
  puStack_220 = (undefined1 *)0x3f000000;
  pcStack_21c = (char *)0x3f400000;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x74))(&puStack_220);
  puVar6 = (uint *)(*(int *)(param_1 + 0x17c) + 0x4b0);
  *puVar6 = *puVar6 | 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x4b4) = 0xff111133;
  *(undefined4 *)(param_1 + 0x2a0) = 0x3f32b8c3;
  pcVar10 = (char *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x298) = 0x40000000;
  *pcVar10 = '\x01';
  *(undefined4 *)(param_1 + 0x29c) = 0x447a0000;
  FUN_0062a2a0();
  puStack_238 = (uint *)(float)extraout_ST0;
  *(float *)(param_1 + 0x288) = (float)puStack_238 * -2.0;
  *(float *)(param_1 + 0x28c) = (float)puStack_238 + (float)puStack_238;
  *(float *)(param_1 + 0x294) = (float)puStack_238 * -2.0 * 1.5;
  *(float *)(param_1 + 0x290) = ((float)puStack_238 + (float)puStack_238) * 1.5;
  FUN_00417b70(pcVar10);
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x17c) + 0x34c);
  for (iVar9 = 0x4a; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar5 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    puVar5 = puVar5 + 1;
  }
  iVar9 = *(int *)(param_1 + 0x178);
  iVar1 = *(int *)(iVar9 + 0x364);
  puStack_238 = *(uint **)(param_1 + 0x17c);
  if (iVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(iVar9 + 0x36c) - iVar1 >> 2;
  }
  puVar5 = *(undefined4 **)(iVar9 + 0x368);
  if ((uint)((int)puVar5 - iVar1 >> 2) < uVar8) {
    *puVar5 = puStack_238;
    *(undefined4 **)(iVar9 + 0x368) = puVar5 + 1;
  }
  else {
    FUN_00438900(puVar5,1,&puStack_238);
  }
  piVar7 = (int *)FUN_0044b400(9);
  FUN_00452e60("prtcl_drop");
  FUN_0043d1e0(&uStack_208);
  uVar4 = FUN_0041c2b0();
  iVar9 = piVar7[0x42];
  if (iVar9 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = piVar7[0x44] - iVar9 >> 2;
  }
  puVar5 = (undefined4 *)piVar7[0x43];
  if ((uint)((int)puVar5 - iVar9 >> 2) < uVar8) {
    *puVar5 = uVar4;
    piVar7[0x43] = (int)(puVar5 + 1);
  }
  else {
    FUN_00438900(puVar5,1,auStack_226 + -10);
  }
  (**(code **)(*piVar7 + 0x10))();
  FUN_00452ed0();
  *(undefined4 *)(param_1 + 0x278) = 0;
  ppuStack_224 = (uint **)0x0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  puStack_220 = (undefined1 *)0x0;
  pcStack_21c = (char *)0x0;
  *(undefined4 *)(param_1 + 0x280) = 0x41200000;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 700) = 0x3f800000;
  *(uint **)(param_1 + 0x284) = puStack_218;
  *(undefined4 *)(param_1 + 0x2c0) = 0x437a0000;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(uint **)(param_1 + 0x2b4) = puStack_218;
  FUN_0058e680();
  FUN_00452e40(auStack_178);
  FUN_0058e2d0(auStack_178);
  (**(code **)(**(int **)(param_1 + 0x2cc) + 200))(&ppuStack_224,auStack_178);
  FUN_00452ed0();
  FUN_0058ee10();
  DAT_0087ab04 = 1;
  return;
}

