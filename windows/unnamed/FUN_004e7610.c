// FUN_004e7610  Windows 0x4e7610

undefined4 __thiscall FUN_004e7610(int param_1,uint param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xf) * 0x298 + *(int *)(*(int *)(param_1 + 0xc778) + (param_2 >> 4) * 4);
  FUN_0047d4a0(iVar1 + 0x1ac,&DAT_00811430,&DAT_00811434);
  FUN_0047d4a0(iVar1 + 0x1b0,&DAT_0087c32c,&DAT_00811424);
  param_2 = 0;
  param_3 = 0x20;
  FUN_0047d4a0(iVar1 + 0x244,&param_3,&param_2);
  param_4 = (char *)(uint)(*param_4 != '\0');
  param_2 = 0;
  param_3 = 0x20;
  FUN_0046dc10(&param_4,&param_3,&param_2);
  FUN_00488b10(iVar1 + 0x18,&DAT_00811458,&DAT_0081145c,&DAT_00811460,&DAT_00811464,&DAT_00811468,
               &DAT_0081146c);
  return 0;
}

