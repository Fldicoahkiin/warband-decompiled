// FUN_10085bf40  macOS 0x10085bf40

undefined8 FUN_10085bf40(long *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)((long)param_2 + 4) = 1;
  *(int *)param_2 = (int)param_1[5];
  switch((int)param_1[5]) {
  case 0xc:
  case 0xd:
    uVar2 = 0x40000000b;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    uVar2 = 0xc0000000b;
    break;
  case 0x11:
  case 0x12:
    uVar2 = 0x100000000b;
    break;
  default:
    goto switchD_10085bf71_caseD_13;
  case 0x18:
  case 0x1f:
    *(undefined4 *)param_2 = *(undefined4 *)((long)param_1 + 0x2c);
    *(undefined4 *)((long)param_2 + 4) = 1;
    goto switchD_10085bf71_caseD_13;
  }
  *param_2 = uVar2;
switchD_10085bf71_caseD_13:
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  *(undefined4 *)(param_2 + 2) = uVar1;
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x24);
  param_2[1] = param_1[3];
  return 0;
}

