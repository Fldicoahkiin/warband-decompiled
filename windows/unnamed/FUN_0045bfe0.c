// FUN_0045bfe0  Windows 0x45bfe0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

float10 __thiscall FUN_0045bfe0(int param_1,undefined4 param_2,float *param_3)

{
  float10 fVar1;
  undefined4 uStack_10010;
  undefined4 uStack_1000c;
  float fStack_10008;
  undefined1 local_10000 [65532];
  undefined4 uStack_4;
  
  uStack_4 = 0x45bfea;
  fStack_10008 = (*(float *)(param_1 + 0x20) * *param_3) / *(float *)(param_1 + 0x18);
  FUN_0057b580(local_10000,&DAT_007c4a60,&uStack_1000c);
  uStack_10010 = 0;
  fVar1 = (float10)FUN_0041b350(local_10000,uStack_1000c,&uStack_10010,&uStack_1000c);
  return (float10)(float)((float10)fStack_10008 * (float10)1.0010000467300415 * fVar1);
}

