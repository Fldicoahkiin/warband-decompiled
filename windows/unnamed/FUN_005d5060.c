// FUN_005d5060  Windows 0x5d5060

void __thiscall FUN_005d5060(int *param_1,int *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  int *local_64 [9];
  int local_40 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  piVar5 = param_2;
  piVar6 = param_1 + 0x31b5;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  piVar4 = param_2 + 0xc;
  FUN_00592650(piVar4,param_3);
  iVar3 = *param_1;
  fVar1 = (float)param_2[9];
  fVar2 = (float)param_2[10];
  *(float *)(iVar3 + 0x334) = -(float)param_2[8];
  *(float *)(iVar3 + 0x338) = -fVar1;
  *(float *)(iVar3 + 0x33c) = -fVar2;
  *(undefined4 *)(iVar3 + 0x340) = local_68;
  iVar3 = *param_1;
  *(int *)(iVar3 + 0x344) = *piVar4;
  *(int *)(iVar3 + 0x348) = param_2[0xd];
  *(int *)(iVar3 + 0x34c) = param_2[0xe];
  *(int *)(iVar3 + 0x350) = param_2[0xf];
  piVar5 = param_2;
  piVar6 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  local_74 = local_20 * 0.4;
  local_70 = local_1c * 0.4;
  local_6c = local_18 * 0.4;
  local_10 = local_10 - local_74;
  local_c = local_c - local_70;
  local_8 = local_8 - local_6c;
  FUN_004507c0(local_40);
  iVar3 = param_1[0x3195];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x88) = *piVar4;
    *(int *)(iVar3 + 0x8c) = param_2[0xd];
    *(int *)(iVar3 + 0x90) = param_2[0xe];
    *(int *)(iVar3 + 0x94) = param_2[0xf];
    iVar3 = param_1[0x3195];
    fVar1 = (float)param_2[9];
    fVar2 = (float)param_2[10];
    *(float *)(iVar3 + 0x68) = -(float)param_2[8];
    *(float *)(iVar3 + 0x6c) = -fVar1;
    *(float *)(iVar3 + 0x70) = -fVar2;
    *(undefined4 *)(iVar3 + 0x74) = local_68;
    iVar3 = param_1[0x3195];
    *(undefined4 *)(iVar3 + 0x78) = 0;
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x84) = local_68;
    iVar3 = param_1[0x3195];
    local_74 = *(float *)(iVar3 + 0x6c) * *(float *)(iVar3 + 0x80) -
               *(float *)(iVar3 + 0x70) * *(float *)(iVar3 + 0x7c);
    local_70 = *(float *)(iVar3 + 0x78) * *(float *)(iVar3 + 0x70) -
               *(float *)(iVar3 + 0x80) * *(float *)(iVar3 + 0x68);
    *(float *)(iVar3 + 0x58) = local_74;
    *(float *)(iVar3 + 0x5c) = local_70;
    local_6c = *(float *)(iVar3 + 0x68) * *(float *)(iVar3 + 0x7c) -
               *(float *)(iVar3 + 0x6c) * *(float *)(iVar3 + 0x78);
    *(float *)(iVar3 + 0x60) = local_6c;
    *(undefined4 *)(iVar3 + 100) = local_68;
    FUN_0040f340();
    iVar3 = param_1[0x3195];
    local_74 = *(float *)(iVar3 + 0x7c) * *(float *)(iVar3 + 0x60) -
               *(float *)(iVar3 + 0x80) * *(float *)(iVar3 + 0x5c);
    local_70 = *(float *)(iVar3 + 0x58) * *(float *)(iVar3 + 0x80) -
               *(float *)(iVar3 + 0x78) * *(float *)(iVar3 + 0x60);
    *(float *)(iVar3 + 0x68) = local_74;
    *(float *)(iVar3 + 0x6c) = local_70;
    local_6c = *(float *)(iVar3 + 0x78) * *(float *)(iVar3 + 0x5c) -
               *(float *)(iVar3 + 0x58) * *(float *)(iVar3 + 0x7c);
    *(float *)(iVar3 + 0x70) = local_6c;
    *(undefined4 *)(iVar3 + 0x74) = local_68;
    if ((param_1[0x31c5] < 0) && (param_1[0x31ad] == 1)) {
      FUN_00452660(3);
      local_78 = 0;
      local_64[0] = param_1 + 0x31c5;
      FUN_004e0f00(8,local_64,&local_78);
    }
  }
  if (((*(uint *)(param_1[0x2dff] * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) & 0x100) != 0
      ) && (0 < DAT_00861918)) {
    FUN_005d48d0(param_2);
  }
  return;
}

