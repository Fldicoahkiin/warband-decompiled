// Character_window::setup_face_scene()  Windows 0x5e6060

/* WARNING: Removing unreachable block (ram,0x005e66f3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e6060(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  int local_120 [12];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0 [13];
  undefined4 local_9c;
  undefined1 local_90 [144];
  
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  local_120[0] = DAT_00dd9bb4;
  if (DAT_00dd9bb4 < 0) {
    iVar1 = FUN_00624936(0x588);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005dcb10();
    }
    FUN_00452e60("char_i_character");
    FUN_00457160();
    iVar3 = *(int *)(param_1 + 0x3f4);
    if (iVar3 != 0) {
      FUN_0050bf60();
      FUN_00624159(iVar3);
      *(undefined4 *)(param_1 + 0x3f4) = 0;
    }
    iVar3 = FUN_00624936(0x374);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      local_120[2] = 0x42a00000;
      local_120[3] = 0x42a00000;
      local_134 = -80.0;
      local_130 = -80.0;
      local_124 = 0.0;
      local_120[1] = 0;
      local_120[0] = 0;
      iVar3 = FUN_0050e160(&local_134,local_120 + 2,local_120,local_120 + 1,&local_124);
    }
    *(int *)(param_1 + 0x3f4) = iVar3;
    local_134 = 0.23;
    *(undefined4 *)(iVar3 + 0x68) = 0x3e6b851f;
    local_130 = 0.25;
    *(undefined4 *)(iVar3 + 0x6c) = 0x3e800000;
    local_12c = 0.27;
    *(undefined4 *)(iVar3 + 0x70) = 0x3e8a3d71;
    *(undefined4 *)(iVar3 + 0x74) = 0x3f800000;
    local_120[1] = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x78) = *(undefined4 *)(iVar3 + 0x68);
    local_120[0] = 0;
    *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(iVar3 + 0x6c);
    *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 0x70);
    *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar3 + 0x74);
    local_124 = -2.1545998e+38;
    FUN_004fcd70(local_120,local_120 + 1,&local_124);
    puVar4 = (undefined4 *)FUN_0050e630();
    puVar4[1] = 0x3dcccccd;
    puVar4[2] = 0x3e19999a;
    puVar4[3] = 0x3e4ccccd;
    puVar4[4] = local_128;
    puVar4[5] = 0x3dcccccd;
    puVar4[0x15] = 0x41a00000;
    puVar4[6] = 0x3e19999a;
    puVar4[7] = 0x3e4ccccd;
    puVar4[8] = local_128;
    puVar4[9] = 0xc0000000;
    puVar4[10] = 0xc0000000;
    puVar4[0xb] = 0x41400000;
    *puVar4 = 2;
    puVar4[0xc] = local_128;
    local_134 = -0.5;
    puVar4[0x11] = 0xbf000000;
    local_130 = -0.0;
    puVar4[0x12] = 0x80000000;
    local_12c = -1.0;
    puVar4[0x13] = 0xbf800000;
    puVar4[0x14] = local_128;
    puVar4 = (undefined4 *)FUN_0050e630();
    puVar4[1] = 0x3ee66666;
    puVar4[2] = 0x3ed70a3d;
    puVar4[3] = 0x3ecccccd;
    puVar4[4] = local_128;
    puVar4[0x15] = 0x41a00000;
    puVar4[5] = 0x3ecccccd;
    puVar4[6] = 0x3ecccccd;
    puVar4[7] = 0x3ecccccd;
    local_134 = 0.6;
    puVar4[8] = local_128;
    local_130 = -1.0;
    puVar4[9] = 0x40000000;
    local_12c = -2.0;
    puVar4[10] = 0x40000000;
    puVar4[0xb] = 0x40000000;
    puVar4[0xc] = local_128;
    puVar4[0x11] = 0x3f19999a;
    puVar4[0x12] = 0xbf800000;
    puVar4[0x13] = 0xc0000000;
    *puVar4 = 2;
    puVar4[0x14] = local_128;
    uVar2 = *(undefined4 *)(param_1 + 0x3f4);
    *(uint *)(iVar1 + 0x4b0) = *(uint *)(iVar1 + 0x4b0) | 0x1200;
    *(undefined4 *)(iVar1 + 0x4b4) = 0xff221815;
    *(undefined4 *)(iVar1 + 0x2d0) = uVar2;
    local_124 = (*(float *)(iVar1 + 0x1b0) / *(float *)(iVar1 + 0x1ac)) * _DAT_0087aa80;
    FUN_0058b3a0((void *)(param_1 + 0x3fc),0x3e860a92,local_124,0.01,0x41a00000);
    FUN_004146c0(local_120 + 4);
    local_134 = local_f0 * 1.2;
    local_130 = local_ec * 1.2;
    local_12c = local_e8 * 1.2;
    local_e0 = local_134 + local_e0;
    local_dc = local_dc + local_130;
    local_d8 = local_d8 + local_12c;
    piVar5 = local_120 + 4;
    piVar7 = (int *)(param_1 + 0x4c4);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
    }
    FUN_00417b70((char *)(param_1 + 0x3fc));
    local_134 = 0.0;
    local_130 = 0.0;
    local_12c = 0.0;
    *(undefined4 *)(param_1 + 0x524) = 0;
    *(undefined4 *)(param_1 + 0x534) = 0xbe99999a;
    *(undefined4 *)(param_1 + 0x528) = 0;
    *(undefined4 *)(param_1 + 0x538) = 0xbdb851ec;
    *(undefined4 *)(param_1 + 0x52c) = 0;
    *(undefined4 *)(param_1 + 0x530) = local_128;
    *(undefined4 *)(param_1 + 0x53c) = 0x3f333333;
    pcVar6 = (char *)(param_1 + 0x3fc);
    puVar4 = (undefined4 *)(iVar1 + 0x34c);
    for (iVar3 = 0x4a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar4 = puVar4 + 1;
    }
    piVar5 = (int *)FUN_0044b400(9);
    FUN_004146c0(local_d0);
    local_9c = 0xbdf5c28f;
    local_124 = -0.2;
    FUN_00423dd0(&local_124);
    local_124 = 0.1;
    FUN_00423c90(local_d0,&local_124);
    (**(code **)(*piVar5 + 0x5c))(local_d0);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(iVar1);
    if (*(int *)(param_1 + 0x3ec) == -1) {
      iVar1 = *(int *)(param_1 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
      DAT_02d54838 = *(uint *)(iVar1 + 0x248) & 0xf;
      local_128 = 0;
      local_12c = 0.0;
      local_124 = 0.0;
      if (DAT_02d54858 <= (int)DAT_02d54838) {
        DAT_02d54838 = DAT_02d54858 - 1;
      }
      FUN_005037b0(iVar1 + 0x5e0);
      FUN_005177c0(DAT_00a6f258 != 0,0,&local_128,&local_12c,&local_124);
      (**(code **)(*piVar5 + 0x54))();
      FUN_004e34f0(piVar5,local_128);
      if (local_124 != 0.0) {
        FUN_004e34f0(piVar5,local_124);
      }
      if (local_12c != 0.0) {
        FUN_004e34f0(piVar5,local_12c);
      }
    }
  }
  else if (*(int *)(param_1 + 0x3ec) == -1) {
    iVar1 = FUN_00624936(0x2d0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0x5f0) = uVar2;
    FUN_00452e60("char_i_character_shadow");
    FUN_00457160();
    FUN_00452e60("character_window_shadow");
    iVar1 = **(int **)(param_1 + 0x5f0);
    FUN_0043d1e0(local_90);
    uVar2 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar2);
    FUN_00452ed0();
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x5f0));
    iVar1 = FUN_00624936(0x2e0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_005420d0();
    }
    *(undefined4 *)(param_1 + 0x5ec) = uVar2;
    FUN_00452e60("char_i_character");
    FUN_00457160();
    iVar1 = **(int **)(param_1 + 0x5ec);
    uVar2 = FUN_00555dc0(&local_12c,param_1 + 0x14);
    (**(code **)(iVar1 + 0x94))(0,uVar2);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))(*(undefined4 *)(param_1 + 0x5ec));
    FUN_005cd930(*(undefined4 *)(param_1 + 0x5ec),local_120 + -6,1);
    return;
  }
  return;
}

