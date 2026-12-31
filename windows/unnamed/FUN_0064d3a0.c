// FUN_0064d3a0  Windows 0x64d3a0

void FUN_0064d3a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_00650280(param_2);
    uVar2 = (**(code **)(*DAT_02dad1f0 + 0x40))(iVar1 + 1);
    (**(code **)(*param_2 + 0x14))(1,*unaff_retaddr,param_2,iVar1 + 1,uVar2);
  }
  return;
}

