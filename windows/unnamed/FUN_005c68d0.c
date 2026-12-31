// FUN_005c68d0  Windows 0x5c68d0

int FUN_005c68d0(float *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90 [144];
  
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0041c030();
  }
  FUN_00452e60("background");
  uVar2 = FUN_0043d050(local_90);
  *(undefined4 *)(iVar1 + 0x134) = uVar2;
  FUN_00452ed0();
  local_ac = param_2;
  local_a8 = *param_1 * 2.0;
  local_a4 = -param_1[1] * 2.0;
  local_b4 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  FUN_004207f0(&local_a0,param_1,&local_b4,&local_a8,&local_ac);
  return iVar1;
}

