// FUN_006d44e0  Windows 0x6d44e0

void FUN_006d44e0(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  if (0xf < uVar1) {
switchD_006d44f3_caseD_3:
    return;
  }
switchD_006d44f3_switchD:
  switch(uVar1) {
  case 0:
  case 8:
  case 0xf:
    param_1 = param_1 + (param_3 + 2) * 4;
    break;
  case 1:
  case 7:
    param_1 = param_1 + param_3 * 0x10 + 0x14;
    break;
  case 2:
  case 9:
    param_1 = param_1 + param_3 * 0x10 + 0x14;
    break;
  default:
    goto switchD_006d44f3_caseD_3;
  case 6:
  case 0xe:
    param_1 = param_1 + param_3 * 0x10 + 0x14;
    break;
  case 0xc:
    param_1 = (int *)param_1[6];
    goto LAB_006d4508;
  case 0xd:
    param_1 = (int *)FUN_006bddb0();
LAB_006d4508:
    uVar1 = (**(code **)(*param_1 + 0x20))();
    if (0xf < uVar1) {
      return;
    }
    goto switchD_006d44f3_switchD;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}

