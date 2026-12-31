// FUN_10083da70  macOS 0x10083da70

undefined8 FUN_10083da70(long param_1,uint param_2)

{
  if (param_2 == 3) {
    return *(undefined8 *)(param_1 + 0x110);
  }
  return *(undefined8 *)(param_1 + 0x110 + (ulong)param_2 * 8);
}

