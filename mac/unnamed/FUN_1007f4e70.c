// FUN_1007f4e70  macOS 0x1007f4e70

ulong FUN_1007f4e70(undefined4 param_1,int param_2,ulong *param_3)

{
  ulong uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
    return (long)(char)(byte)*param_3;
  case 4:
    return (ulong)(byte)*param_3;
  case 5:
    return (long)(short)(ushort)*param_3;
  case 6:
    return (ulong)(ushort)*param_3;
  case 7:
    return (long)(int)(uint)*param_3;
  case 8:
switchD_1007f4e87_caseD_8:
    uVar1 = (ulong)(uint)*param_3;
    break;
  case 9:
  case 10:
  case 0x1e:
switchD_1007f4e87_caseD_9:
    return *param_3;
  case 0x18:
  case 0x1f:
    uVar1 = 0;
    if (param_2 < 0x1e) {
      switch(param_2) {
      case 1:
      case 2:
      case 3:
        return (long)(char)(byte)*param_3;
      case 4:
        return (ulong)(byte)*param_3;
      case 5:
        return (long)(short)(ushort)*param_3;
      case 6:
        return (ulong)(ushort)*param_3;
      case 7:
        return (long)(int)(uint)*param_3;
      case 8:
        goto switchD_1007f4e87_caseD_8;
      case 9:
      case 10:
        goto switchD_1007f4e87_caseD_9;
      default:
        goto switchD_1007f4e87_caseD_b;
      }
    }
    if (param_2 == 0x1e) goto switchD_1007f4e87_caseD_9;
  }
switchD_1007f4e87_caseD_b:
  return uVar1;
}

