// hkpEntity::isActive() const  macOS 0x1007c2f70

ushort FUN_1007c2f70(long param_1)

{
  if (*(long *)(param_1 + 0x128) == 0) {
    return 0;
  }
  return *(ushort *)(*(long *)(param_1 + 0x128) + 0x31) >> 10 & 0xff01;
}

