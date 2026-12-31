// FUN_100930bfa  macOS 0x100930bfa

undefined8 FUN_100930bfa(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x158);
  if (*(float *)(lVar1 + 0x1a4) < DAT_10383a180) {
    return CONCAT71((int7)((ulong)lVar1 >> 8),
                    DAT_10383a184 < *(float *)(lVar1 + 0x1b8) + *(float *)(lVar1 + 0x1a8) &&
                    (*(float *)(lVar1 + 0x1a8) < DAT_10383a184 &&
                    DAT_10383a180 < *(float *)(lVar1 + 0x1a4) + *(float *)(lVar1 + 0x1b4)));
  }
  return 0;
}

