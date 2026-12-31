// Mission::spawn_troop(int)  Windows 0x557ef0

undefined4 FUN_00557ef0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_1;
  param_1 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + param_1 * 0xfc8) & 0xf;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_4 = 0xffffffff;
  local_2c = 0;
  uVar2 = FUN_00518bc0(DAT_008b82a0 + 0x1620c,0xffffffff,uVar1,0xffffffff,0xffffffff,0,&local_2c,
                       DAT_0085f3a0 >> 0x10 & 0x7fff,&param_1,0,0,0,&local_28,0xffffffff,0xffffffff)
  ;
  return uVar2;
}

