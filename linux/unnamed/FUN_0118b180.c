// FUN_0118b180  Linux 0x118b180

void FUN_0118b180(undefined8 param_1,hkVariant *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  hkClassMember *phVar4;
  hkClassEnum *phVar5;
  int local_4c;
  hkClassAccessor local_48 [16];
  hkClassAccessor local_38 [16];
  hkClassMemberAccessor local_28 [24];
  
  hkClassAccessor::hkClassAccessor(local_48,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)local_48,"type");
  piVar2 = (int *)hkClassMemberAccessor::asInt32(local_28,0);
  pcVar3 = (char *)hkClass::getName(*(hkClass **)(param_2 + 8));
  iVar1 = hkString::strCmp(pcVar3,"hkInterleavedSkeletalAnimation");
  if (iVar1 == 0) {
    hkClassAccessor::hkClassAccessor(local_38,param_2);
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)local_38,"type");
    phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    phVar5 = (hkClassEnum *)hkClassMember::getEnumClass(phVar4);
    hkClassEnum::getValueOfName(phVar5,"HK_INTERLEAVED_ANIMATION",&local_4c);
    *piVar2 = local_4c;
    return;
  }
  pcVar3 = (char *)hkClass::getName(*(hkClass **)(param_2 + 8));
  iVar1 = hkString::strCmp(pcVar3,"hkDeltaCompressedSkeletalAnimation");
  if (iVar1 == 0) {
    hkClassAccessor::hkClassAccessor(local_38,param_2);
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)local_38,"type");
    phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    phVar5 = (hkClassEnum *)hkClassMember::getEnumClass(phVar4);
    hkClassEnum::getValueOfName(phVar5,"HK_DELTA_COMPRESSED_ANIMATION",&local_4c);
    *piVar2 = local_4c;
    return;
  }
  pcVar3 = (char *)hkClass::getName(*(hkClass **)(param_2 + 8));
  iVar1 = hkString::strCmp(pcVar3,"hkWaveletSkeletalAnimation");
  if (iVar1 == 0) {
    hkClassAccessor::hkClassAccessor(local_38,param_2);
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)local_38,"type");
    phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    phVar5 = (hkClassEnum *)hkClassMember::getEnumClass(phVar4);
    hkClassEnum::getValueOfName(phVar5,"HK_WAVELET_COMPRESSED_ANIMATION",&local_4c);
    *piVar2 = local_4c;
    return;
  }
  hkClassAccessor::hkClassAccessor(local_38,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)local_38,"type");
  phVar4 = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
  phVar5 = (hkClassEnum *)hkClassMember::getEnumClass(phVar4);
  hkClassEnum::getValueOfName(phVar5,"HK_UNKNOWN_ANIMATION",&local_4c);
  *piVar2 = local_4c;
  return;
}

