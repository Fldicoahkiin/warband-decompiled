// rglMesh::add_pixel_line(int const&, rglVec2 const&, float const&, float const&, float const&, unsigned int const&)  Windows 0x4214b0

void FUN_004214b0(int *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 undefined4 *param_6)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar5 = param_3;
  pfVar1 = param_2;
  iVar2 = *param_1;
  if (iVar2 == 1) {
    param_1 = (int *)(1.0 / (float)DAT_0086cd80);
    local_24 = *param_6;
    param_2 = (float *)(*param_2 + *param_3);
    param_6 = (undefined4 *)(float)DAT_0086cd80;
    iVar2 = FUN_00624870();
    local_20 = (float)((float10)iVar2 / extraout_ST0) - *pfVar1;
    param_2 = (float *)(float)extraout_ST1;
    local_1c = *param_5;
    local_18 = 0.0;
    param_6 = (undefined4 *)(float)DAT_0086cd80;
    iVar2 = FUN_00624870();
    pfVar5 = &local_10;
    param_6 = (undefined4 *)(float)((float10)iVar2 / extraout_ST0_00);
    local_10 = (float)param_6 - *pfVar1;
    local_c = *param_4;
    pfVar6 = &local_20;
    local_8 = (float)extraout_ST1_00;
  }
  else {
    piVar3 = &DAT_0086cd80;
    if (iVar2 == 0) {
      piVar3 = &DAT_0086cd84;
    }
    param_1 = (int *)(1.0 / (float)*piVar3);
    local_24 = *param_6;
    piVar3 = &DAT_0086cd80;
    param_2 = (float *)(*param_3 + param_2[1]);
    if (iVar2 == 0) {
      piVar3 = &DAT_0086cd84;
    }
    param_6 = (undefined4 *)(float)*piVar3;
    iVar4 = FUN_00624870();
    piVar3 = &DAT_0086cd80;
    local_c = (float)((float10)iVar4 / extraout_ST0_01) - pfVar1[1];
    param_2 = (float *)(*pfVar5 + pfVar1[1]);
    if (iVar2 == 0) {
      piVar3 = &DAT_0086cd84;
    }
    local_10 = *param_5;
    local_8 = 0.0;
    local_20 = *param_4;
    param_6 = (undefined4 *)(float)*piVar3;
    iVar2 = FUN_00624870();
    pfVar6 = &local_10;
    pfVar5 = &local_20;
    param_6 = (undefined4 *)(float)((float10)iVar2 / extraout_ST0_02);
    local_1c = (float)param_6 - pfVar1[1];
    local_18 = (float)extraout_ST1_01;
  }
  FUN_00420ff0(pfVar5,pfVar6,&local_24,&param_1);
  return;
}

