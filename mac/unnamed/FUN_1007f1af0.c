// FUN_1007f1af0  macOS 0x1007f1af0

bool FUN_1007f1af0(long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  
  bVar4 = true;
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    lVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x40))();
    uVar2 = lVar1 - *(long *)(param_1 + 0x50);
    uVar3 = *(ulong *)(param_1 + 0x58);
    if (*(ulong *)(param_1 + 0x58) < uVar2) {
      uVar3 = uVar2;
    }
    *(ulong *)(param_1 + 0x58) = uVar3;
    bVar4 = uVar2 < (ulong)(*(long *)(param_1 + 0x1580) - (long)param_2);
  }
  return bVar4;
}

