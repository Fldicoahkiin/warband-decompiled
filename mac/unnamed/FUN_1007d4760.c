// FUN_1007d4760  macOS 0x1007d4760

long FUN_1007d4760(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = (ulong)*(byte *)(*(long *)(param_1 + 0x38) + param_2);
  lVar1 = 0;
  if (uVar2 != 0xff) {
    lVar1 = *(long *)(param_1 + 0x60);
    lVar1 = *(byte *)(lVar1 + 10) * uVar2 + 0x30 + (ulong)*(ushort *)(lVar1 + 6) * 0x20 + lVar1;
  }
  return lVar1;
}

