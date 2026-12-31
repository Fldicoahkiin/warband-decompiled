// FUN_1007e6a80  macOS 0x1007e6a80

ulong FUN_1007e6a80(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar1 = *(ushort *)(*(long *)(*(long *)(param_1 + 8) + 0x128) + 0x2c);
  lVar3 = *(long *)(*(long *)(param_2 + 8) + 0x128);
  uVar2 = *(ushort *)(lVar3 + 0x2c);
  uVar4 = CONCAT71((int7)((ulong)lVar3 >> 8),1);
  if (uVar2 <= uVar1) {
    if (uVar1 != uVar2) {
      return 0;
    }
    uVar1 = *(ushort *)(*(long *)(*(long *)(param_1 + 0x10) + 0x128) + 0x2c);
    uVar4 = (ulong)CONCAT11((char)(uVar1 >> 8),
                            uVar1 < *(ushort *)(*(long *)(*(long *)(param_2 + 0x10) + 0x128) + 0x2c)
                           );
  }
  return uVar4;
}

