// FUN_005052b0  Windows 0x5052b0

void __thiscall
FUN_005052b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 * 0xa8 + 0x90 + DAT_008b8574);
  if ((uVar1 & 0x80000) != 0) {
    FUN_005051c0(&DAT_00f92864 + param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((uVar1 & 0x400000) != 0) {
    FUN_005051c0(&DAT_00f92454 + param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  if ((uVar1 & 0x2000000) == 0) {
    FUN_005051c0(&DAT_00f92044 + param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  FUN_005051c0(&DAT_00f92c74 + param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

