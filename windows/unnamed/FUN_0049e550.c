// FUN_0049e550  Windows 0x49e550

void __thiscall
FUN_0049e550(int param_1,int param_2,undefined4 param_3,float param_4,float param_5,float param_6)

{
  int iVar1;
  
  if (((DAT_00a6f270 != 0) && (param_2 == 9)) && (param_5 < param_6)) {
    iVar1 = FUN_004e10f0();
    if ((((iVar1 < 0x46) && (40.0 < param_4)) || ((iVar1 < 0x4b && (55.0 < param_4)))) ||
       ((iVar1 < 0x50 && (70.0 < param_4)))) {
      *(undefined4 *)(param_1 + 0x59e8) = 7;
    }
    else if ((iVar1 < 0x5a) && (82.0 < param_4)) {
      *(undefined4 *)(param_1 + 0x59e8) = 7;
      return;
    }
  }
  return;
}

