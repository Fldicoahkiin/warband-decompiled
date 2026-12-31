// hkVariantDataUtil::stridedCopy(void const*, int, void*, int, int, int)  macOS 0x1007f85b0

void FUN_1007f85b0(undefined8 *param_1,uint param_2,undefined8 *param_3,uint param_4,uint param_5,
                  int param_6)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_5 == param_2) && (param_5 == param_4)) {
    FUN_10080c4b0(param_3,param_1,param_6 * param_5);
    return;
  }
  uVar3 = (uint)param_1;
  uVar2 = (uint)param_3;
  if ((int)param_5 < 0x10) {
    switch(param_5) {
    case 1:
      if (param_6 < 1) {
        return;
      }
      do {
        *(undefined1 *)param_3 = *(undefined1 *)param_1;
        param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
        param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
      return;
    case 2:
      if (((uVar2 | param_2 | uVar3 | param_4) & 1) == 0) {
        if (param_6 < 1) {
          return;
        }
        do {
          *(undefined2 *)param_3 = *(undefined2 *)param_1;
          param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
          param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
          param_6 = param_6 + -1;
        } while (param_6 != 0);
        return;
      }
      break;
    case 4:
      if (((uVar2 | param_2 | uVar3 | param_4) & 3) == 0) {
        if (param_6 < 1) {
          return;
        }
        do {
          *(undefined4 *)param_3 = *(undefined4 *)param_1;
          param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
          param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
          param_6 = param_6 + -1;
        } while (param_6 != 0);
        return;
      }
      break;
    case 8:
      if (((uVar2 | param_2 | uVar3 | param_4) & 7) == 0) {
        if (param_6 < 1) {
          return;
        }
        do {
          *param_3 = *param_1;
          param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
          param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
          param_6 = param_6 + -1;
        } while (param_6 != 0);
        return;
      }
    }
  }
  else if ((param_5 == 0x10) && (((uVar2 | param_2 | uVar3 | param_4) & 0xf) == 0)) {
    if (param_6 < 1) {
      return;
    }
    do {
      uVar1 = param_1[1];
      *param_3 = *param_1;
      param_3[1] = uVar1;
      param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
      param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
      param_6 = param_6 + -1;
    } while (param_6 != 0);
    return;
  }
  if (0 < param_6) {
    do {
      FUN_10080c4b0(param_3,param_1,param_5);
      param_1 = (undefined8 *)((long)param_1 + (long)(int)param_2);
      param_3 = (undefined8 *)((long)param_3 + (long)(int)param_4);
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}

