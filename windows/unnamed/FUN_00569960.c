// FUN_00569960  Windows 0x569960

float10 __thiscall FUN_00569960(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = (param_2 * 0xfb + param_3) * 0x94;
  local_20 = *(float *)(&DAT_00f930ec + param_1) + *(float *)(iVar1 + 0xa08 + param_1);
  local_1c = *(float *)(&DAT_00f930f0 + param_1) + *(float *)(iVar1 + 0xa0c + param_1);
  local_18 = *(float *)(&DAT_00f930f4 + param_1) + *(float *)(iVar1 + param_1 + 0xa10);
  FUN_004263e0(*(undefined4 *)(&DAT_00f930e8 + param_1),0x3f000000,1,0,&local_20,&local_10);
  return (float10)(local_c + local_10 + local_8);
}

