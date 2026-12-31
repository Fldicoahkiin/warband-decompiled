// rglWidget_base::handle_event(rglWindow_event)  macOS 0x100a1a20e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100a1a20e(long *param_1,uint param_2)

{
  long lVar1;
  
  if (((param_2 & 2) != 0) && (0 < *(int *)((long)param_1 + 0xfc))) {
    if (DAT_10383adc0 == 0) {
      if (0.1001 <= (float)((&DAT_101843d90)[DAT_10383adc8] - _DAT_10383add0) / 100000.0) {
        *(undefined4 *)(param_1 + 0x30) = 1;
        param_1[0x32] = (&DAT_101843d90)[(int)param_1[0x31]];
        goto LAB_100a1a291;
      }
    }
    (**(code **)(*param_1 + 0x28))(param_1);
  }
LAB_100a1a291:
  if ((param_2 & 4) != 0) {
    if (((int)param_1[0x30] == 2) && (DAT_10383efd4 == '\0')) {
      FUN_100924a7c(&DAT_10383a160,0,1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if ((param_2 & 0x10) != 0) {
    lVar1 = (&DAT_101843d90)[(int)param_1[1]];
    if ((float)(lVar1 - param_1[2]) / 100000.0 < 0.4) {
      (**(code **)(*param_1 + 0xc0))(param_1,0x40000);
      lVar1 = (&DAT_101843d90)[(int)param_1[1]] + -100000;
    }
    param_1[2] = lVar1;
  }
  (**(code **)(*param_1 + 0xc0))(param_1,param_2);
  (**(code **)(*param_1 + 0x160))(param_1);
  return 0;
}

