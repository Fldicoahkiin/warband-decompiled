// create_new_button(rglContainer_widget*, rglString const&, float, float, float, rglString const&, rglString const&, float, float, float)  Windows 0x5c53d0

int * FUN_005c53d0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int *param_5,
                  undefined4 param_6,int *param_7,float param_8)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  int *piStack_30;
  float fStack_2c;
  float *pfStack_28;
  float *local_24;
  float local_10;
  int *local_c;
  float local_4;
  
  fVar4 = (float)param_5 * param_8;
  local_24 = (float *)0x2e0;
  pfStack_28 = (float *)0x5c53ec;
  piVar2 = (int *)FUN_00624936();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_24 = (float *)0x5c53fe;
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *piVar2 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
  }
  local_24 = &local_10;
  local_10 = param_3;
  local_c = (int *)param_4;
  pfStack_28 = (float *)0x5c543c;
  FUN_00456bf0();
  local_24 = &local_10;
  local_c = param_5;
  pfStack_28 = (float *)0x5c545a;
  local_10 = fVar4;
  (**(code **)(*piVar2 + 0x74))();
  param_7 = (int *)(param_4 / param_8);
  pfStack_28 = (float *)param_5;
  fStack_2c = 8.479163e-39;
  FUN_0043d1e0();
  pfStack_28 = (float *)0x5c547c;
  piVar3 = (int *)FUN_0041c2b0();
  pfStack_28 = (float *)param_7;
  fStack_2c = 8.479197e-39;
  FUN_004dbfc0();
  fStack_2c = 5.60519e-45;
  piStack_30 = (int *)0x5c549c;
  pfStack_28 = (float *)piVar3;
  (**(code **)(*piVar2 + 0x94))();
  piStack_30 = (int *)param_4;
  FUN_0043d1e0();
  piStack_30 = (int *)0x5c54b2;
  fVar4 = (float)FUN_0041c2b0();
  piStack_30 = param_5;
  FUN_004dbfc0();
  piStack_30 = (int *)fVar4;
  (**(code **)(*piVar2 + 0x94))(3);
  param_3 = -1.7075907e+38;
  (**(code **)(*piVar2 + 0xc0))(&param_3);
  fVar4 = local_10;
  pfVar1 = (float *)(local_4 * 0.65);
  iVar5 = FUN_0057b780();
  local_c = (int *)((float)pfVar1 * (float)iVar5 * 0.39);
  param_3 = fStack_2c - (local_4 * param_4) / param_3;
  if (param_3 < (float)local_c) {
    pfVar1 = (float *)((param_3 / (float)local_c) * (float)pfVar1);
  }
  pfStack_28 = pfVar1;
  local_24 = pfVar1;
  (**(code **)(*piVar2 + 0x7c))(&pfStack_28);
  local_24 = (float *)0x0;
  (**(code **)(*piVar2 + 0x80))(&local_24);
  (**(code **)(*piVar2 + 200))(&piStack_30,fVar4);
  (**(code **)((int)*local_24 + 0xf0))(piVar2);
  return piVar2;
}

