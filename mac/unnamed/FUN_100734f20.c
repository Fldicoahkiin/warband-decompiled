// FUN_100734f20  macOS 0x100734f20

void FUN_100734f20(long param_1,uint param_2,uint param_3,int param_4)

{
  long lVar1;
  
  if (param_3 == 0) {
    return;
  }
  param_4 = param_4 * param_3;
  if (param_2 == param_3) {
    FUN_10080c4d0(param_1,0,param_4);
    return;
  }
  if ((param_3 & 3) == 0) {
    switch((int)param_3 >> 2) {
    case 1:
      if (param_4 != 0) {
        lVar1 = 0;
        do {
          *(undefined4 *)(param_1 + lVar1) = 0;
          lVar1 = lVar1 + (int)param_2;
        } while (param_4 != lVar1);
      }
      break;
    case 2:
      if (param_4 != 0) {
        lVar1 = 0;
        do {
          *(undefined4 *)(param_1 + lVar1) = 0;
          *(undefined4 *)(param_1 + 4 + lVar1) = 0;
          lVar1 = lVar1 + (int)param_2;
        } while (param_4 != lVar1);
      }
      break;
    case 3:
      if (param_4 != 0) {
        lVar1 = 0;
        do {
          *(undefined4 *)(param_1 + lVar1) = 0;
          *(undefined8 *)(param_1 + 4 + lVar1) = 0;
          lVar1 = lVar1 + (int)param_2;
        } while (param_4 != lVar1);
      }
      break;
    case 4:
      if (param_4 != 0) {
        lVar1 = 0;
        do {
          *(undefined8 *)(param_1 + 8 + lVar1) = 0;
          *(undefined8 *)(param_1 + lVar1) = 0;
          lVar1 = lVar1 + (int)param_2;
        } while (param_4 != lVar1);
      }
      break;
    default:
      goto switchD_100734fa9_default;
    }
  }
  else {
switchD_100734fa9_default:
    if (param_4 != 0) {
      lVar1 = 0;
      do {
        FUN_10080c4d0(param_1 + lVar1,0,param_3);
        lVar1 = lVar1 + (int)param_2;
      } while (param_4 != lVar1);
    }
  }
  return;
}

