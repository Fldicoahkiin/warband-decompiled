// FUN_01276e50  Linux 0x1276e50

undefined8 FUN_01276e50(long param_1,long param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = *(ushort *)(*(long *)(*(long *)(param_1 + 8) + 0x128) + 0x2c);
  uVar2 = *(ushort *)(*(long *)(*(long *)(param_2 + 8) + 0x128) + 0x2c);
  if ((uVar1 < uVar2) ||
     ((uVar1 == uVar2 &&
      (*(ushort *)(*(long *)(*(long *)(param_1 + 0x10) + 0x128) + 0x2c) <
       *(ushort *)(*(long *)(*(long *)(param_2 + 0x10) + 0x128) + 0x2c))))) {
    return 1;
  }
  return 0;
}

