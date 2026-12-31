// Client_network::network_client_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, bool const&)  Windows 0x46fb70

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0046fb70(int *param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 param_5)

{
  float *pfVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  float fVar18;
  int *piVar19;
  void *this;
  int iVar20;
  float10 extraout_ST0;
  float10 fVar21;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  undefined8 uVar22;
  char *pcVar23;
  undefined1 *puVar24;
  uint *local_1b64;
  uint *local_1b60;
  undefined8 local_1b5c;
  char local_1b54 [4];
  uint *local_1b50;
  uint *local_1b4c;
  float local_1b48;
  float local_1b44;
  uint *local_1b40;
  uint *local_1b3c;
  undefined8 local_1b38;
  float local_1b30;
  undefined4 local_1b2c;
  undefined1 local_1b27;
  undefined1 local_1b26;
  undefined1 local_1b25;
  undefined1 local_1b24;
  undefined1 local_1b23;
  undefined1 local_1b22;
  undefined1 local_1b21;
  undefined1 local_1b20;
  undefined1 local_1b1f;
  undefined1 local_1b1e;
  undefined1 local_1b1d;
  undefined4 local_1b1c;
  undefined8 local_1b18;
  undefined4 local_1b10;
  undefined4 local_1b0c;
  float local_1b08 [3];
  uint local_1afc;
  uint local_1af8;
  uint local_1af4;
  uint local_1af0;
  uint local_1aec;
  float local_1ae8;
  float local_1ae4 [7];
  int local_1ac8 [3];
  float local_1abc;
  float local_1ab8;
  float local_1ab4;
  uint local_1ab0;
  float local_1aac;
  undefined4 local_1a94;
  int local_1a90 [2];
  float local_1a88 [4];
  int local_1a78 [16];
  undefined4 local_1a38;
  uint local_1a34;
  undefined4 local_1a30;
  uint local_1a2c;
  int local_1a28;
  undefined4 local_1a24;
  undefined4 local_1a20;
  undefined4 local_1a1c;
  uint *local_1a18;
  undefined4 local_1a14;
  int local_1a10 [35];
  float local_1984;
  float local_1980;
  float local_197c;
  undefined1 local_1974 [144];
  undefined **local_18e4;
  undefined4 local_18e0 [36];
  undefined4 local_1850;
  undefined1 local_184c;
  undefined4 local_1848;
  undefined1 local_1844;
  undefined4 local_1840 [37];
  undefined1 local_17ac;
  undefined1 local_17ab;
  undefined1 local_17a8 [16];
  undefined1 local_1798 [16];
  undefined1 local_1788 [64];
  undefined **local_1748 [77];
  FILE *local_1614;
  undefined1 local_1610;
  char local_160f;
  undefined1 local_15b8 [52];
  undefined1 local_1584 [144];
  undefined1 local_14f4 [144];
  undefined1 local_1464 [144];
  undefined1 local_13d4 [144];
  undefined1 local_1344 [144];
  undefined1 local_12b4 [144];
  undefined1 local_1224 [144];
  undefined1 local_1194 [144];
  undefined1 local_1104 [144];
  undefined1 local_1074 [144];
  undefined1 local_fe4 [144];
  undefined1 local_f54 [144];
  undefined1 local_ec4 [144];
  undefined1 local_e34 [144];
  undefined1 local_da4 [144];
  undefined1 local_d14 [144];
  undefined1 local_c84 [144];
  undefined1 local_bf4 [452];
  undefined1 local_a30 [2604];
  undefined4 uStack_4;
  
  uStack_4 = 0x46fb7a;
  iVar15 = 0;
  local_1b44 = 0.0;
  local_1b1c = 0;
  local_1b60 = (uint *)0x6;
  uVar5 = FUN_0046df40(&local_1b60,&local_1b1c);
  puVar16 = (uint *)(uVar5 & 0xffff);
  local_1b50 = (uint *)*param_4;
  local_1b1c = 0;
  local_1b60 = puVar16;
  puVar6 = (uint *)FUN_0046e040(&local_1b50,&local_1b1c);
  if ((uint *)*param_2 < puVar6) {
    return puVar6;
  }
  uVar5 = (int)*param_2 - (int)puVar6;
  switch(puVar16) {
  case (uint *)0x0:
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x10;
    uVar10 = FUN_0046df40(&local_1b50,&local_1b60);
    local_1b60 = (uint *)0x40;
    local_1b4c = (uint *)(uVar10 & 0xffff);
    local_1b18 = FUN_0046e130(&local_1b60);
    local_1b60 = (uint *)0x40;
    local_1b38 = FUN_0046e130(&local_1b60);
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x20;
    local_1b3c = (uint *)FUN_0046e040(&local_1b50,&local_1b60);
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x10;
    uVar7 = FUN_0046df40(&local_1b50,&local_1b60);
    local_1b60 = (uint *)(uVar7 & 0xffff);
    local_1b50 = (uint *)FUN_0046e040(&DAT_0087c320,&DAT_0080d66c);
    local_1b40 = (uint *)FUN_0046e040(&DAT_0087c320,&DAT_0080d66c);
    FUN_0046e820(local_1ac8,0x32);
    puVar16 = (uint *)FUN_0046e820(local_1748,400);
    if (*param_3 < uVar5) {
      DAT_01d9a1ac = local_1b60;
      DAT_01d9a1a8 = local_1b3c;
      DAT_01d9a1b0 = local_1b50;
      DAT_01d9a1b4 = local_1b40;
      DAT_01d9a1a4 = (uint *)(uVar10 & 0xffff);
      FUN_00453000(local_1748);
      DAT_01d9a1b8 = 1;
      FUN_00452e60(local_1ac8);
      iVar15 = FUN_00475e90(&local_1b4c,local_1194,&local_1b18,&local_1b38);
      puVar16 = (uint *)FUN_00452ed0();
      if (-1 < iVar15) {
        DAT_01d9a1a4 = (uint *)iVar15;
        return puVar16;
      }
      if (iVar15 != -1) {
        local_1a30 = 0xffff0000;
        FUN_00452e60("Unable to load scene objects!");
        FUN_0056f640(local_13d4,&local_1a30);
        FUN_00452ed0();
        local_1ae4[1] = -NAN;
        FUN_00452e60(local_1ac8);
        FUN_0056f640(local_1104,local_1ae4 + 1);
LAB_00472f21:
        puVar16 = (uint *)FUN_00452ed0();
        DAT_01d9a1b8 = 0;
        DAT_0087c339 = 0;
        DAT_0087c374 = 0;
        DAT_0087c370 = (uint *)0x8;
        return puVar16;
      }
      DAT_0087c378 = (uint *)0x0;
      _DAT_0087c37c = (uint *)0x0;
      FUN_00452e60(local_1ac8);
      FUN_00475720(local_e34);
      FUN_00452ed0();
      puVar16 = DAT_008b829c;
      if ((DAT_008b829c != (uint *)0x0) && (*(char *)((int)DAT_008b829c + 0xbd31) != '\0')) {
        FUN_00452e60("ui_downloading_map");
        uVar13 = 0;
        FUN_0045b0b0(local_1074);
        uVar13 = FUN_00452f30(uVar13);
        FUN_00404380(local_a30,0x400,uVar13);
        FUN_00452ed0();
        local_1b27 = 0;
        local_1a90[0] = iVar15;
        FUN_00452e60(local_a30);
        FUN_00462a70(local_f54,local_1a90,&local_1b27);
        puVar16 = (uint *)FUN_00452ed0();
        return puVar16;
      }
    }
    break;
  case (uint *)0x1:
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x1;
    local_1b4c = (uint *)FUN_0046e040(&local_1b50,&local_1b60);
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x2;
    local_1b40 = (uint *)FUN_0046e040(&local_1b50,&local_1b60);
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x3;
    puVar16 = (uint *)FUN_0046e040(&local_1b50,&local_1b60);
    if (*param_3 < uVar5) {
      local_1b3c = puVar16;
      puVar16 = (uint *)FUN_0048b870(&local_1b4c,&local_1b40,&local_1b3c);
      return puVar16;
    }
    break;
  case (uint *)0x2:
    iVar15 = FUN_0046e0a0(&DAT_0087c31c,&DAT_0080d668);
    uVar13 = FUN_0046e040(&DAT_0087c320,&DAT_0080d66c);
    local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d694,&DAT_0080d698);
    local_1b50 = (uint *)FUN_0046e0a0(&DAT_0080d6a4,&DAT_0080d6a8);
    local_1b3c = (uint *)FUN_0046e040(&DAT_0080d6ac,&DAT_0080d6b0);
    puVar16 = (uint *)FUN_0046e040(&DAT_0080d69c,&DAT_0080d6a0);
    if (*param_3 < uVar5) {
      iVar20 = iVar15 * 0x14;
      *(uint **)(&DAT_00dd9da0 + iVar20) = local_1b60;
      (&DAT_00dd9db0)[iVar15 * 5] = uVar13;
      *(uint **)(&DAT_00dd9da4 + iVar20) = local_1b50;
      *(uint **)(&DAT_00dd9da8 + iVar20) = local_1b3c;
      *(uint **)(&DAT_00dd9dac + iVar20) = puVar16;
      return puVar16;
    }
    break;
  case (uint *)0x3:
    iVar20 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    FUN_0046e820(&local_18e4,0x100);
    local_1b60 = (uint *)0x0;
    local_1b50 = (uint *)0x1;
    local_1b60 = (uint *)FUN_0046e040(&local_1b50,&local_1b60);
    local_1b50 = (uint *)FUN_0046e0a0(&DAT_0080d654,&DAT_0080d658);
    local_1ae4[1] = 8.96831e-44;
    do {
      uVar22 = FUN_0046e130(local_1ae4 + 1);
      local_1b08[iVar15 * 2] = (float)uVar22;
      local_1b08[iVar15 * 2 + 1] = (float)((ulonglong)uVar22 >> 0x20);
      iVar15 = iVar15 + 1;
    } while (iVar15 < 4);
    uVar13 = FUN_0046e0a0(&DAT_0087c31c,&DAT_0080d668);
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0087c324,&DAT_0080d6c4);
    if (*param_3 < uVar5) {
      local_1b3c = puVar16;
      FUN_004761b0();
      FUN_0048a730(2);
      FUN_00453000(&local_18e4);
      (&DAT_00de8f84)[iVar20 * 0x4084] = local_1b60;
      *(uint **)(&DAT_00de8f88 + iVar20 * 0x10210) = local_1b50;
      (&DAT_00de9010)[iVar20 * 0x4084] = local_1b3c;
      puVar16 = (uint *)(iVar20 * 0x10210);
      (&DAT_00de900c)[iVar20 * 0x4084] = uVar13;
      (&DAT_00de9018)[iVar20 * 0x4084] = 1;
      puVar16[0x37a3e4] = (uint)local_1b08[0];
      puVar16[0x37a3e5] = (uint)local_1b08[1];
      puVar16[0x37a3e6] = (uint)local_1b08[2];
      puVar16[0x37a3e7] = local_1afc;
      puVar16[0x37a3e8] = local_1af8;
      puVar16[0x37a3e9] = local_1af4;
      puVar16[0x37a3ea] = local_1af0;
      puVar16[0x37a3eb] = local_1aec;
      return puVar16;
    }
    break;
  case (uint *)0x4:
    iVar15 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    uVar3 = FUN_0046e0a0(&DAT_0080d6b4,&DAT_0080d6b8);
    puVar16 = (uint *)FUN_0046e040(&DAT_0080d6bc,&DAT_0080d6c0);
    if (*param_3 < uVar5) {
      *(undefined2 *)(&DAT_00de914a + iVar15 * 0x10210) = uVar3;
      *(short *)(&DAT_00de914c + iVar15 * 0x10210) = (short)puVar16;
      return puVar16;
    }
    break;
  case (uint *)0x5:
    uVar13 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b21 = *param_3 < uVar5;
    puVar16 = (uint *)FUN_004f8b80(uVar13,param_2,&local_1b21,param_5);
    return puVar16;
  case (uint *)0x6:
    uVar13 = FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    local_1b1f = *param_3 < uVar5;
    puVar16 = (uint *)FUN_004f40b0(uVar13,param_2,&local_1b1f,param_5);
    return puVar16;
  case (uint *)0x7:
    local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    local_1b48 = (float)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    uVar13 = 0xffffffff;
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    iVar15 = FUN_0046e040(&local_1b5c,&local_1b64);
    if (iVar15 == 1) {
      uVar13 = FUN_0046e040(&DAT_0080d6d8,&DAT_0080d6dc);
    }
    local_1b1d = *param_3 < uVar5;
    puVar16 = (uint *)FUN_004f5bb0(local_1b60,uVar13,local_1b48,param_2,&local_1b1d,param_5);
    return puVar16;
  case (uint *)0x8:
    uVar10 = FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    puVar6 = (uint *)FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,
                                  &DAT_0080d77c,&DAT_0080d780,&DAT_0080d784);
    puVar16 = DAT_008b829c;
    if (uVar5 <= *param_3) {
      return puVar6;
    }
    iVar15 = FUN_00474e50(uVar10);
    if (iVar15 == 0) {
      return (uint *)0x0;
    }
    iVar14 = (uVar10 & 0xf) * 0x2108;
    iVar20 = (uVar10 >> 4) * 4;
    if (*(int *)(*(int *)(puVar16[0x18] + iVar20) + 0x1c + iVar14) == 2) goto LAB_00470b0a;
    *(undefined4 *)(*(int *)(puVar16[0x18] + iVar20) + 0x1c + iVar14) = 2;
    goto LAB_00470ae6;
  case (uint *)0x9:
    uVar10 = FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    iVar15 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d740,&DAT_0080d744);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d758,&DAT_0080d75c,&DAT_0080d760,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    puVar16 = DAT_008b829c;
    if (uVar5 <= *param_3) {
      return param_3;
    }
    iVar20 = FUN_00474e50(uVar10);
    if (iVar20 == 0) {
      return (uint *)0x0;
    }
    iVar14 = (uVar10 & 0xf) * 0x2108;
    iVar20 = (uVar10 >> 4) * 4;
    iVar11 = *(int *)(puVar16[0x18] + iVar20) + iVar14;
    if ((*(int *)(iVar11 + 0x1c) == 3) && (*(int *)(iVar11 + 0x24) == iVar15)) goto LAB_00470b0a;
    *(undefined4 *)(iVar11 + 0x1c) = 3;
    *(int *)(*(int *)(DAT_008b829c[0x18] + iVar20) + 0x24 + iVar14) = iVar15;
    *(uint **)(*(int *)(DAT_008b829c[0x18] + iVar20) + 0x28 + iVar14) = local_1b64;
    goto LAB_00470ae6;
  case (uint *)0xa:
    uVar10 = FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    iVar15 = FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d764,&DAT_0080d768,&DAT_0080d76c,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    puVar16 = DAT_008b829c;
    if (uVar5 <= *param_3) {
      return param_3;
    }
    iVar20 = FUN_00474e50(uVar10);
    if (iVar20 == 0) {
      return (uint *)0x0;
    }
    iVar14 = (uVar10 & 0xf) * 0x2108;
    iVar20 = (uVar10 >> 4) * 4;
    iVar11 = *(int *)(puVar16[0x18] + iVar20) + iVar14;
    if ((*(int *)(iVar11 + 0x1c) == 4) && (*(int *)(iVar11 + 0x20) == iVar15)) goto LAB_00470b0a;
    *(undefined4 *)(iVar11 + 0x1c) = 4;
    *(int *)(*(int *)(DAT_008b829c[0x18] + iVar20) + 0x20 + iVar14) = iVar15;
    goto LAB_00470ae6;
  case (uint *)0xb:
    uVar10 = FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    iVar15 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d758,&DAT_0080d75c,&DAT_0080d760,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    puVar16 = DAT_008b829c;
    if (uVar5 <= *param_3) {
      return param_3;
    }
    iVar20 = FUN_00474e50(uVar10);
    if (iVar20 == 0) {
      return (uint *)0x0;
    }
    iVar14 = (uVar10 & 0xf) * 0x2108;
    iVar20 = (uVar10 >> 4) * 4;
    iVar11 = *(int *)(puVar16[0x18] + iVar20) + iVar14;
    if ((*(int *)(iVar11 + 0x1c) == 5) && (*(int *)(iVar11 + 0x24) == iVar15)) goto LAB_00470b0a;
    *(undefined4 *)(iVar11 + 0x1c) = 5;
    *(int *)(*(int *)(DAT_008b829c[0x18] + iVar20) + 0x24 + iVar14) = iVar15;
