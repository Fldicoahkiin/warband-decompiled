// _hkAgentNnMachine_InvalidateTimInAgent  Windows 0x7187d0

void FUN_007187d0(undefined1 *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  
  switch(*param_1) {
  case 2:
  case 6:
  case 10:
  case 0xe:
    pcVar1 = *(code **)(((byte)param_1[1] + 0x49) * 0x50 + *param_2);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x20,param_2);
      return;
    }
    break;
  case 3:
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xd:
    break;
  case 4:
  case 0xc:
    *(undefined4 *)(param_1 + 0x18) = 0xbf800000;
    iVar2 = *param_2;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    pcVar1 = *(code **)(((byte)param_1[1] + 0x49) * 0x50 + iVar2);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x30,param_2);
    }
    break;
  default:
    goto switchD_007187e7_default;
  }
switchD_007187e7_default:
  return;
}

