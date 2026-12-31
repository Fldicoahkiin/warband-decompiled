// FUN_100504710  macOS 0x100504710

void FUN_100504710(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  uVar2 = *(uint *)(lVar1 + 0x60);
  if (uVar2 == (*(uint *)(lVar1 + 100) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x58,8);
    uVar2 = *(uint *)(lVar1 + 0x60);
  }
  *(undefined8 *)(*(long *)(lVar1 + 0x58) + (long)(int)uVar2 * 8) = param_2;
  *(int *)(lVar1 + 0x60) = *(int *)(lVar1 + 0x60) + 1;
  return;
}

