// FUN_007311b0  Windows 0x7311b0

void __thiscall FUN_007311b0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x40) = param_4;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  *(float *)(param_1 + 0x10) = 1.0 / *(float *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0xc0) = 0;
  fVar1 = *(float *)(param_1 + 0x10) * 16777216.0;
  *(undefined4 *)(param_1 + 0xb0) = *param_3;
  *(undefined4 *)(param_1 + 0xb4) = param_3[1];
  *(undefined4 *)(param_1 + 0xb8) = param_3[2];
  *(undefined4 *)(param_1 + 0xbc) = param_3[3];
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xac) = 0;
  iVar3 = 0xd;
  pfVar2 = (float *)(param_1 + 0x48);
  do {
    iVar3 = iVar3 + -1;
    pfVar2[-1] = -fVar1 * 2.0;
    *pfVar2 = fVar1 * 2.0;
    pfVar2 = pfVar2 + 2;
  } while (iVar3 != 0);
  local_4 = 0;
  FUN_007304f0(&local_18,*(undefined4 *)(param_2 + 0x20));
  return;
}

