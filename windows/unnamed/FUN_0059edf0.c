// FUN_0059edf0  Windows 0x59edf0

void __thiscall FUN_0059edf0(int param_1,int *param_2,int *param_3,float *param_4)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    if (*param_4 == 0.0) {
      return;
    }
    uVar1 = FUN_00623e32(0xac440);
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    FUN_0059ece0();
  }
  *(float *)(*(int *)(param_1 + 0x94) + (*param_2 * 0x1a4 + *param_3) * 4) = *param_4;
  return;
}

