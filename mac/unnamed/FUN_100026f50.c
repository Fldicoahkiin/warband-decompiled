// FUN_100026f50  macOS 0x100026f50

void FUN_100026f50(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  
  (**(code **)(*param_1 + 0x30))();
  if (0 < (int)param_1[4]) {
    lVar1 = 0;
    do {
      if (*(char *)(param_1[3] + lVar1) == '\0') {
        *(undefined4 *)(*(long *)(param_4 + 2) + lVar1 * 4) = 0;
      }
      else {
        *(undefined4 *)(*(long *)(param_4 + 2) + lVar1 * 4) = *param_4;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)param_1[4]);
  }
  return;
}

