// FUN_005528d0  Windows 0x5528d0

undefined4 FUN_005528d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  param_2 = (int *)*param_2;
  if ((int)param_2 < 1) {
    param_2 = (int *)0xffffffff;
  }
  param_2 = (int *)(float)(int)param_2;
  local_8 = 0xffffffff;
  local_4 = 6;
  uVar1 = FUN_004ceaf0(&local_4,param_1,param_1 + 4,DAT_008b82a0 + 0x1620c,&local_8,&param_2);
  return uVar1;
}

