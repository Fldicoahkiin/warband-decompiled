// Mission::get_swing_power(int const&, int const&, bool) const  Windows 0x4eb030

float10 __thiscall FUN_004eb030(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  float local_4;
  
  puVar5 = param_2;
  if (((int)*param_2 < 0) || (cVar6 = FUN_004a2990(), cVar6 != '\0')) goto LAB_004eb2a5;
  uVar1 = *puVar5;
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
    if (*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x114 + (uVar1 & 0xf) * 0x6200) < 0) {
      uVar3 = *param_3;
      iVar7 = FUN_00474f50(uVar3);
      if (iVar7 != 0) {
        pfVar8 = (float *)FUN_00410ae0((void *)((uVar3 & 0xf) * 0x6200 +
                                                *(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x40),&local_1c
                                       ,(float *)((uVar1 & 0xf) * 0x6200 +
                                                  *(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x40));
        local_c = *pfVar8;
        local_8 = pfVar8[1];
        FUN_00433480();
        iVar2 = *(int *)(iVar2 + (uVar1 >> 4) * 4);
        iVar7 = (uVar1 & 0xf) * 0x6200;
        local_18 = *(float *)(iVar2 + 0x14 + iVar7);
        local_c = local_8 * local_18 + *(float *)(iVar2 + 0x10 + iVar7) * local_c;
        param_2 = (uint *)0x3d4ccccd;
        local_20 = 0.55;
        local_1c = 1.0;
      }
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
    fVar4 = local_4;
    local_20 = local_1c;
  }
  else {
    fVar4 = (float)param_2;
  }
  param_4 = 0x3f800000;
  param_2 = (uint *)0x0;
  param_3 = (uint *)((local_c - fVar4) / (local_20 - fVar4));
  fVar9 = (float10)FUN_00416670(&param_3,&param_2,&param_4);
  return (float10)(float)fVar9;
}

