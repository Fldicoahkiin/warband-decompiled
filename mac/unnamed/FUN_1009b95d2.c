// FUN_1009b95d2  macOS 0x1009b95d2

void FUN_1009b95d2(long param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  
  FUN_1008d8058();
  lVar2 = *(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8);
  if (lVar2 != 0) {
    puVar1 = (undefined4 *)(*(long *)(param_1 + 0x1b8) + 0x3c);
    uVar3 = 0;
    do {
      *puVar1 = param_2;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 0x12;
    } while (uVar3 < (ulong)((lVar2 >> 3) * -0x71c71c71c71c71c7));
  }
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  return;
}