LAB_00470ae6:
    piVar17 = local_1a10 + 0x13;
    piVar19 = (int *)(*(int *)(DAT_008b829c[0x18] + iVar20) + 0x2c + iVar14);
    for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
      *piVar19 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar19 = piVar19 + 1;
    }
LAB_00470b0a:
    puVar16 = (uint *)FUN_004e3650();
    return puVar16;
  case (uint *)0xc:
    puVar8 = (uint *)FUN_0046e0a0(&DAT_0080d738,&DAT_0080d73c);
    puVar6 = DAT_008b829c;
    puVar16 = puVar8;
    if (*param_3 < uVar5) {
      iVar15 = FUN_00474e50(puVar8);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        *(undefined4 *)
         (*(int *)(puVar6[0x18] + ((uint)puVar8 >> 4) * 4) + 0x1c + ((uint)puVar8 & 0xf) * 0x2108) =
             1;
        puVar16 = (uint *)FUN_004e3650();
        return puVar16;
      }
    }
    break;
  case (uint *)0xd:
    uVar10 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b40 = (uint *)0x0;
    local_1b4c = (uint *)0x5;
    local_1b5c._0_4_ = (float)FUN_0046e040(&local_1b4c,&local_1b40);
    local_1b44 = (float)FUN_0046e040(&DAT_0080d68c,&DAT_0080d690);
    local_1b40 = (uint *)0x0;
    local_1b4c = (uint *)0x1;
    iVar15 = FUN_0046e040(&local_1b4c,&local_1b40);
    local_1b60 = (uint *)0xffffd8f0;
    local_1b50 = (uint *)0xffffd8f0;
    local_1b3c = (uint *)0xffffd8f0;
    if (iVar15 != 0) {
      local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
      local_1b50 = (uint *)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
      local_1b3c = (uint *)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
    }
    local_1b18._0_4_ = 0;
    local_1b4c = (uint *)0xffffffff;
    local_1b18._4_4_ = 0;
    local_1b40 = (uint *)0xffffffff;
    local_1b10 = 0;
    local_1b38._0_4_ = 0.0;
    local_1b38._4_4_ = (uint *)0x0;
    local_1b30 = 0.0;
    if (local_1b44 == 1.4013e-45) {
      local_1b48 = 1.54143e-44;
      puVar12 = (undefined4 *)FUN_0046e220(local_1798,&local_1b48,&DAT_0080d720,&DAT_0080d724);
      local_1b18._0_4_ = *puVar12;
      local_1b18._4_4_ = puVar12[1];
      local_1b10 = puVar12[2];
      local_1b0c = puVar12[3];
    }
    else {
      if (local_1b44 != 2.8026e-45) {
        if (local_1b44 != 4.2039e-45) goto LAB_00470565;
        local_1b40 = (uint *)FUN_0046e0a0(&DAT_0080d730,&DAT_0080d734);
        local_1b48 = 1.54143e-44;
        puVar12 = (undefined4 *)FUN_0046e220(local_17a8,&local_1b48,&DAT_0080d720,&DAT_0080d724);
        local_1b38._0_4_ = (float)*puVar12;
        local_1b38._4_4_ = (uint *)puVar12[1];
        local_1b30 = (float)puVar12[2];
        local_1b2c = puVar12[3];
      }
      local_1b4c = (uint *)FUN_0046e0a0(&DAT_0080d728,&DAT_0080d72c);
    }
