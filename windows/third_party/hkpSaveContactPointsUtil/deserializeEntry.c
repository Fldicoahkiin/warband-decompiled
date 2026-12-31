// hkpSaveContactPointsUtil::deserializeEntry(hkpSerializedAgentNnEntry const&, hkpSerializedAgentNnEntry::SerializedAgentType, hkpSerializedTrack1nInfo const&, hkpProcessCollisionInput const*, hkpAgentNnEntry*)  Windows 0x74bde0

undefined4 FUN_0074bde0(int param_1,int param_2,undefined4 param_3,int *param_4,char *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if (*param_5 == '\x02') {
    pcVar4 = param_5 + 0x20;
  }
  else {
    if (*param_5 != '\x04') {
      return 1;
    }
    pcVar4 = param_5 + 0x30;
  }
  iVar1 = FUN_0074b250(*(undefined4 *)((uint)(byte)param_5[1] * 0x50 + 0x16dc + *param_4));
  if (iVar1 != param_2) {
switchD_0074be47_default:
    return 1;
  }
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
    _memcpy(param_5 + 0x18,(void *)(param_1 + 0x8c),0x68);
    param_5[2] = *(char *)(param_1 + 0x76);
    param_5[3] = *(char *)(param_1 + 0x77);
    break;
  case 5:
    _memcpy(param_5 + 0x18,(void *)(param_1 + 0x8c),0x68);
    param_5[2] = *(char *)(param_1 + 0x76);
    param_5[3] = *(char *)(param_1 + 0x77);
    if ((pcVar4[0xb] & 0x20U) == 0) {
      puVar2 = (undefined4 *)FUN_006f0000(param_5,pcVar4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0x80000000;
      }
      uVar3 = FUN_0074b940(param_3,param_4,puVar2);
      return uVar3;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    _memcpy(param_5 + 0x18,(void *)(param_1 + 0x8c),0x68);
    if (pcVar4 != (char *)0x0) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
      pcVar4[8] = '\0';
      pcVar4[9] = '\0';
      pcVar4[10] = '\0';
      pcVar4[0xb] = -0x80;
    }
    uVar3 = FUN_0074b940(param_3,param_4,pcVar4);
    return uVar3;
  default:
    goto switchD_0074be47_default;
  }
  return 0;
}

