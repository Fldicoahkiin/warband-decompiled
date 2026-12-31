// FUN_10092041a  macOS 0x10092041a

void FUN_10092041a(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 == 0) {
    return;
  }
  if (*(long *)(lVar1 + -8) != 0) {
    lVar2 = *(long *)(lVar1 + -8) * 400;
    do {
      FUN_1008db236(lVar1 + -0xd8 + lVar2);
      FUN_1008db236(lVar1 + -0x180 + lVar2);
      lVar2 = lVar2 + -400;
    } while (lVar2 != 0);
  }
  operator_delete__((void *)(lVar1 + -8));
  return;
}