LAB_00470565:
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      if (local_1b44 == 4.2039e-45) {
        if (DAT_00a6f398 < DAT_00861924) {
          iVar15 = (uVar10 >> 4) * 4;
          iVar20 = (uVar10 & 0xf) * 0x6200;
          *(uint **)(*(int *)(DAT_008b829c[8] + iVar15) + 0x5f2c + iVar20) = local_1b40;
          puVar12 = (undefined4 *)(*(int *)(DAT_008b829c[8] + iVar15) + 0x5f30 + iVar20);
          *puVar12 = (float)local_1b38;
          puVar12[1] = local_1b38._4_4_;
          puVar12[2] = local_1b30;
          puVar12[3] = local_1b2c;
        }
        else {
          local_1b44 = 2.8026e-45;
        }
      }
      *(undefined1 *)
       (*(int *)(DAT_008b829c[8] + (uVar10 >> 4) * 4) + 0x6008 + (uVar10 & 0xf) * 0x6200) = 0;
      local_1a88[0] = (float)local_1b5c;
      puVar16 = (uint *)FUN_004bb310(&local_1b64,local_1a90 + 2,&local_1b60,&local_1b50,&local_1b3c,
                                     local_1b44,&local_1b18,local_1b4c);
      return puVar16;
    }
    break;
  case (uint *)0xe:
    iVar15 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0087c31c,&DAT_0080d668);
    if (*param_3 < uVar5) {
      (&DAT_00de900c)[iVar15 * 0x4084] = puVar16;
      return puVar16;
    }
    break;
  case (uint *)0xf:
    iVar15 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0087c324,&DAT_0080d6c4);
    if (*param_3 < uVar5) {
      (&DAT_00de9010)[iVar15 * 0x4084] = puVar16;
      return puVar16;
    }
    break;
  case (uint *)0x10:
    iVar15 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      FUN_0048a730(0);
      local_1a28 = (iVar15 + 1) * DAT_00dd8430;
      local_1a10[7] = 1;
      FUN_00485430(local_1a10 + 7,&local_1a28);
      iVar20 = iVar15 * 2;
      iVar11 = 2;
      do {
        local_1ae4[3] = 1.4013e-45;
        local_1a10[0] = iVar20;
        puVar16 = (uint *)FUN_00478970(local_1ae4 + 3,local_1a10);
        iVar20 = iVar20 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (((iVar15 == DAT_00dd9d8c) && (DAT_008b829c != (uint *)0x0)) &&
         (puVar16 = (uint *)FUN_0046ea20(), (char)puVar16 == '\0')) {
        puVar16 = (uint *)FUN_0046eae0(0);
        return puVar16;
      }
    }
    break;
  case (uint *)0x11:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      local_1b54[0] = '\x01';
      puVar16 = (uint *)FUN_00477d80(puVar16,local_1b54);
      return puVar16;
    }
    break;
  case (uint *)0x12:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      local_1b54[0] = '\x01';
      puVar16 = (uint *)FUN_00477a80(puVar16,local_1b54);
      return puVar16;
    }
    break;
  case (uint *)0x13:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      FUN_004d4830();
      puVar6 = DAT_008b829c;
      *(undefined4 *)
       (*(int *)(DAT_008b829c[8] + ((uint)puVar16 >> 4) * 4) + 0x30 + ((uint)puVar16 & 0xf) * 0x6200
       ) = 2;
      return puVar6;
    }
    break;
  case (uint *)0x14:
    if (DAT_00a6f2a0 != 0) {
      local_1b64 = (uint *)0x0;
      local_1b5c._0_4_ = 1.4013e-45;
      iVar15 = FUN_0046e0a0(&local_1b5c,&local_1b64);
      if (iVar15 != 0) {
        FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
        local_1b64 = (uint *)FUN_0046e0a0(&DAT_0087c330,&DAT_0080d6e4);
        puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d6e0,&DAT_0080d6e8);
        if (uVar5 <= *param_3) {
          return puVar16;
        }
        if (DAT_008b829c == (uint *)0x0) {
          return puVar16;
        }
        puVar16 = (uint *)FUN_0051a370(0,local_1b64,puVar16);
        return puVar16;
      }
    }
    uVar13 = FUN_0046e0a0(&DAT_0087c330,&DAT_0080d6e4);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d6e0,&DAT_0080d6e8);
    FUN_0046e220(local_1b08,&DAT_0080d6ec,&DAT_0080d6f0,&DAT_0080d6f4);
    fVar21 = (float10)FUN_0046e190(&DAT_0080d6f8,&DAT_0080d6fc,&DAT_0080d700);
    local_1ae4[3] = (float)fVar21;
    puVar16 = param_3;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      FUN_00452660(local_1b64);
      local_1aac = local_1ae4[3];
      local_1ab8 = local_1b08[1];
      local_1ab4 = local_1b08[2];
      local_1abc = local_1b08[0];
      local_1ab0 = local_1afc;
      local_1ae4[4] = 0.0;
      puVar16 = (uint *)FUN_004e0f00(uVar13,local_1ac8,local_1ae4 + 4);
      return puVar16;
    }
    break;
  case (uint *)0x15:
  case (uint *)0x34:
    uVar10 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b5c._0_4_ = (float)FUN_0046e0a0(&DAT_0087c330,&DAT_0080d6e4);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d6e0,&DAT_0080d6e8);
    FUN_0046e220(local_1b08,&DAT_0080d6ec,&DAT_0080d6f0,&DAT_0080d6f4);
    puVar16 = (uint *)FUN_0046e190(&DAT_0080d6f8,&DAT_0080d6fc,&DAT_0080d700);
    puVar6 = DAT_008b829c;
    local_1ae4[4] = (float)extraout_ST0;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(uVar10);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        FUN_00452660(local_1b64);
        local_1aac = local_1ae4[4];
        local_1ab4 = local_1b08[2];
        local_1abc = local_1b08[0];
        local_1ab0 = local_1afc;
        local_1ab8 = local_1b08[1];
        iVar15 = (uVar10 >> 4) * 4;
        iVar20 = (uVar10 & 0xf) * 0x6200;
        local_1ac8[0] = *(int *)(puVar6[8] + iVar15);
        if ((short)local_1b60 == 0x34) {
          local_1ac8[0] = local_1ac8[0] + 0x60f8;
        }
        else {
          local_1ac8[0] = local_1ac8[0] + 0x60f4;
        }
        local_1ac8[0] = local_1ac8[0] + iVar20;
        iVar15 = *(int *)(*(int *)(puVar6[8] + iVar15) + 0x298 + iVar20);
        if ((iVar15 < 0) || (*(int *)(DAT_008b82a0 + 0x140f4) <= iVar15)) {
          local_1b1c = 0;
        }
        else {
          local_1b1c = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x264 + iVar15 * 0xfc8);
        }
        puVar16 = (uint *)FUN_004e0dc0((float)local_1b5c,local_1ac8,&local_1b1c);
        return puVar16;
      }
    }
    break;
  case (uint *)0x16:
    puVar16 = (uint *)FUN_0046e220(local_1b08,&DAT_0080d704,&DAT_0080d708,&DAT_0080d70c);
    puVar6 = DAT_008b829c;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      uVar5 = DAT_008b829c[0x25];
      iVar15 = FUN_00474f50(uVar5);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        iVar15 = (uVar5 & 0xf) * 0x6200 + *(int *)(puVar6[8] + (uVar5 >> 4) * 4);
        *(uint *)(iVar15 + 0x128) = *(uint *)(iVar15 + 0x128) & 0xfffffffe;
        puVar16 = (uint *)FUN_00448e50(0xbf19999a);
        *(float *)(iVar15 + 0x5f58) = local_1b08[0] + *(float *)(iVar15 + 0x5f58);
        *(float *)(iVar15 + 0x5f5c) = local_1b08[1] + *(float *)(iVar15 + 0x5f5c);
        *(float *)(iVar15 + 0x5f60) = local_1b08[2] + *(float *)(iVar15 + 0x5f60);
        return puVar16;
      }
    }
    break;
  case (uint *)0x17:
    puVar8 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    puVar6 = DAT_008b829c;
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(puVar8);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        iVar15 = ((uint)puVar8 & 0xf) * 0x6200 + *(int *)(puVar6[8] + ((uint)puVar8 >> 4) * 4);
        *(uint *)(iVar15 + 0x128) = *(uint *)(iVar15 + 0x128) & 0xfffffffe;
        *(float *)(iVar15 + 0x5f58) = *(float *)(iVar15 + 0x5f58) + 0.0;
        *(float *)(iVar15 + 0x5f5c) = *(float *)(iVar15 + 0x5f5c) + 0.0;
        if (*(int *)(iVar15 + 0x28) != 0) {
          *(float *)(iVar15 + 0x5f60) = *(float *)(iVar15 + 0x5f60) + 6.0;
          local_1a10[1] = 0x230;
          local_1a78[1] = 0;
          FUN_004abb90(local_1a78 + 1,local_1a10 + 1);
          if (*(float *)(iVar15 + 0x48) < (float)DAT_008b829c[0x3179]) {
            local_1a10[3] = 0x3dcccccd;
            local_1a78[3] = 0x23;
            local_1a10[6] = 0x23;
            local_1b1e = 0;
            puVar16 = (uint *)FUN_004b7730(&local_1b1e,local_1a10 + 6,local_1a78 + 3,local_1a10 + 3)
            ;
            return puVar16;
          }
          local_1a78[5] = 0x3dcccccd;
          local_1a10[8] = 0x21;
          local_1a78[7] = 0x21;
          local_1b20 = 0;
          puVar16 = (uint *)FUN_004b7730(&local_1b20,local_1a78 + 7,local_1a10 + 8,local_1a78 + 5);
          return puVar16;
        }
        *(float *)(iVar15 + 0x5f60) = *(float *)(iVar15 + 0x5f60) + 4.5;
        local_1a88[2] = 4.2039e-45;
        local_1a78[0xc] = 0;
        FUN_004abb90(local_1a78 + 0xc,local_1a88 + 2);
        if (*(float *)(iVar15 + 0x48) < (float)DAT_008b829c[0x3179]) {
          local_1a10[5] = 0x3dcccccd;
          local_1a90[1] = 0x1f;
          local_1a1c = 0x1f;
          local_1b25 = 0;
          puVar16 = (uint *)FUN_004b7730(&local_1b25,&local_1a1c,local_1a90 + 1,local_1a10 + 5);
          return puVar16;
        }
        local_1a88[1] = 0.1;
        local_1a14 = 0x1d;
        local_1a88[3] = 4.06377e-44;
        local_1b24 = 0;
        puVar16 = (uint *)FUN_004b7730(&local_1b24,local_1a88 + 3,&local_1a14,local_1a88 + 1);
        return puVar16;
      }
    }
    break;
  case (uint *)0x18:
    puVar16 = (uint *)FUN_0046e4e0(&local_1b38,&DAT_0080d710,&DAT_0080d714,&DAT_0080d718);
    puVar6 = DAT_008b829c;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      uVar5 = DAT_008b829c[0x25];
      iVar15 = FUN_00474f50(uVar5);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        iVar15 = FUN_00474f50(*(undefined4 *)
                               (*(int *)(puVar6[8] + (uVar5 >> 4) * 4) + 0x114 +
                               (uVar5 & 0xf) * 0x6200));
        puVar16 = (uint *)0x0;
        if (iVar15 != 0) {
          uVar10 = puVar6[8];
          uVar5 = *(uint *)(*(int *)(uVar10 + (uVar5 >> 4) * 4) + 0x114 + (uVar5 & 0xf) * 0x6200);
          puVar16 = *(uint **)(uVar10 + (uVar5 >> 4) * 4);
          uVar5 = uVar5 & 0xf;
          puVar16[uVar5 * 0x1880 + 0xaf] = (uint)(float)local_1b38;
          puVar16[uVar5 * 0x1880 + 0xb0] = (uint)local_1b38._4_4_;
          return puVar16;
        }
      }
    }
    break;
  case (uint *)0x19:
    puVar6 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    local_1b4c = puVar6;
    puVar8 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (puVar16 = (uint *)0x0, DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(puVar6);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        local_1a10[0xc] = 0;
        local_1a78[0xb] = 0;
        FUN_0047a4d0(local_1b08,local_1a78 + 0xb,&local_1b4c,local_1a10 + 0xc);
        local_1a10[0xe] = 0;
        local_1b64 = (uint *)((uint)(puVar8 != (uint *)0x0) * 2 + -1);
        local_1a78[0xd] = 0;
        local_1b08[0] = (float)(int)local_1b64 * 20.0 + local_1b08[0];
        FUN_0047a440(local_1a78 + 0xd,&local_1b4c,local_1a10 + 0xe,local_1b08);
        puVar16 = (uint *)(*(int *)(DAT_008b829c[8] + ((uint)local_1b4c >> 4) * 4) + 100 +
                          ((uint)local_1b4c & 0xf) * 0x6200);
        *puVar16 = *puVar16 + (uint)(puVar8 == (uint *)0x0) * 2 + -1;
        return puVar16;
      }
    }
    break;
  case (uint *)0x1a:
    puVar6 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    local_1b4c = puVar6;
    puVar8 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (puVar16 = (uint *)0x0, DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(puVar6);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        local_1a10[0x10] = 0;
        local_1a10[0x12] = 0;
        FUN_0047a4d0(local_1b08,local_1a10 + 0x12,&local_1b4c,local_1a10 + 0x10);
        local_1a38 = 0;
        local_1b64 = (uint *)((uint)(puVar8 != (uint *)0x0) * 2 + -1);
        local_1a10[4] = 0;
        local_1b08[1] = (float)(int)local_1b64 * 20.0 + local_1b08[1];
        FUN_0047a440(local_1a10 + 4,&local_1b4c,&local_1a38,local_1b08);
        puVar16 = (uint *)(*(int *)(DAT_008b829c[8] + ((uint)local_1b4c >> 4) * 4) + 0x68 +
                          ((uint)local_1b4c & 0xf) * 0x6200);
        *puVar16 = *puVar16 + (uint)(puVar8 == (uint *)0x0) * 2 + -1;
        return puVar16;
      }
    }
    break;
  case (uint *)0x1b:
    puVar6 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    local_1b4c = puVar6;
    puVar8 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (puVar16 = (uint *)0x0, DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(puVar6);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        local_1a94 = 0;
        local_1a10[0xf] = 0;
        FUN_0047a4d0(local_1b08,local_1a10 + 0xf,&local_1b4c,&local_1a94);
        local_1ae4[2] = 0.0;
        local_1b64 = (uint *)((uint)(puVar8 != (uint *)0x0) * 2 + -1);
        local_1ae8 = 0.0;
        local_1b08[2] = (float)(int)local_1b64 * 20.0 + local_1b08[2];
        FUN_0047a440(&local_1ae8,&local_1b4c,local_1ae4 + 2,local_1b08);
        puVar16 = (uint *)(*(int *)(DAT_008b829c[8] + ((uint)local_1b4c >> 4) * 4) + 0x6c +
                          ((uint)local_1b4c & 0xf) * 0x6200);
        *puVar16 = *puVar16 + (uint)(puVar8 == (uint *)0x0) * 2 + -1;
        return puVar16;
      }
    }
    break;
  case (uint *)0x1c:
    fVar18 = (float)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b48 = fVar18;
    local_1b4c = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    FUN_0046e220(local_1b08,&DAT_0080d758,&DAT_0080d75c,&DAT_0080d760);
    FUN_0046e220(&local_1b38,&DAT_0080d758,&DAT_0080d75c,&DAT_0080d760);
    local_1b64 = (uint *)0x8;
    FUN_0046e350(&local_1b18,&local_1b64,&DAT_0080d798,&DAT_0080d79c);
    local_1b64 = (uint *)0xc;
    fVar21 = (float10)FUN_0046e190(&local_1b64,&DAT_0080d78c,&DAT_0080d790);
    local_1b44 = (float)fVar21;
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 2.8026e-45;
    local_1b60 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    puVar6 = DAT_008b829c;
    puVar16 = local_1b60;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(fVar18);
      if (iVar15 != 0) {
        iVar20 = ((uint)fVar18 & 0xf) * 0x6200;
        iVar15 = ((uint)fVar18 >> 4) * 4;
        if (*(int *)(*(int *)(puVar6[8] + iVar15) + 0x868 + iVar20) != 0) {
          local_1a20 = 0xffffffff;
          iVar15 = *(int *)(puVar6[8] + iVar15);
          pfVar1 = (float *)(iVar15 + 0x40 + iVar20);
          local_1ae4[2] = *(float *)(iVar15 + 0x48 + iVar20) + local_1b08[2];
          local_1ae8 = pfVar1[1] + local_1b08[1];
          local_1984 = local_1b08[0] + *pfVar1;
          local_1980 = local_1ae8;
          local_197c = local_1ae4[2];
          FUN_004e96b0(&local_1b48,&local_1a20,&local_1984,&local_1b18,&local_1b44,&local_1b60);
          puVar6 = DAT_008b829c;
        }
      }
      puVar8 = local_1b4c;
      iVar15 = FUN_00474f50(local_1b4c);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        iVar15 = ((uint)puVar8 & 0xf) * 0x6200;
        puVar16 = (uint *)(((uint)puVar8 >> 4) * 4);
        if (*(int *)(*(int *)((int)puVar16 + puVar6[8]) + 0x868 + iVar15) != 0) {
          iVar20 = *(int *)((int)puVar16 + puVar6[8]) + iVar15;
          local_1b5c._0_4_ =
               *(float *)(*(int *)((int)puVar16 + puVar6[8]) + 0x48 + iVar15) + local_1b30;
          local_1b64 = (uint *)(*(float *)(iVar20 + 0x44) + (float)local_1b38._4_4_);
          local_1b38._0_4_ = *(float *)(iVar20 + 0x40) + (float)local_1b38;
          local_1a10[0xd] = 0xffffffff;
          local_1b38._4_4_ = local_1b64;
          local_1b30 = (float)local_1b5c;
          FUN_004e96b0(&local_1b4c,local_1a10 + 0xd,&local_1b38,&local_1b18,&local_1b44,&local_1b60)
          ;
          *(float *)(iVar20 + 0x5eac) = (float)local_1b38;
          *(uint **)(iVar20 + 0x5eb0) = local_1b38._4_4_;
          *(float *)(iVar20 + 0x5eb4) = local_1b30;
          *(undefined4 *)(iVar20 + 0x5eb8) = local_1b2c;
          *(undefined4 *)(iVar20 + 0x5ebc) = (undefined4)local_1b18;
          *(undefined4 *)(iVar20 + 0x5ec0) = local_1b18._4_4_;
          *(undefined4 *)(iVar20 + 0x5ec4) = local_1b10;
          *(undefined4 *)(iVar20 + 0x5ec8) = local_1b0c;
          puVar16 = (uint *)FUN_004ab8d0(&local_1b44);
          return puVar16;
        }
      }
    }
    break;
  case (uint *)0x1d:
    uVar13 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b48 = (float)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
    local_1b5c._0_4_ = (float)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d6d4,&DAT_0080d6d0);
    puVar16 = param_3;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(uVar13);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        puVar16 = (uint *)FUN_004b4f70(&local_1b60,&local_1b48,&local_1b5c,&local_1b64);
        return puVar16;
      }
    }
    break;
  case (uint *)0x1e:
    uVar10 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    puVar8 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    puVar6 = DAT_008b829c;
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(uVar10);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        puVar16 = (uint *)puVar6[8];
        *(uint **)(puVar16[uVar10 >> 4] + 0x118 + (uVar10 & 0xf) * 0x6200) = puVar8;
        return puVar16;
      }
    }
    break;
  case (uint *)0x1f:
    puVar16 = (uint *)FUN_0046e040(&DAT_0080d6c8,&DAT_0080d6cc);
    if (*param_3 < uVar5) {
      *(uint **)(&DAT_00de9014 + DAT_00dd9d8c * 0x10210) = puVar16;
      return puVar16;
    }
    break;
  case (uint *)0x20:
    puVar6 = (uint *)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1b64 = puVar6;
    FUN_0046e820(&local_18e4,300);
    puVar16 = param_3;
    if ((*param_3 < uVar5) && ((&DAT_00dd9df0)[(int)puVar6 * 0x4084] == 2)) {
      FUN_00452e60(&local_18e4);
      FUN_0048d700(&local_1b64,local_1974);
      puVar16 = (uint *)FUN_00452ed0();
      return puVar16;
    }
    break;
  case (uint *)0x21:
    puVar6 = (uint *)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1b64 = puVar6;
    puVar16 = (uint *)FUN_0046e820(&local_18e4,300);
    if ((*param_3 < uVar5) && ((&DAT_00dd9df0)[(int)puVar6 * 0x4084] == 2)) {
      FUN_00452e60(&local_18e4);
      FUN_0048d990(&local_1b64,local_1974);
      puVar16 = (uint *)FUN_00452ed0();
      return puVar16;
    }
    break;
  case (uint *)0x22:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    puVar16 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046d290(0x27,0,puVar16,0,0,0,0);
      return puVar16;
    }
    break;
  case (uint *)0x23:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    uVar13 = FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046d290(0x27,0,uVar13,puVar16,0,0,0);
      return puVar16;
    }
    break;
  case (uint *)0x24:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    local_1b60 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b48 = (float)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046d290(0x27,0,local_1b60,local_1b48,puVar16,0,0);
      return puVar16;
    }
    break;
  case (uint *)0x25:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    local_1b50 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b60 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b48 = (float)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046d290(0x27,0,local_1b50,local_1b60,local_1b48,puVar16,0);
      return puVar16;
    }
    break;
  case (uint *)0x26:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    local_1b3c = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b50 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b60 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    local_1b48 = (float)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x80000000;
    local_1b5c._0_4_ = 4.48416e-44;
    puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046d290(0x27,0,local_1b3c,local_1b50,local_1b60,local_1b48,puVar16);
      return puVar16;
    }
    break;
  case (uint *)0x27:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 9.80909e-45;
    uVar13 = FUN_0046e040(&local_1b5c,&local_1b64);
    FUN_0046e820(&local_18e4,300);
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      FUN_00453000(&local_18e4);
      puVar16 = (uint *)FUN_0046d290(0x27,0,uVar13,0,0,0,0);
      return puVar16;
    }
    break;
  case (uint *)0x28:
    local_1b5c._0_4_ = (float)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1b64 = (uint *)FUN_0046e040(&DAT_0080d748,&DAT_0080d74c);
    iVar15 = FUN_0046e040(&DAT_0080d750,&DAT_0080d754);
    FUN_0046ccf0();
    local_1a18 = local_1b64;
    local_1a10[9] = 0xffffffff;
    FUN_004dec20(&local_1b5c,local_1a10 + 9,&local_1a18);
    if (iVar15 != 0) {
      local_1b64 = (uint *)0x80000000;
      local_1b48 = 4.48416e-44;
      do {
        local_1ae4[0] = (float)FUN_0046e0a0(&local_1b48,&local_1b64);
        FUN_004dec40(local_1ae4);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_004df7c0();
      return puVar16;
    }
    break;
  case (uint *)0x29:
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_00477f10();
      return puVar16;
    }
    break;
  case (uint *)0x2a:
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    puVar16 = local_1b64;
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0048bb90(&local_1b64);
      return puVar16;
    }
    break;
  case (uint *)0x2b:
    FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    local_1b64 = (uint *)0x11;
    fVar21 = (float10)FUN_0046e190(&local_1b64,&DAT_0080d7a4,&DAT_0080d7a8);
    local_1b48 = (float)fVar21;
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    iVar15 = FUN_0046e040(&local_1b5c,&local_1b64);
    if (iVar15 < 1) {
      fVar21 = (float10)0;
    }
    else {
      local_1b64 = (uint *)0x14;
      fVar21 = (float10)FUN_0046e190(&local_1b64,&DAT_0080d7b0,&DAT_0080d7b4);
    }
    local_1b60 = (uint *)(float)fVar21;
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      local_1b64 = (uint *)0x0;
      puVar16 = (uint *)FUN_0046c8b0(local_1a10 + 0x13,&local_1b48,&local_1b64,&local_1b60);
      return puVar16;
    }
    break;
  case (uint *)0x2c:
    uVar10 = FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    FUN_0046e610(local_1788,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,&DAT_0080d780,
                 &DAT_0080d784);
    local_1b64 = (uint *)0x11;
    fVar21 = (float10)FUN_0046e190(&local_1b64,&DAT_0080d7a4,&DAT_0080d7a8);
    local_1b48 = (float)fVar21;
    local_1b60 = (uint *)0x0;
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    iVar15 = FUN_0046e040(&local_1b5c,&local_1b64);
    puVar16 = (uint *)0x0;
    if (iVar15 != 0) {
      local_1b64 = (uint *)0x14;
      puVar16 = (uint *)FUN_0046e190(&local_1b64,&DAT_0080d7b0,&DAT_0080d7b4);
      local_1b60 = (uint *)(float)extraout_ST0_00;
    }
    if (*param_3 < uVar5) {
      piVar17 = local_1a10 + 0x13;
      piVar19 = (int *)(*(int *)(DAT_008b829c[0x31de] + (uVar10 >> 4) * 4) + 0x18 +
                       (uVar10 & 0xf) * 0x298);
      for (iVar15 = 0x10; iVar15 != 0; iVar15 = iVar15 + -1) {
        *piVar19 = *piVar17;
        piVar17 = piVar17 + 1;
        piVar19 = piVar19 + 1;
      }
      local_1b64 = (uint *)0x0;
      puVar16 = (uint *)FUN_0046c8b0(local_1788,&local_1b48,&local_1b64,&local_1b60);
      return puVar16;
    }
    break;
  case (uint *)0x2d:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0046ca30();
      return puVar16;
    }
    break;
  case (uint *)0x2e:
    FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_0051a5b0(local_1a10 + 0x13);
      return puVar16;
    }
    break;
  case (uint *)0x2f:
    uVar13 = FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    local_1b64 = (uint *)0x11;
    fVar21 = (float10)FUN_0046e190(&local_1b64,&DAT_0080d7bc,&DAT_0080d7c0);
    local_1ae4[0] = (float)fVar21;
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      uVar9 = FUN_00624870();
      puVar16 = (uint *)FUN_004f1d40(uVar13,local_1a10 + 0x13,uVar9);
      return puVar16;
    }
    break;
  case (uint *)0x30:
    local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d6d8,&DAT_0080d6dc);
    local_1b48 = (float)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    FUN_0046e610(local_1a10 + 0x13,&DAT_0080d770,&DAT_0080d774,&DAT_0080d778,&DAT_0080d77c,
                 &DAT_0080d780,&DAT_0080d784);
    local_1b64 = (uint *)0xfffffc18;
    local_1b5c._0_4_ = 1.96182e-44;
    local_1b50 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    if (*param_3 < uVar5) {
      iVar11 = ((uint)local_1b60 & 0xf) * 0x298 +
               *(int *)(DAT_008b829c[0x31de] + ((uint)local_1b60 >> 4) * 4);
      _DAT_00dd1084 = (int)local_1b60 >> 0x1f;
      local_1b64 = (uint *)(*(int *)(iVar11 + 0x1b0) * 0xf0 + DAT_008b8560);
      *(float *)(iVar11 + 0x25c) = (float)(int)local_1b50;
      iVar15 = DAT_008b82a0;
      _DAT_00dd1620 = (float)(int)local_1b48;
      DAT_00dd1080 = local_1b60;
      _DAT_00dd1088 = 0;
      _DAT_00dd108c = 0;
      piVar17 = local_1a10 + 0x13;
      piVar19 = &DAT_00dd15b0;
      for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
        *piVar19 = *piVar17;
        piVar17 = piVar17 + 1;
        piVar19 = piVar19 + 1;
      }
      *(uint **)(iVar15 + 0x1951c) = local_1b60;
      puVar16 = (uint *)FUN_0051c2e0(0xffffffd6);
      if ((int)local_1b50 < 1) {
        iVar15 = *(int *)(iVar11 + 0x254);
        puVar16 = (uint *)(iVar15 + 0x114);
        if (*(int *)(iVar15 + 0x11c) - *(int *)(iVar15 + 0x118) >> 2 != 0) {
          uVar5 = 0;
          do {
            local_1b22 = 1;
            local_1a10[0x11] = 2;
            (**(code **)(**(int **)(*(int *)(*(int *)(iVar11 + 0x254) + 0x118) + uVar5 * 4) + 0x40))
                      (local_1a10 + 0x11,&local_1b22);
            iVar15 = *(int *)(iVar11 + 0x254);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(*(int *)(iVar15 + 0x11c) - *(int *)(iVar15 + 0x118) >> 2));
          return (uint *)(iVar15 + 0x114);
        }
      }
    }
    break;
  case (uint *)0x31:
    if (*param_3 < uVar5) {
      FUN_00452660(1);
      local_1a10[2] = 0;
      puVar16 = (uint *)FUN_004e0f00(0x7d,local_1ac8,local_1a10 + 2);
      return puVar16;
    }
    break;
  case (uint *)0x32:
    local_1b5c._0_4_ = (float)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1b64 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    puVar16 = local_1b64;
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_004ed5b0(&local_1b5c,&local_1b64);
      return puVar16;
    }
    break;
  case (uint *)0x33:
    uVar10 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 2.8026e-45;
    local_1b60 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x3c23d70a;
    local_1b5c._0_4_ = 0.0;
    local_1b48 = 1.4013e-44;
    fVar21 = (float10)FUN_0046e190(&local_1b48,&local_1b5c,&local_1b64);
    puVar6 = DAT_008b829c;
    local_1b44 = (float)fVar21;
    puVar16 = param_3;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(uVar10);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        if (local_1b60 == (uint *)0x0) {
          puVar16 = *(uint **)(puVar6[8] + (uVar10 >> 4) * 4);
          puVar16[(uVar10 & 0xf) * 0x1880 + 0x17d2] = (uint)local_1b44;
          return puVar16;
        }
        if (local_1b60 == (uint *)0x1) {
          puVar16 = *(uint **)(puVar6[8] + (uVar10 >> 4) * 4);
          puVar16[(uVar10 & 0xf) * 0x1880 + 0x17d3] = (uint)local_1b44;
          return puVar16;
        }
        if (local_1b60 == (uint *)0x2) {
          puVar16 = *(uint **)(puVar6[8] + (uVar10 >> 4) * 4);
          puVar16[(uVar10 & 0xf) * 0x1880 + 0x17d4] = (uint)local_1b44;
          return puVar16;
        }
        puVar16 = local_1b60;
        if (local_1b60 == (uint *)0x3) {
          puVar16 = *(uint **)(puVar6[8] + (uVar10 >> 4) * 4);
          puVar16[(uVar10 & 0xf) * 0x1880 + 0x17d5] = (uint)local_1b44;
          return puVar16;
        }
      }
    }
    break;
  case (uint *)0x35:
  case (uint *)0x38:
    FUN_0046e820(local_1ac8,0x32);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.96182e-44;
    local_1b50 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.96182e-44;
    local_1a78[0xf] = FUN_0046e040(&local_1b5c,&local_1b64);
    FUN_0046e820(local_15b8,0x32);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 2.24208e-44;
    local_1a34 = FUN_0046df40(&local_1b5c,&local_1b64);
    local_1a34 = local_1a34 & 0xffff;
    FUN_0046e820(local_1788,0x32);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 2.24208e-44;
    local_1a2c = FUN_0046df40(&local_1b5c,&local_1b64);
    local_1a2c = local_1a2c & 0xffff;
    FUN_0046e820(local_1a10 + 0x13,0x32);
    local_1a24 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1ae4[5] = (float)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    local_1b18._0_4_ = FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    local_1b38._0_4_ = (float)FUN_0046e040(&local_1b5c,&local_1b64);
    local_1b08[1] = 0.0;
    local_1b08[2] = 0.0;
    local_1afc = 0;
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    iVar15 = FUN_0046e040(&local_1b5c,&local_1b64);
    if (iVar15 != 0) {
      local_1b64 = (uint *)0x80000000;
      local_1b5c._0_4_ = 4.48416e-44;
      local_1b3c = (uint *)0x0;
      local_1b40 = (uint *)0x1;
      do {
        local_1b48 = (float)FUN_0046e0a0(&local_1b5c,&local_1b64);
        FUN_004526c0(&local_1b48);
        iVar15 = FUN_0046e040(&local_1b40,&local_1b3c);
      } while (iVar15 != 0);
    }
    FUN_0046e190(&DAT_0080d678,&DAT_0080d67c,&DAT_0080d680);
    local_1b5c._0_4_ = 0.0;
    local_1b5c._4_4_ = 0;
    local_1b5c = 0;
    if ((short)local_1b60 == 0x35) {
      local_1b64 = (uint *)0x40;
      local_1b5c = FUN_0046e130(&local_1b64);
    }
    if ((*param_3 < uVar5) && (DAT_00dd9cf8 != '\0')) {
      iVar15 = *param_1;
      iVar20 = DAT_00dd9cec - DAT_00dd9ce8 >> 0x1f;
      local_1b40 = (uint *)0x0;
      if ((DAT_00dd9cec - DAT_00dd9ce8) / 0x318 + iVar20 != iVar20) {
        local_1b4c = (uint *)0x0;
        do {
          puVar16 = local_1b4c;
          iVar20 = DAT_00dd9ce8;
          local_1b44 = (float)((uint)local_1b44 | 1);
          uVar13 = FUN_0047df60(local_d14,&DAT_00dd9e48 + iVar15 * 0x4084);
          cVar2 = FUN_00453140(uVar13);
          if ((cVar2 == '\0') ||
             (local_1b54[0] = '\x01',
             *(uint *)((int)puVar16 + iVar20 + 0x94) !=
             (uint)*(ushort *)(&DAT_00dd9e4c + iVar15 * 0x10210))) {
            local_1b54[0] = '\0';
          }
          if (((uint)local_1b44 & 1) != 0) {
            local_1b44 = (float)((uint)local_1b44 & 0xfffffffe);
            FUN_00452ed0();
          }
          if (local_1b54[0] != '\0') goto LAB_004734b8;
          local_1b40 = (uint *)((int)local_1b40 + 1);
          local_1b4c = local_1b4c + 0xc6;
        } while (local_1b40 < (uint *)((DAT_00dd9cec - DAT_00dd9ce8) / 0x318));
      }
      uVar13 = FUN_00477040();
      FUN_004787d0(uVar13);
      FUN_004754c0();
      iVar20 = DAT_00dd9cec;
      this = (void *)(DAT_00dd9cec + -0x318);
      puVar12 = (undefined4 *)FUN_0047df60(local_c84,&DAT_00dd9e48 + iVar15 * 0x4084);
      FUN_00452fb0(this,puVar12);
      FUN_00452ed0();
      *(uint *)(iVar20 + -0x284) = (uint)*(ushort *)(&DAT_00dd9e4c + iVar15 * 0x10210);
      if ((int)(&DAT_00de9154)[iVar15 * 0x4084] < 1) {
        if ((int)local_1b50 < 0x461) {
          local_1b60 = (uint *)0x0;
        }
        else {
          local_1b60 = (uint *)0x3e4ccccd;
        }
        uVar5 = FUN_00624870();
        uVar5 = uVar5 & ((int)uVar5 < 0) - 1;
      }
      else {
        uVar5 = (int)(&DAT_00de9150)[iVar15 * 0x4084] / (int)(&DAT_00de9154)[iVar15 * 0x4084];
      }
      *(uint *)(iVar20 + -0x288) = uVar5;
      FUN_00453000(local_1ac8);
      *(uint **)(iVar20 + -0x20) = local_1b50;
      *(int *)(iVar20 + -0x1c) = local_1a78[0xf];
      FUN_00453000(local_15b8);
      *(uint *)(iVar20 + -0x280) = local_1a34;
      *(undefined8 *)(iVar20 + -0x278) = local_1b5c;
      FUN_00453000(local_1788);
      *(uint *)(iVar20 + -0x27c) = local_1a2c;
      FUN_00453000(local_1a10 + 0x13);
      *(undefined4 *)(iVar20 + -0x28) = (undefined4)local_1b18;
      *(undefined4 *)(iVar20 + -0x30) = local_1a24;
      iVar15 = (int)local_1b08[2] - (int)local_1b08[1] >> 2;
      *(float *)(iVar20 + -0x2c) = local_1ae4[5];
      *(float *)(iVar20 + -0x24) = (float)local_1b38;
      if (iVar15 != 0) {
        fVar18 = local_1b08[1];
        do {
          FUN_004526c0(fVar18);
          fVar18 = (float)((int)fVar18 + 4);
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      if (0 < (int)DAT_0087c378) {
        DAT_0087c378 = (uint *)((int)DAT_0087c378 + -1);
      }
      uVar5 = (DAT_00dd9cdc - DAT_00dd9cd8) / 0x318;
      if (uVar5 < (uint)((DAT_00dd9cec - DAT_00dd9ce8) / 0x318)) {
        iVar15 = uVar5 * 0x318;
        do {
          uVar13 = FUN_00477040();
          FUN_004787d0(uVar13);
          FUN_004754c0();
          FUN_004770f0(iVar15 + DAT_00dd9ce8);
          uVar5 = uVar5 + 1;
          iVar15 = iVar15 + 0x318;
        } while (uVar5 < (uint)((DAT_00dd9cec - DAT_00dd9ce8) / 0x318));
      }
    }
LAB_004734b8:
    FUN_004526c0(param_1);
    puVar16 = (uint *)0x0;
    if (local_1b08[1] != 0.0) {
      puVar16 = (uint *)FUN_00624159(local_1b08[1]);
      return puVar16;
    }
    break;
  case (uint *)0x36:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
    if (*param_3 < uVar5) {
      *(short *)(&DAT_00dd9e40 + *param_1 * 0x10210) = (short)puVar16;
      return puVar16;
    }
    break;
  case (uint *)0x37:
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_004526c0(param_1);
      return puVar16;
    }
    break;
  case (uint *)0x39:
    local_1b50 = (uint *)FUN_0046e040(&DAT_0080d670,&DAT_0080d674);
    local_1b60 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    puVar16 = param_3;
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_004a21d0(&local_1b50,&local_1b60);
      return puVar16;
    }
    break;
  case (uint *)0x3a:
    puVar16 = (uint *)FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    if (*param_3 < uVar5) {
      FUN_0046d160();
      puVar16 = (uint *)FUN_00448e50(0xbfe66666);
      return puVar16;
    }
    break;
  case (uint *)0x3b:
    puVar16 = (uint *)FUN_0046e190(&DAT_0080d7cc,&DAT_0080d7d0,&DAT_0080d7d4);
    if (*param_3 < uVar5) {
      local_1b38._0_4_ =
           (float)extraout_ST0_01 -
           (float)*(ushort *)(&DAT_00de914e + DAT_00dd9d8c * 0x10210) * 0.0008;
      puVar16 = (uint *)(uint)(ushort)((ushort)((float)local_1b38 < 0.01) << 8 |
                                       (ushort)NAN((float)local_1b38) << 10 |
                                      (ushort)((float)local_1b38 == 0.01) << 0xe);
      if ((float)local_1b38 >= 0.01 && ((float)local_1b38 == 0.01) == 0) {
        puVar16 = (uint *)FUN_004beb50((float)local_1b38);
        return puVar16;
      }
    }
    break;
  case (uint *)0x3c:
    uVar10 = FUN_0046e0a0(&DAT_0080d65c,&DAT_0080d660);
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    puVar8 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
    puVar6 = DAT_008b829c;
    puVar16 = puVar8;
    if ((*param_3 < uVar5) && (DAT_008b829c != (uint *)0x0)) {
      iVar15 = FUN_00474f50(uVar10);
      puVar16 = (uint *)0x0;
      if (iVar15 != 0) {
        puVar16 = (uint *)(uVar10 >> 4);
        iVar15 = (uVar10 & 0xf) * 0x6200 + *(int *)(puVar6[8] + (int)puVar16 * 4);
        puVar6 = (uint *)(iVar15 + 0x128);
        *puVar6 = *puVar6 & 0xfffffffe;
        if ((*(int *)(iVar15 + 0x28) == 0) && (puVar8 != (uint *)0x0)) {
          local_1a10[10] = 4;
          local_1a78[9] = 0;
          puVar16 = (uint *)FUN_004abb90(local_1a78 + 9,local_1a10 + 10);
          return puVar16;
        }
      }
    }
    break;
  case (uint *)0x3d:
    if (*param_3 < uVar5) {
      puVar16 = (uint *)FUN_004526c0(param_1);
      DAT_0087c3f8 = 1;
      return puVar16;
    }
    break;
  case (uint *)0x3e:
    local_1b38._0_4_ = -NAN;
    local_1b18._0_4_ = 0x10;
    sVar4 = FUN_0046dfb0(&local_1b18,&local_1b38);
    iVar15 = (int)sVar4;
    local_1b38._0_4_ = (float)iVar15;
    puVar16 = (uint *)FUN_0046e8c0(local_bf4,0x1c2);
    if (uVar5 <= *param_3) {
      return puVar16;
    }
    if (DAT_0087c544 == '\0') {
      return puVar16;
    }
    if (iVar15 < 0) {
      FUN_00474470();
      local_1a78[0] = DAT_0087c498 + -3;
      local_1748[0] = rglOutput_text_file_stream::vftable;
      local_1a78[2] = 0;
      FUN_00453c40(local_1974,local_1a78 + 2,local_1a78);
      FUN_00452e60(&DAT_0080d9b0);
      FUN_00453740(local_da4);
      FUN_00452ed0();
      pcVar23 = local_1b54;
      local_1b54[0] = '\0';
      uVar13 = FUN_00452f30(pcVar23);
      iVar15 = FUN_0046c670(uVar13,pcVar23);
      if (iVar15 < 0) {
        DAT_0087c339 = 0;
        DAT_0087c374 = 0;
        DAT_0087c370 = (uint *)0x8;
      }
      else {
        FUN_00452e60(local_bf4);
        (*(code *)local_1748[0][0xb])(&local_18e4);
        FUN_00404510();
        DAT_0087c378 = (uint *)((int)DAT_0087c378 + (int)puVar16);
        _DAT_0087c530 = 0;
        FUN_00452ed0();
      }
      FUN_00452ed0();
      local_1748[0] = rglIO_Output_text_file_stream::vftable;
      if (local_160f != '\0') {
        iVar15 = FUN_00455c30();
        if (iVar15 == 0) {
          _fclose(local_1614);
        }
        local_1610 = 1;
        local_160f = '\0';
      }
      FUN_00452ed0();
      puVar16 = (uint *)FUN_00452ed0();
      return puVar16;
    }
    if (0 < (int)puVar16) {
      iVar20 = iVar15 * 0x1c2;
      if ((uint)(DAT_0087c524 - DAT_0087c520) < (uint)(iVar20 + (int)puVar16)) {
        local_1b54[0] = '\0';
        FUN_00475a90(DAT_0087c524,((iVar20 + (int)puVar16) - DAT_0087c524) + DAT_0087c520,local_1b54
                    );
      }
      iVar11 = 0;
      if (0 < (int)puVar16) {
        do {
          *(undefined1 *)(DAT_0087c520 + iVar20) = local_bf4[iVar11];
          iVar11 = iVar11 + 1;
          iVar20 = iVar20 + 1;
        } while (iVar11 < (int)puVar16);
      }
      DAT_0087c378 = (uint *)((int)DAT_0087c378 + (int)puVar16);
      *(undefined4 *)(DAT_0087c538 + iVar15 * 4) = 0;
      if (DAT_008b829c == (uint *)0x0) {
        return (uint *)0x0;
      }
      if (*(char *)((int)DAT_008b829c + 0xbd31) == '\0') {
        return DAT_008b829c;
      }
      if ((int)DAT_0087c378 - (int)_DAT_0087c37c < 0x5001) {
        return DAT_0087c378;
      }
      _DAT_0087c37c = DAT_0087c378;
      FUN_00452e60("ui_downloading_map");
      iVar15 = (int)((int)DAT_0087c378 + ((int)DAT_0087c378 >> 0x1f & 0x3ffU)) >> 10;
      FUN_0045b0b0(local_14f4);
      uVar13 = FUN_00452f30(iVar15);
      FUN_00404380(local_a30,0x400,uVar13);
      FUN_00452ed0();
      local_1b23 = 0;
      local_1a78[4] = 0xffffffff;
      FUN_00452e60(local_a30);
      FUN_00462a70(local_1464,local_1a78 + 4,&local_1b23);
      puVar16 = (uint *)FUN_00452ed0();
      return puVar16;
    }
    FUN_0046e9e0(&local_1b38);
    puVar16 = (uint *)FUN_004748a0();
    if ((char)puVar16 == '\0') {
      return puVar16;
    }
    DAT_0087c544 = 0;
    if ((DAT_008b829c != (uint *)0x0) && (*(char *)((int)DAT_008b829c + 0xbd31) != '\0')) {
      local_1b26 = 0;
      local_1a78[6] = 0xffffffff;
      FUN_00452e60("ui_download_completed");
      puVar24 = &local_1b26;
      piVar17 = local_1a78 + 6;
      uVar13 = FUN_0045b0b0(local_1344);
      FUN_00462a70(uVar13,piVar17,puVar24);
      FUN_00452ed0();
    }
    local_18e4 = rglIO_Stream::vftable;
    FUN_00452e40(local_18e0);
    FUN_00452e40(local_1840);
    local_184c = 0;
    local_1848 = 0;
    local_17ac = 1;
    local_17ab = 0;
    local_1850 = 0;
    local_1844 = 1;
    local_18e4 = rglOutput_binary_file_stream::vftable;
    uVar13 = FUN_00452f30();
    iVar15 = FUN_004392e0(uVar13);
    if (-1 < iVar15) {
      uVar5 = 0;
      if (DAT_0087c524 != DAT_0087c520) {
        do {
          (*(code *)local_18e4[9])(uVar5 + DAT_0087c520);
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(DAT_0087c524 - DAT_0087c520));
      }
      FUN_00404510();
      local_1b18._0_4_ = 0;
      local_1b18._4_4_ = 0;
      local_1ae4[5] = 0.0;
      local_1ae4[6] = 0.0;
      local_1b38._0_4_ = -NAN;
      puVar16 = (uint *)FUN_00475e90(&local_1b38,&DAT_0087c3fc,local_1ae4 + 5,&local_1b18);
      if (-1 < (int)puVar16) {
        DAT_01d9a1b8 = 1;
        DAT_01d9a1a4 = puVar16;
        goto LAB_00473b60;
      }
      local_1a78[8] = 0xffff0000;
      FUN_00452e60("Unable to load scene!");
      FUN_0056f640(local_1224,local_1a78 + 8);
      FUN_00452ed0();
      local_1a78[10] = 0xffff0000;
      FUN_0056f640(&DAT_0087c3fc,local_1a78 + 10);
    }
    DAT_0087c370 = (uint *)0x8;
    DAT_0087c374 = 0;
    DAT_0087c339 = 0;
