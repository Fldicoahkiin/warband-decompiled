// FUN_00738e90  Windows 0x738e90

void FUN_00738e90(int *param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float afStack_cc [2];
  float fStack_c4;
  undefined1 uStack_c1;
  undefined4 local_c0;
  float local_bc [20];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  undefined1 local_30 [4];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  local_bc[0x13] = (float)*param_2;
  local_6c = param_2[1];
  local_68 = param_2[2];
  local_64 = param_2[3];
  local_60 = param_2[4];
  local_5c = param_2[5];
  local_58 = param_2[6];
  local_54 = param_2[7];
  local_50 = param_2[8];
  local_4c = param_2[9];
  local_48 = param_2[10];
  local_44 = param_2[0xb];
  FUN_00770760(&uStack_c1,local_bc + 0x13,&local_e0,&local_c0,&local_40);
  local_bc[3] = (float)local_e0;
  local_bc[4] = (float)local_c0;
  local_bc[5] = (float)local_40;
  local_bc[6] = 0.0;
  local_bc[7] = (float)local_dc;
  local_bc[8] = local_bc[0];
  local_bc[9] = local_3c;
  local_bc[10] = 0.0;
  local_bc[0xb] = (float)local_d8;
  local_bc[0xc] = local_bc[1];
  local_bc[0xd] = local_38;
  local_bc[0xe] = 0.0;
  local_bc[0x12] = 0.0;
  local_bc[0x11] = 0.0;
  local_bc[0x10] = 0.0;
  local_bc[0xf] = 0.0;
  (**(code **)(*param_1 + 0x1c))(local_bc + 3,0,local_30);
  afStack_cc[0] = fStack_2c - local_3c;
  afStack_cc[1] = fStack_28 - local_38;
  fStack_c4 = fStack_24 - fStack_34;
  if (ABS(afStack_cc[1]) <= ABS(afStack_cc[0])) {
    if (ABS(fStack_c4) <= ABS(afStack_cc[0])) {
      iVar2 = 0;
    }
    else {
      iVar2 = 2;
    }
  }
  else if (ABS(fStack_c4) <= ABS(afStack_cc[1])) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  afStack_cc[iVar2] = 0.0;
  if (ABS(afStack_cc[1]) <= ABS(afStack_cc[0])) {
    if (ABS(fStack_c4) <= ABS(afStack_cc[0])) {
      iVar1 = 0;
      goto LAB_007390fa;
    }
  }
  else if (ABS(fStack_c4) <= ABS(afStack_cc[1])) {
    iVar1 = 1;
    goto LAB_007390fa;
  }
  iVar1 = 2;
LAB_007390fa:
  *param_3 = local_bc[iVar2 * 4];
  param_3[1] = local_bc[iVar2 * 4 + 1];
  param_3[2] = local_bc[iVar2 * 4 + 2];
  param_3[3] = local_bc[iVar2 * 4 + 3];
  *param_4 = local_bc[iVar1 * 4];
  param_4[1] = local_bc[iVar1 * 4 + 1];
  param_4[2] = local_bc[iVar1 * 4 + 2];
  param_4[3] = local_bc[iVar1 * 4 + 3];
  return;
}

