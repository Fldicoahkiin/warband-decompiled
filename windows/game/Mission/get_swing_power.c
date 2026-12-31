// Mission::get_swing_power(int const&, int const&, bool) const  Windows 0x4eb030

float10 __thiscall FUN_004eb030(int param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  float local_4;
  
  puVar4 = param_2;
  if (((int)*param_2 < 0) || (cVar5 = FUN_004a2990(), cVar5 != '\0')) goto LAB_004eb2a5;
  uVar1 = *puVar4;
  local_c = *(float *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 0x700 +
                      (uVar1 & 0xf) * 0x6200);
  param_2 = (uint *)0x3e4ccccd;
  local_20 = 0.45;
  local_1c = 0.7;
  local_4 = 0.9;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 0x198 +
                  (uVar1 & 0xf) * 0x6200);
  if (iVar2 == 3) {
    if ((char)param_4 == '\0') {
      param_2 = (uint *)0x3e99999a;
      local_20 = 0.45;
      local_1c = 1.0;
    }
    else {
LAB_004eb216:
      param_2 = (uint *)0x0;
      local_20 = 0.45;
      local_1c = 0.7;
      local_4 = 0.85;
    }
  }
  else {
    if (iVar2 == 0) goto LAB_004eb216;
    iVar2 = *(int *)(param_1 + 0x20);
    if ((*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x114 + (uVar1 & 0xf) * 0x6200) < 0) &&
       (iVar6 = FUN_00474f50(*param_3), iVar6 != 0)) {
      pfVar7 = (float *)FUN_00410ae0(&local_1c,
                                     (uVar1 & 0xf) * 0x6200 + *(int *)(iVar2 + (uVar1 >> 4) * 4) +
                                     0x40);
      local_c = *pfVar7;
      local_8 = pfVar7[1];
      FUN_00433480();
      iVar2 = *(int *)(iVar2 + (uVar1 >> 4) * 4);
      iVar6 = (uVar1 & 0xf) * 0x6200;
      local_18 = *(float *)(iVar2 + 0x14 + iVar6);
      local_c = local_8 * local_18 + *(float *)(iVar2 + 0x10 + iVar6) * local_c;
      param_2 = (uint *)0x3d4ccccd;
      local_20 = 0.55;
      local_1c = 1.0;
    }
  }
  if (local_c < (float)param_2) {
    return (float10)0.0;
  }
  if (local_20 <= local_c) {
    if (local_c <= local_1c) {
LAB_004eb2a5:
      return (float10)1.0;
    }
    fVar3 = local_4;
    local_20 = local_1c;
  }
  else {
    fVar3 = (float)param_2;
  }
  param_4 = 0x3f800000;
  param_2 = (uint *)0x0;
  param_3 = (undefined4 *)((local_c - fVar3) / (local_20 - fVar3));
  fVar8 = (float10)FUN_00416670(&param_3,&param_2,&param_4);
  return (float10)(float)fVar8;
}

