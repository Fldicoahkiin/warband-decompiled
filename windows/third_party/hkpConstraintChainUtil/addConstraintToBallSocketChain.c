// hkpConstraintChainUtil::addConstraintToBallSocketChain(hkpConstraintChainInstance*, hkpEntity*, hkVector4f const&)  Windows 0x749c90

void FUN_00749c90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
  if (*(char *)(iVar1 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  FUN_006461e0(iVar1 + 0xf0,param_3);
  FUN_006461e0(iVar2 + 0xf0,param_3);
  FUN_006b89f0(local_30,local_20);
  FUN_006c09a0(param_2);
  return;
}

