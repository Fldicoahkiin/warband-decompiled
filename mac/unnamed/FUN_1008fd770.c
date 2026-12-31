// FUN_1008fd770  macOS 0x1008fd770

void FUN_1008fd770(long param_1)

{
  if (DAT_1014b2585 != '\0') {
    DAT_1014b2585 = '\0';
    DAT_1014b2678 = DAT_1014b2b10;
    DAT_1014b2b10 = 0;
  }
  FUN_10090392c(&DAT_1014b2580,0);
  DAT_1014b25c8 = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  FUN_1008fd80a(&DAT_1014b2580,DAT_1014b27c0);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xca28);
  FUN_1008f3aee(*(undefined4 *)(param_1 + 0xca28),0);
  *(undefined8 *)(param_1 + 0x1c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x14) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0xd60d) = 1;
  return;
}

