// FUN_1008b01d0  macOS 0x1008b01d0

int FUN_1008b01d0(long *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  iVar2 = 0;
  if (iVar1 != -1) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,iVar1);
    } while (iVar1 != -1);
  }
  return iVar2;
}

