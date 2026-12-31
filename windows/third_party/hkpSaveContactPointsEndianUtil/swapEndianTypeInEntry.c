// hkpSaveContactPointsEndianUtil::swapEndianTypeInEntry(hkpProcessCollisionInput const*, hkpAgentEntry*, hkpSerializedTrack1nInfo&, hkBool, int&, bool&)  Windows 0x74caf0

void FUN_0074caf0(int *param_1,undefined1 *param_2,undefined4 param_3,char param_4,uint *param_5,
                 undefined1 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  *param_6 = 0;
  switch(*param_2) {
  case 0:
  case 1:
    *param_5 = 0x10;
    return;
  case 2:
  case 3:
  case 10:
  case 0xb:
    if (param_4 == '\0') {
      puVar2 = param_2 + 0x10;
      FUN_0074c930(param_2);
    }
    else {
      puVar2 = param_2 + 0x20;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 0xc:
  case 0xd:
  case 0xe:
    if (param_4 == '\0') {
      puVar2 = param_2 + 0x20;
      FUN_0074c8d0(param_2);
    }
    else {
      puVar2 = param_2 + 0x30;
      FUN_0074c8a0();
    }
    break;
  case 7:
  case 8:
  case 9:
    goto switchD_0074cb12_caseD_7;
  default:
    goto switchD_0074cb12_default;
  }
  uVar1 = FUN_0074b250(*(undefined4 *)((uint)(byte)param_2[1] * 0x50 + 0x16dc + *param_1));
  *param_5 = (uint)(byte)param_2[3];
  switch(uVar1) {
  case 1:
    FUN_0074c970(puVar2);
    return;
  case 2:
    FUN_0074c9e0(puVar2);
    return;
  case 3:
  case 4:
switchD_0074cb7e_caseD_3:
    FUN_0074ca60(puVar2);
    FUN_0074ca90(puVar2 + 0xc);
    return;
  case 5:
    if ((puVar2[0xb] & 0x20) != 0) goto switchD_0074cb7e_caseD_3;
    FUN_0074cc40(param_1,param_3);
    *param_6 = 1;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    FUN_0074cc40(param_1,param_3);
    *param_6 = 1;
    return;
  }
switchD_0074cb12_caseD_7:
switchD_0074cb12_default:
  return;
}

