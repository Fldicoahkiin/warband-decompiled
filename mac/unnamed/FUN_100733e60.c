// FUN_100733e60  macOS 0x100733e60

undefined2 FUN_100733e60(long param_1,long param_2)

{
  return CONCAT11((char)(*(ushort *)(param_2 + 0x10) >> 8),
                  *(ushort *)(param_1 + 0x10) < *(ushort *)(param_2 + 0x10));
}