LAB_00473b60:
    puVar16 = (uint *)FUN_0043abe0();
    return puVar16;
  case (uint *)0x3f:
    local_1b64 = (uint *)0x0;
    local_1b5c._0_4_ = 1.4013e-45;
    iVar15 = FUN_0046e040(&local_1b5c,&local_1b64);
    if (iVar15 == 0) {
      local_1b64 = (uint *)0x80000000;
      local_1b5c._0_4_ = 4.48416e-44;
      puVar16 = (uint *)FUN_0046e0a0(&local_1b5c,&local_1b64);
      if (*param_3 < uVar5) {
        DAT_0087c339 = 0;
        DAT_0087c374 = 0;
        DAT_0087c370 = puVar16;
        return puVar16;
      }
    }
    else {
      iVar15 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080d664);
      local_1b48 = (float)FUN_0046e0a0(&DAT_0080d684,&DAT_0080d688);
      local_1b64 = (uint *)0x0;
      local_1b5c._0_4_ = 2.24208e-44;
      uVar10 = FUN_0046df40(&local_1b5c,&local_1b64);
      local_1b60 = (uint *)(uVar10 & 0xffff);
      local_1b64 = (uint *)0x0;
      local_1b5c._0_4_ = 4.48416e-44;
      local_1b50 = (uint *)FUN_0046e040(&local_1b5c,&local_1b64);
      local_1b64 = (uint *)0x0;
      local_1b5c._0_4_ = 2.24208e-44;
      uVar10 = FUN_0046df40(&local_1b5c,&local_1b64);
      local_1b3c = (uint *)(uVar10 & 0xffff);
      local_1b40 = (uint *)FUN_0046e040(&DAT_0087c320,&DAT_0080d66c);
      local_1b4c = (uint *)FUN_0046e040(&DAT_0087c320,&DAT_0080d66c);
      local_1b64 = (uint *)0x80000000;
      local_1b5c._0_4_ = 4.48416e-44;
      local_1b5c._0_4_ = (float)FUN_0046e0a0(&local_1b5c,&local_1b64);
      local_1b64 = (uint *)0x40;
      local_1b18 = FUN_0046e130(&local_1b64);
      local_1b64 = (uint *)0x40;
      local_1b38 = FUN_0046e130(&local_1b64);
      FUN_0046e820(local_1ac8,0x32);
      puVar16 = (uint *)FUN_0046e820(local_1748,400);
      if (*param_3 < uVar5) {
        DAT_00dd9d8c = iVar15;
        FUN_0048b100(&DAT_00dd9df0 + iVar15 * 0x4084);
        FUN_0048a730(2);
        FUN_00452fb0(&DAT_00de8e64 + iVar15 * 0x10210,
                     (undefined4 *)(DAT_00dd9cc0 * 0x100 + DAT_00dd9cc8));
        iVar20 = DAT_00dd9cc8;
        iVar14 = DAT_00dd9cc0 * 0x100;
        iVar11 = iVar15 * 0x10210;
        *(undefined4 *)(&DAT_00de8f90 + iVar11) = *(undefined4 *)(iVar14 + 0x98 + DAT_00dd9cc8);
        *(undefined4 *)(&DAT_00de8f94 + iVar11) = *(undefined4 *)(iVar14 + 0x9c + iVar20);
        iVar20 = DAT_00dd9cc8;
        iVar14 = DAT_00dd9cc0 * 0x100;
        *(undefined4 *)(&DAT_00de8f98 + iVar11) = *(undefined4 *)(iVar14 + 0xa0 + DAT_00dd9cc8);
        *(undefined4 *)(&DAT_00de8f9c + iVar11) = *(undefined4 *)(iVar14 + 0xa4 + iVar20);
        iVar20 = DAT_00dd9cc8;
        iVar14 = DAT_00dd9cc0 * 0x100;
        *(undefined4 *)(&DAT_00de8fa0 + iVar11) = *(undefined4 *)(iVar14 + 0xa8 + DAT_00dd9cc8);
        *(undefined4 *)(&DAT_00de8fa4 + iVar11) = *(undefined4 *)(iVar14 + 0xac + iVar20);
        iVar20 = DAT_00dd9cc8;
        iVar14 = DAT_00dd9cc0 * 0x100;
        *(undefined4 *)(&DAT_00de8fa8 + iVar11) = *(undefined4 *)(iVar14 + 0xb0 + DAT_00dd9cc8);
        *(undefined4 *)(&DAT_00de8fac + iVar11) = *(undefined4 *)(iVar14 + 0xb4 + iVar20);
        *(float *)(&DAT_00de8e60 + iVar15 * 0x10210) = local_1b48;
        DAT_01d9a1a4 = local_1b60;
        DAT_01d9a1ac = local_1b3c;
        DAT_01d9a1a8 = local_1b50;
        DAT_01d9a1b0 = local_1b40;
        DAT_01d9a1b4 = local_1b4c;
        DAT_01d9a1b8 = 1;
        iVar15 = *param_1;
        *(float *)(&DAT_00de918c + iVar15 * 0x10210) = (float)local_1b5c;
        *(float *)(&DAT_00de9188 + iVar15 * 0x10210) = (float)local_1b5c;
        FUN_00453000(local_1748);
        FUN_00452e60(local_1ac8);
        iVar15 = FUN_00475e90(&local_1b60,local_12b4,&local_1b18,&local_1b38);
        puVar16 = (uint *)FUN_00452ed0();
        if (-1 < iVar15) {
          DAT_01d9a1a4 = (uint *)iVar15;
          DAT_0087c374 = 8;
          return puVar16;
        }
        if (iVar15 == -1) {
          DAT_0087c374 = 9;
          DAT_0087c378 = (uint *)0x0;
          FUN_00452e60(local_1ac8);
          FUN_00475720(local_fe4);
          puVar16 = (uint *)FUN_00452ed0();
          DAT_01d9a1b8 = 0;
          return puVar16;
        }
        local_1a10[0xb] = 0xffff0000;
        FUN_00452e60("Unable to load scene objects!");
        FUN_0056f640(local_1584,local_1a10 + 0xb);
        FUN_00452ed0();
        local_1a78[0xe] = 0xffff0000;
        FUN_00452e60(local_1ac8);
        FUN_0056f640(local_ec4,local_1a78 + 0xe);
        goto LAB_00472f21;
      }
    }
  }
  return puVar16;
}

