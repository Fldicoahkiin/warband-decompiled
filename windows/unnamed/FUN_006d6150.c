// FUN_006d6150  Windows 0x6d6150

undefined4 __thiscall FUN_006d6150(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_006461e0(param_2 + 0xf0,param_4);
  FUN_006461e0(param_3 + 0xf0,param_4);
  uVar1 = FUN_006d6030(local_30);
  FUN_006d60c0(local_20);
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)(param_1 + 0x19) = 1;
  return uVar1;
}

