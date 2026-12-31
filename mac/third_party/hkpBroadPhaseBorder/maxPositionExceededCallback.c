// hkpBroadPhaseBorder::maxPositionExceededCallback(hkpEntity*)  macOS 0x1007e28e0

void FUN_1007e28e0(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 == 2) {
    if (*(long *)(param_2 + 0x10) == *(long *)(param_1 + 0x28)) {
      FUN_1007bc8d0(*(long *)(param_2 + 0x10),param_2);
      return;
    }
  }
  else if ((iVar1 == 1) || (iVar1 == 0)) {
    FUN_1007ab230(param_2,5,1,0);
    return;
  }
  return;
}

