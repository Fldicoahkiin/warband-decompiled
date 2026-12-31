// FUN_0074c560  Windows 0x74c560

void FUN_0074c560(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uVar1 = *(undefined4 *)(*param_3 + 8);
  uStack_18 = param_4;
  FUN_0074c5b0(param_3);
  FUN_0074c700(uStack_4,unaff_retaddr,uVar1,&uStack_18);
  FUN_00655b10();
  return;
}

