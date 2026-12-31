// hkpConstraintChainUtil::addConstraintToPoweredChain(hkpConstraintChainInstance*, hkpEntity*, hkVector4f const&, hkpConstraintMotor*, hkpConstraintMotor*, hkpConstraintMotor*)  Windows 0x749d30

void FUN_00749d30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
  if (*(char *)(iVar2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(iVar2 + 0x20) + iVar2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  FUN_006461e0(iVar2 + 0xf0,param_3);
  FUN_006461e0(iVar1 + 0xf0,param_3);
  FUN_00741250(iVar1 + 0x160,iVar2 + 0x160);
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_4;
  FUN_006b6000(local_60,local_50,local_40,param_4,param_5,param_6);
  FUN_006c09a0(param_2);
  return;
}

