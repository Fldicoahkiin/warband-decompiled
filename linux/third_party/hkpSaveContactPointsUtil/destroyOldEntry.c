// hkpSaveContactPointsUtil::destroyOldEntry(hkpSerializedAgentNnEntry::SerializedAgentType, hkpProcessCollisionInput const*, hkpDynamicsContactMgr*, hkpConstraintOwner*, hkpAgentNnEntry*)  Linux 0x132b720

/* hkpSaveContactPointsUtil::destroyOldEntry(hkpSerializedAgentNnEntry::SerializedAgentType,
   hkpProcessCollisionInput const*, hkpDynamicsContactMgr*, hkpConstraintOwner*, hkpAgentNnEntry*)
    */

undefined8
hkpSaveContactPointsUtil::destroyOldEntry
          (int param_1,long *param_2,undefined8 param_3,undefined8 param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  cVar1 = *param_5;
  if (cVar1 == '\x04') {
    pcVar4 = param_5 + 0x40;
  }
  else {
    if (cVar1 == '\x06') {
      return 1;
    }
    if (cVar1 != '\x02') {
      return 1;
    }
    pcVar4 = param_5 + 0x30;
  }
  iVar2 = getSerializedAgentType
                    (*(_func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
                       **)((ulong)(byte)param_5[1] * 0x60 + *param_2 + 0x2040));
  if ((iVar2 == param_1) && (param_1 != 0)) {
    (**(code **)(*param_2 + 0x1ff8 + (ulong)(byte)param_5[1] * 0x60))
              (param_5,pcVar4,param_3,param_4,*param_2);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

