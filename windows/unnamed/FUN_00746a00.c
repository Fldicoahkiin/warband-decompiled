// FUN_00746a00  Windows 0x746a00

undefined4
FUN_00746a00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = (**(code **)(*param_5 + 0x10))(param_6);
  iVar2 = *(int *)(param_2 + 0xc);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_2 = iVar1;
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  FUN_00746730(unaff_retaddr,*(undefined4 *)(param_2 + 0x1c),uVar3);
  return unaff_retaddr;
}

