// create_progressbar(rglContainer_widget*, float, float, float, float)  Windows 0x5c6000

int * FUN_005c6000(undefined4 param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  int local_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined1 auStack_94 [140];
  int *piStack_8;
  
  iVar1 = FUN_00624936(0x2f0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_005840b0();
  }
  local_140 = param_2;
  local_13c = param_3;
  piVar2[0xb4] = 0;
  FUN_00456bf0(&local_140);
  local_138 = param_4 / 0.642;
  local_134 = param_5 / 0.02;
  local_128 = (double)local_134;
  local_130 = 0x3f800000;
  local_140 = param_4;
  local_13c = param_5;
  (**(code **)(*piVar2 + 0x74))(&local_140);
  piVar2[0xb5] = (int)(float)((float10)(double)CONCAT44((undefined4)local_128,uStack_12c) *
                             (float10)0.3100000023841858);
  FUN_00452e60("progressbar");
  FUN_0043d1e0((int)&local_128 + 4);
  uVar3 = FUN_0041c2b0();
  FUN_00452ed0();
  FUN_00444180(&local_13c,0,0x3f800000);
  FUN_00452e60("progressbar_handle");
  iVar1 = FUN_0043d1e0(auStack_94);
  piVar2[0xb6] = iVar1;
  FUN_00452ed0();
  piVar2[0xb8] = (int)local_13c;
  piVar2[0xb9] = (int)local_138;
  piVar2[0xba] = (int)local_134;
  piVar2[0xbb] = local_130;
  (**(code **)(*piVar2 + 0x94))(0,uVar3);
  (**(code **)(*piStack_8 + 0xf0))(piVar2);
  return piVar2;
}

