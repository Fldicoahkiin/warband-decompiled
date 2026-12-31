// FUN_10085c590  macOS 0x10085c590

void FUN_10085c590(long *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar1 = (int)param_1[5];
  iVar3 = 1;
  if ((iVar1 == 1) || (iVar3 = iVar1, (uint)(iVar1 != 2) * 2 + 2 == iVar1)) {
    (**(code **)(*param_1 + 0x28))(param_1,param_3);
    lVar2 = FUN_1007fcbd0(iVar3);
    FUN_10080c4b0(param_1[3],param_2,*(short *)(lVar2 + 0x10) * param_3);
    return;
  }
  return;
}

