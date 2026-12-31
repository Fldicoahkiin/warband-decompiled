// FUN_0064d430  Windows 0x64d430

void FUN_0064d430(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_02dad1f0 + 0x40))(param_4 * (int)param_5);
  (**(code **)(*param_5 + 0x14))(3,unaff_retaddr,param_1,param_2 * (int)param_5,uVar1);
  return;
}

