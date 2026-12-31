// FUN_0066ed00  Windows 0x66ed00

undefined4
FUN_0066ed00(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*param_4 + 0x10))(param_5);
  FUN_0066ec90(unaff_retaddr,*(undefined4 *)(param_1 + 0x20),uVar1);
  return unaff_retaddr;
}

