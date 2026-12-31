// rglScrollbar_widget::scroll_up_down(float)  Windows 0x57be20

void __thiscall FUN_0057be20(int param_1,float param_2)

{
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 0x1ac + *(int *)(param_1 + 0x634) * 4);
  FUN_0045a240((param_2 * 0.0005 * *(float *)(param_1 + 0x638)) / *pfVar1 +
               (*pfVar1 - *(float *)(param_1 + 0x638)) *
               ((*(float *)(param_1 + 700) - *(float *)(param_1 + 0x2c0)) /
               (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2c0))));
  return;
}

