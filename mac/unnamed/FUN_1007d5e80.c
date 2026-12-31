// FUN_1007d5e80  macOS 0x1007d5e80

void FUN_1007d5e80(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 1:
    uVar1 = 0x3f6666663e99999a;
    goto LAB_1007d5ebd;
  case 2:
    uVar1 = 0x3f8000003f19999a;
    goto LAB_1007d5ebd;
  case 3:
    uVar1 = 0x3f8ccccd3f666666;
LAB_1007d5ebd:
    *(undefined8 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x90) = 2;
    return;
  case 4:
    uVar1 = 0x3f6666663e99999a;
    goto LAB_1007d5ef1;
  case 5:
    uVar1 = 0x3f8000003f19999a;
    goto LAB_1007d5ef1;
  case 6:
    uVar1 = 0x3f8ccccd3f666666;
LAB_1007d5ef1:
    *(undefined8 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0x90) = 4;
    return;
  case 7:
    uVar1 = 0x3f6666663e99999a;
    break;
  case 8:
    uVar1 = 0x3f8000003f19999a;
    break;
  case 9:
    uVar1 = 0x3f8ccccd3f666666;
    break;
  default:
    goto switchD_1007d5e99_default;
  }
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = 8;
switchD_1007d5e99_default:
  return;
}

