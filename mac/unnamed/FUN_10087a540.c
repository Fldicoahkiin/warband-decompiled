// FUN_10087a540  macOS 0x10087a540

void FUN_10087a540(long *param_1,undefined8 param_2)

{
  long lVar1;
  
  if (*(char *)((long)param_1 + 0x41) != '\0') {
    lVar1 = 0;
    do {
      (**(code **)(*(long *)param_1[2] + 0x38))
                ((long *)param_1[2],*(undefined2 *)((long)param_1 + lVar1 * 4 + 0x22),param_2);
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)(uint)*(byte *)((long)param_1 + 0x41));
    if (param_1 == (long *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00010087a58f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

