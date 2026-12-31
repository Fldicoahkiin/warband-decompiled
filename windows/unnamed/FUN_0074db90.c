// FUN_0074db90  Windows 0x74db90

undefined4 FUN_0074db90(float param_1,undefined4 param_2)

{
  LPVOID this;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = param_1 * 0.5;
  local_24 = 0;
  local_20 = 0x80000000;
  local_1c = 0x80000000;
  local_18 = -local_28;
  local_14 = 0;
  this = TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(this,0x60,0x28);
  *(undefined2 *)(iVar1 + 4) = 0x60;
  uVar2 = FUN_0067d6a0(&local_30,&local_20,param_2,0);
  return uVar2;
}

