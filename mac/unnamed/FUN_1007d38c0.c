// FUN_1007d38c0  macOS 0x1007d38c0

bool FUN_1007d38c0(long param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = (int)(*(ushort *)(*(long *)(param_1 + 0x60) + 0xc) - 2) <
          (int)((uint)*(ushort *)(*(long *)(param_1 + 0x60) + 4) + param_2 +
               (uint)*(ushort *)(param_1 + 0x18));
  if (!bVar1) {
    *(ushort *)(param_1 + 0x18) = *(ushort *)(param_1 + 0x18) + (short)param_2 & 0xff;
  }
  return bVar1;
}

