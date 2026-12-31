// hkpSaveContactPointsUtil::serializeEntry(hkpAgentEntry const*, hkBool, hkpProcessCollisionInput const*, int&, hkpSerializedAgentNnEntry::SerializedAgentType&, hkpAgent1nTrack const*&, hkpSerializedTrack1nInfo&)  Linux 0x132b810

/* hkpSaveContactPointsUtil::serializeEntry(hkpAgentEntry const*, hkBool, hkpProcessCollisionInput
   const*, int&, hkpSerializedAgentNnEntry::SerializedAgentType&, hkpAgent1nTrack const*&,
   hkpSerializedTrack1nInfo&) */

undefined8
hkpSaveContactPointsUtil::serializeEntry
          (hkpAgentEntry *param_1,char param_2,hkpProcessCollisionInput *param_3,uint *param_4,
          undefined4 *param_5,undefined8 *param_6,hkpSerializedTrack1nInfo *param_7)

{
  _func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
  *p_Var1;
  long lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  hkArray *phVar5;
  hkpAgentEntry *local_40;
  
  *param_6 = 0;
  switch(*param_1) {
  case (hkpAgentEntry)0x0:
  case (hkpAgentEntry)0x1:
    *param_4 = 0x10;
    return 0;
  case (hkpAgentEntry)0x2:
  case (hkpAgentEntry)0x3:
  case (hkpAgentEntry)0xa:
  case (hkpAgentEntry)0xb:
    lVar2 = (-(ulong)(param_2 == '\0') & 0xffffffffffffffe0) + 0x30;
    break;
  case (hkpAgentEntry)0x4:
  case (hkpAgentEntry)0x5:
  case (hkpAgentEntry)0xc:
  case (hkpAgentEntry)0xd:
    lVar2 = (-(ulong)(param_2 == '\0') & 0xffffffffffffffe0) + 0x40;
    break;
  default:
    goto switchD_0132b88a_caseD_6;
  case (hkpAgentEntry)0x8:
    return 0;
  }
  local_40 = param_1 + lVar2;
  p_Var1 = *(_func_void_ptr_hkpAgent3ProcessInput_ptr_hkpAgentEntry_ptr_void_ptr_hkVector4f_ptr_hkpProcessCollisionOutput_ptr
             **)((ulong)(byte)param_1[1] * 0x60 + *(long *)param_3 + 0x2040);
  uVar3 = getSerializedAgentType(p_Var1);
  *param_5 = uVar3;
  switch(uVar3) {
  default:
switchD_0132b88a_caseD_6:
    uVar4 = 1;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
    uVar3 = getSerializedAgentType(p_Var1);
    *param_5 = uVar3;
    *param_4 = (uint)(byte)param_1[3];
    uVar4 = 0;
    break;
  case 5:
    uVar3 = getSerializedAgentType(p_Var1);
    *param_5 = uVar3;
    *param_4 = (uint)(byte)param_1[3];
    uVar4 = 0;
    if (((byte)local_40[0xb] & 0x20) == 0) {
      phVar5 = (hkArray *)hkConvexListAgent3::getAgent1nTrack(param_1,local_40);
      *param_6 = phVar5;
      uVar4 = serialize1nTrack(phVar5,param_3,param_7);
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    *param_4 = (uint)(byte)param_1[3];
    uVar3 = getSerializedAgentType(p_Var1);
    *param_5 = uVar3;
    *param_6 = (hkArray *)(local_40 + 8);
    uVar4 = serialize1nTrack((hkArray *)(local_40 + 8),param_3,param_7);
  }
  return uVar4;
}

