// _hkAgentNnMachine_WarpTimeInAgent  Windows 0x718870

void FUN_00718870(undefined1 *param_1,float param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  
  switch(*param_1) {
  case 2:
  case 6:
  case 10:
  case 0xe:
    pcVar1 = *(code **)((uint)(byte)param_1[1] * 0x50 + 0x16d4 + *param_4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x20,param_2,param_3,param_4);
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
    if (param_2 == *(float *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x18) = param_3;
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0xbf800000;
    }
    pcVar1 = *(code **)((uint)(byte)param_1[1] * 0x50 + 0x16d4 + *param_4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1,param_1 + 0x30,param_2,param_3,param_4);
      return;
    }
    break;
  default:
    goto switchD_0071888b_default;
  }
switchD_0071888b_default:
  return;
}

