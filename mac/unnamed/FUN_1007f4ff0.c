// FUN_1007f4ff0  macOS 0x1007f4ff0

void FUN_1007f4ff0(undefined4 param_1,int param_2,long *param_3,long param_4)

{
  switch(param_1) {
  case 1:
switchD_1007f5005_caseD_1:
    *(bool *)param_3 = param_4 != 0;
    return;
  case 2:
  case 3:
  case 4:
    *(char *)param_3 = (char)param_4;
    return;
  case 5:
  case 6:
    *(short *)param_3 = (short)param_4;
    return;
  case 7:
  case 8:
switchD_1007f5005_caseD_7:
    *(int *)param_3 = (int)param_4;
    break;
  case 9:
  case 10:
  case 0x1e:
switchD_1007f5005_caseD_9:
    *param_3 = param_4;
    return;
  case 0x18:
  case 0x1f:
    if (param_2 < 0x1e) {
      switch(param_2) {
      case 1:
        goto switchD_1007f5005_caseD_1;
      case 2:
      case 3:
      case 4:
        *(char *)param_3 = (char)param_4;
        return;
      case 5:
      case 6:
        *(short *)param_3 = (short)param_4;
        return;
      case 7:
      case 8:
        goto switchD_1007f5005_caseD_7;
      case 9:
      case 10:
        goto switchD_1007f5005_caseD_9;
      default:
        goto switchD_1007f5005_caseD_b;
      }
    }
    if (param_2 == 0x1e) goto switchD_1007f5005_caseD_9;
  }
switchD_1007f5005_caseD_b:
  return;
}

