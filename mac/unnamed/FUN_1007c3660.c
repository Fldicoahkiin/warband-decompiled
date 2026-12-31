// FUN_1007c3660  macOS 0x1007c3660

undefined8 FUN_1007c3660(long param_1,int param_2)

{
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0x100)) {
    return *(undefined8 *)((long)param_2 * 0x50 + *(long *)(param_1 + 0xf8));
  }
  return *(undefined8 *)
          ((long)(int)(param_2 - (uint)*(ushort *)(param_1 + 0x100)) * 8 +
          *(long *)(param_1 + 0x108));
}

