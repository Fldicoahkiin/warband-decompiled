// Agent::create_blood_burst(float const&)  Windows 0x4ab8d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004ab8d0(int param_1,float *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pfVar1 = param_2;
  if (((1.0 < *param_2) && ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) == 0)) && (DAT_008619b4 != 0)) {
    param_2 = (float *)0x42480000;
    local_58 = 0x3f800000;
    local_54 = (*pfVar1 + 5.0) * 0.1 * _DAT_00a6f198 + 1.0;
    fVar6 = (float10)FUN_00416670(&local_54,&local_58,&param_2);
    local_10 = *(undefined4 *)(param_1 + 0x5eac);
    param_2 = (float *)(float)fVar6;
    local_c = *(undefined4 *)(param_1 + 0x5eb0);
    local_8 = *(undefined4 *)(param_1 + 0x5eb4);
    local_30 = -*(float *)(param_1 + 0x5ebc);
    local_4 = *(undefined4 *)(param_1 + 0x5eb8);
    local_2c = -*(float *)(param_1 + 0x5ec0);
    local_28 = -*(float *)(param_1 + 0x5ec4) + 0.5;
    local_24 = local_44;
    local_50 = 0.0;
    local_4c = 0.0;
    local_20 = 0;
    local_48 = 1.0;
    local_1c = 0;
    local_18 = 0x3f800000;
    local_14 = local_44;
    FUN_00410c90(local_40);
    if (DAT_02d54858 == 0) {
      iVar5 = 0;
      iVar4 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_02d5484c + 0x2f4);
      iVar4 = *(int *)(DAT_02d5484c + 0x2f8);
    }
    if (iVar5 == 0) {
      iVar5 = DAT_00a6f424;
    }
    if (iVar4 == 0) {
      iVar4 = DAT_00a6f428;
    }
    if (-1 < iVar5) {
      uVar2 = FUN_00624870();
      iVar3 = FUN_004f1d40(iVar5,local_40,uVar2);
      if (iVar3 != 0) {
        iVar5 = iVar5 * 0x1c4;
        local_54 = ((float)param_2 + 10.0) * 0.1;
        local_50 = local_54 * *(float *)(iVar5 + 0x1a8 + DAT_00a6f414);
        local_4c = *(float *)(iVar5 + 0x1ac + DAT_00a6f414) * local_54;
        local_48 = local_54 * *(float *)(iVar5 + 0x1b0 + DAT_00a6f414);
        FUN_0049fdd0(&local_50);
        *(float *)(iVar3 + 0x198) = *(float *)(iVar5 + 0x128 + DAT_00a6f414) * (float)param_2;
      }
    }
    if (-1 < iVar4) {
      uVar2 = FUN_00624870();
      iVar5 = FUN_004f1d40(iVar4,local_40,uVar2);
      if (iVar5 != 0) {
        iVar4 = iVar4 * 0x1c4;
        local_54 = ((float)param_2 + 10.0) * 0.1;
        local_50 = local_54 * *(float *)(iVar4 + 0x1a8 + DAT_00a6f414);
        local_4c = *(float *)(iVar4 + 0x1ac + DAT_00a6f414) * local_54;
        local_48 = local_54 * *(float *)(iVar4 + 0x1b0 + DAT_00a6f414);
        FUN_0049fdd0(&local_50);
        *(float *)(iVar5 + 0x198) = *(float *)(iVar4 + 0x128 + DAT_00a6f414) * (float)param_2;
      }
    }
    return;
  }
  return;
}

