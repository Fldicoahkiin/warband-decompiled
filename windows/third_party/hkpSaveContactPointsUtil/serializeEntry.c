// hkpSaveContactPointsUtil::serializeEntry(hkpAgentEntry const*, hkBool, hkpProcessCollisionInput const*, int&, hkpSerializedAgentNnEntry::SerializedAgentType&, hkpAgent1nTrack const*&, hkpSerializedTrack1nInfo&)  Windows 0x74b2d0

undefined4
FUN_0074b2d0(undefined1 *param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 *param_5,
            int *param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_6 = 0;
  switch(*param_1) {
  case 0:
  case 1:
    *param_4 = 0x10;
    return 0;
  case 2:
  case 3:
  case 10:
  case 0xb:
    break;
  case 4:
  case 5:
  case 0xc:
  case 0xd:
    break;
  case 6:
  case 0xe:
    return 1;
  default:
    return 0;
  }
  uVar3 = FUN_0074b250(*(undefined4 *)((uint)(byte)param_1[1] * 0x50 + 0x16dc + *param_3));
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uVar2 = (undefined4)uVar3;
  *param_5 = uVar2;
  switch(uVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
    *param_5 = uVar2;
    *param_4 = (uint)(byte)param_1[3];
    break;
  case 5:
    *param_5 = uVar2;
    *param_4 = (uint)(byte)param_1[3];
    if ((*(byte *)(iVar1 + 0xb) & 0x20) == 0) {
      iVar1 = FUN_006f0010(param_1,iVar1);
      *param_6 = iVar1;
      uVar2 = FUN_0074b6c0(iVar1,param_3,param_7);
      return uVar2;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    *param_4 = (uint)(byte)param_1[3];
    *param_5 = uVar2;
    *param_6 = iVar1;
    uVar2 = FUN_0074b6c0(iVar1,param_3,param_7);
    return uVar2;
  default:
    return 1;
  }
  return 0;
}

