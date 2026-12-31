// FUN_1007d5500  macOS 0x1007d5500

undefined8 FUN_1007d5500(long param_1,long param_2,uint param_3)

{
  return *(undefined8 *)
          (*(long *)(param_1 + 0x20) +
          (long)*(short *)(*(long *)(param_2 + 0x40) +
                          (long)(int)(param_3 >> (*(byte *)(param_1 + 0x11) & 0x1f)) * 2) * 8);
}

