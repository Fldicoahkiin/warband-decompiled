// FUN_100023370  macOS 0x100023370

ulong FUN_100023370(long param_1,undefined8 param_2,long param_3)

{
  if (*(char *)(param_3 + 0x11) == '\0') {
    return (ulong)(uint)(*(float *)(*(long *)(param_1 + 0x20) + (long)*(char *)(param_3 + 0x12) * 4)
                        * *(float *)(param_1 + 0x14));
  }
  return CONCAT44(0x80000000,-*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x14));
}

