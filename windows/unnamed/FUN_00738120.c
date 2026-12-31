// FUN_00738120  Windows 0x738120

undefined4
FUN_00738120(undefined4 param_1,undefined4 param_2,int param_3,float param_4,undefined4 param_5)

{
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if ((0.0 < param_4) && (0 < param_3)) {
    iStack_8 = param_3;
    uStack_4 = param_2;
    uStack_c = param_1;
    FUN_00736b70(&uStack_c,0,param_5);
    FUN_00737e20(param_4);
    return 0;
  }
  return 1;
}

