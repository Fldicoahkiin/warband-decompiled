// FUN_100734a00  macOS 0x100734a00

void FUN_100734a00(long param_1,uint param_2,undefined4 *param_3,uint param_4,uint param_5,
                  int param_6)

{
  long lVar1;
  
  if (param_5 == 0) {
    return;
  }
  if ((param_2 == param_4) && (param_2 == param_5)) {
    FUN_10080c4b0(param_3,param_1,param_6 * param_5);
    return;
  }
  param_6 = param_6 * param_2;
  if ((param_5 & 3) == 0) {
    switch((int)param_5 >> 2) {
    case 1:
      if (param_6 != 0) {
        lVar1 = 0;
        do {
          *param_3 = *(undefined4 *)(param_1 + lVar1);
          param_3 = (undefined4 *)((long)param_3 + (long)(int)param_4);
          lVar1 = lVar1 + (int)param_2;
        } while (param_6 != lVar1);
      }
      break;
    case 2:
      if (param_6 != 0) {
        param_3 = param_3 + 1;
        lVar1 = 0;
        do {
          param_3[-1] = *(undefined4 *)(param_1 + lVar1);
          *param_3 = *(undefined4 *)(param_1 + 4 + lVar1);
          lVar1 = lVar1 + (int)param_2;
          param_3 = (undefined4 *)((long)param_3 + (long)(int)param_4);
        } while (param_6 != lVar1);
      }
      break;
    case 3:
      if (param_6 != 0) {
        param_3 = param_3 + 2;
        lVar1 = 0;
        do {
          param_3[-2] = *(undefined4 *)(param_1 + lVar1);
          param_3[-1] = *(undefined4 *)(param_1 + 4 + lVar1);
          *param_3 = *(undefined4 *)(param_1 + 8 + lVar1);
          lVar1 = lVar1 + (int)param_2;
          param_3 = (undefined4 *)((long)param_3 + (long)(int)param_4);
        } while (param_6 != lVar1);
      }
      break;
    case 4:
      if (param_6 != 0) {
        param_3 = param_3 + 3;
        lVar1 = 0;
        do {
          param_3[-3] = *(undefined4 *)(param_1 + lVar1);
          param_3[-2] = *(undefined4 *)(param_1 + 4 + lVar1);
          param_3[-1] = *(undefined4 *)(param_1 + 8 + lVar1);
          *param_3 = *(undefined4 *)(param_1 + 0xc + lVar1);
          lVar1 = lVar1 + (int)param_2;
          param_3 = (undefined4 *)((long)param_3 + (long)(int)param_4);
        } while (param_6 != lVar1);
      }
      break;
    default:
      goto switchD_100734ab4_default;
    }
  }
  else {
switchD_100734ab4_default:
    if (param_6 != 0) {
      lVar1 = 0;
      do {
        FUN_10080c4b0(param_3,param_1 + lVar1,param_5);
        param_3 = (undefined4 *)((long)param_3 + (long)(int)param_4);
        lVar1 = lVar1 + (int)param_2;
      } while (param_6 != lVar1);
    }
  }
  return;
}

