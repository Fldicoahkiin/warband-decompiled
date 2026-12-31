// FUN_0117f8e0  Linux 0x117f8e0

void FUN_0117f8e0(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  int *piVar2;
  short *psVar3;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor local_28 [24];
  
  hkVersionUtil::renameMember(param_1,"period",param_2,"duration");
  hkVersionUtil::renameMember(param_1,"animationTracks",param_2,"annotationTracks");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"numberOfBoneTracks");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"numberOfTracks");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(local_28);
    if (cVar1 != '\0') {
      piVar2 = (int *)hkClassMemberAccessor::asInt32(local_28,0);
      psVar3 = (short *)hkClassMemberAccessor::asInt16(ahStack_38,0);
      *piVar2 = (int)*psVar3;
      return;
    }
  }
  return;
}

