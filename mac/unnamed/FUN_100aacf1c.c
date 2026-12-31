// FUN_100aacf1c  macOS 0x100aacf1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100aacf1c(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *local_28;
  undefined1 local_20;
  
  DAT_101846a68 = 0;
  DAT_101846a70 = 0;
  _DAT_101846ac8 = 0;
  DAT_101846a78 = 0;
  DAT_101846a80 = 0;
  _DAT_101846ae0 = 0xffffffffffffffff;
  _DAT_101846ae8 = 0;
  DAT_101846aec = 0;
  DAT_101846b10 = 0;
  DAT_101845778 = 0;
  DAT_10184577c = 0xffffffff;
  DAT_101845780 = 0;
  DAT_101845784 = 0xffffffff;
  local_28 = &DAT_1018456f0;
  local_20 = 1;
  FUN_100a64712(&DAT_1018456f0,1);
  lVar1 = -4000;
  puVar2 = &DAT_101846748;
  do {
    *(undefined8 *)((long)&DAT_101846728 + lVar1) = 0;
    *(undefined8 *)((long)&DAT_101846730 + lVar1) = 0xffffffff;
    *(undefined8 *)((long)&DAT_101846738 + lVar1) = 0;
    *(undefined8 *)((long)&DAT_101846740 + lVar1) = 0;
    *(undefined8 *)((long)&DAT_101846748 + lVar1) = 0x3f800000;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0);
  FUN_1008df9c8(&local_28);
  return;
}

