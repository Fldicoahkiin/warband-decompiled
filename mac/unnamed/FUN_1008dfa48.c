// FUN_1008dfa48  macOS 0x1008dfa48

void FUN_1008dfa48(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  
  *(undefined8 *)(param_2 + 0x260) = *(undefined8 *)(param_2 + 600);
  *(undefined1 *)(param_2 + 0x240) = 0;
  if ((*(long *)(param_2 + 0x298) == 0) &&
     (lVar1 = *(long *)(param_2 + 0x278), *(long *)(param_2 + 0x280) != lVar1)) {
    uVar2 = 0;
    do {
      FUN_1008d7392(*(undefined8 *)(lVar1 + uVar2 * 8));
      uVar2 = uVar2 + 1;
      lVar1 = *(long *)(param_2 + 0x278);
    } while (uVar2 < (ulong)(*(long *)(param_2 + 0x280) - lVar1 >> 3));
  }
  return;
}

