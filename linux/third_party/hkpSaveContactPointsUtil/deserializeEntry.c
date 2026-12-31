// hkpSaveContactPointsUtil::deserializeEntry(hkpSerializedAgentNnEntry const&, hkpSerializedAgentNnEntry::SerializedAgentType, hkpSerializedTrack1nInfo const&, hkpProcessCollisionInput const*, hkpAgentNnEntry*)  Linux 0x132ca50

/* hkpSaveContactPointsUtil::deserializeEntry(hkpSerializedAgentNnEntry const&,
   hkpSerializedAgentNnEntry::SerializedAgentType, hkpSerializedTrack1nInfo const&,
   hkpProcessCollisionInput const*, hkpAgentNnEntry*) */

undefined8
hkpSaveContactPointsUtil::deserializeEntry
          (long param_1,int param_2,hkpSerializedTrack1nInfo *param_3,
          hkpProcessCollisionInput *param_4,hkpAgentEntry *param_5)

{
  hkpAgentEntry hVar1;
  int iVar2;
  undefined8 uVar3;
  hkArray *phVar4;
  hkpAgentEntry *phVar5;
  
  hVar1 = *param_5;
  if (hVar1 == (hkpAgentEntry)0x4) {
    phVar5 = param_5 + 0x40;
  }
  else {
    if (hVar1 == (hkpAgentEntry)0x6) {
      return 1;
    }
    if (hVar1 != (hkpAgentEntry)0x2) {
      return 1;
    }
    phVar5 = param_5 + 0x30;
  }
  iVar2 = getSerializedAgentType
                    (*(_func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
                       **)((ulong)(byte)param_5[1] * 0x60 + *(long *)param_4 + 0x2040));
  if (iVar2 == param_2) {
    switch(param_2) {
    default:
      goto switchD_0132cb13_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      hkString::memCpy(param_5 + 0x28,(void *)(param_1 + 200),
                       (uint)(byte)param_5[0x12] * 0x50 + -0x28);
      param_5[2] = *(hkpAgentEntry *)(param_1 + 0xa2);
      param_5[3] = *(hkpAgentEntry *)(param_1 + 0xa3);
      uVar3 = 0;
      break;
    case 5:
      hkString::memCpy(param_5 + 0x28,(void *)(param_1 + 200),
                       (uint)(byte)param_5[0x12] * 0x50 + -0x28);
      param_5[2] = *(hkpAgentEntry *)(param_1 + 0xa2);
      param_5[3] = *(hkpAgentEntry *)(param_1 + 0xa3);
      uVar3 = 0;
      if (((byte)phVar5[0xb] & 0x20) == 0) {
        phVar4 = (hkArray *)hkConvexListAgent3::getAgent1nTrack(param_5,phVar5);
        *(undefined8 *)phVar4 = 0;
        *(undefined4 *)(phVar4 + 8) = 0;
        *(undefined4 *)(phVar4 + 0xc) = 0x80000000;
        uVar3 = deserialize1nTrack(param_3,param_4,phVar4);
      }
      break;
    case 6:
    case 7:
    case 8:
    case 9:
      hkString::memCpy(param_5 + 0x28,(void *)(param_1 + 200),
                       (uint)(byte)param_5[0x12] * 0x50 + -0x28);
      *(undefined8 *)(phVar5 + 8) = 0;
      *(undefined4 *)(phVar5 + 0x10) = 0;
      *(undefined4 *)(phVar5 + 0x14) = 0x80000000;
      uVar3 = deserialize1nTrack(param_3,param_4,(hkArray *)(phVar5 + 8));
    }
  }
  else {
switchD_0132cb13_caseD_0:
    uVar3 = 1;
  }
  return uVar3;
}

