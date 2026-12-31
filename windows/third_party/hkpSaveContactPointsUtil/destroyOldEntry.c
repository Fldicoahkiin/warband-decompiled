// hkpSaveContactPointsUtil::destroyOldEntry(hkpSerializedAgentNnEntry::SerializedAgentType, hkpProcessCollisionInput const*, hkpDynamicsContactMgr*, hkpConstraintOwner*, hkpAgentNnEntry*)  Windows 0x74b420

undefined4
FUN_0074b420(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  if (*param_5 == '\x02') {
    pcVar3 = param_5 + 0x20;
  }
  else {
    if (*param_5 != '\x04') {
      return 1;
    }
    pcVar3 = param_5 + 0x30;
  }
  iVar2 = *param_2;
  bVar1 = param_5[1];
  uVar4 = FUN_0074b250(*(undefined4 *)((uint)bVar1 * 0x50 + 0x16dc + iVar2));
  if (((int)uVar4 == param_1) && (param_1 != 0)) {
    (**(code **)((uint)bVar1 * 0x50 + iVar2 + 0x16b4))
              ((int)((ulonglong)uVar4 >> 0x20),pcVar3,param_3,param_4,iVar2);
    return 0;
  }
  return 1;
}

