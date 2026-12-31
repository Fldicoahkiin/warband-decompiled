// FUN_007b50e0  Windows 0x7b50e0

undefined4
FUN_007b50e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = (float)param_1[0x10] - (float)param_1[0xc];
  local_30 = param_1[0xc];
  local_2c = param_1[0xd];
  local_1c = (float)param_1[0x11] - (float)param_1[0xd];
  local_28 = param_1[0xe];
  local_24 = param_1[0xf];
  local_18 = (float)param_1[0x12] - (float)param_1[0xe];
  local_14 = (float)param_1[0x13] - (float)param_1[0xf];
  iVar1 = param_1[3];
  if (iVar1 < 1) {
    iVar1 = 0x80;
  }
  uVar2 = FUN_007b4ac0(*param_1,param_1[7],&local_20,&local_30,param_2,iVar1,0,param_3,param_4);
  return uVar2;
}

