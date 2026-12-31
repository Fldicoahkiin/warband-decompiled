// FUN_1007f4f90  macOS 0x1007f4f90

void FUN_1007f4f90(int param_1,long *param_2,long param_3)

{
  if (param_1 < 0x1e) {
    switch(param_1) {
    case 1:
      *(bool *)param_2 = param_3 != 0;
      return;
    case 2:
    case 3:
    case 4:
      *(char *)param_2 = (char)param_3;
      return;
    case 5:
    case 6:
      *(short *)param_2 = (short)param_3;
      return;
    case 7:
    case 8:
      *(int *)param_2 = (int)param_3;
      break;
    case 9:
    case 10:
switchD_1007f4faa_caseD_9:
      *param_2 = param_3;
      return;
    }
  }
  else if (param_1 == 0x1e) goto switchD_1007f4faa_caseD_9;
  return;
}

