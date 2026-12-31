// FUN_0117f990  Linux 0x117f990

void FUN_0117f990(hkVariant *param_1,hkVariant *param_2,undefined8 param_3)

{
  char cVar1;
  int *piVar2;
  short *psVar3;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"numberOfPoses");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"numberOfPoses");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_68);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_58);
    if (cVar1 != '\0') {
      piVar2 = (int *)hkClassMemberAccessor::asInt32(ahStack_58,0);
      psVar3 = (short *)hkClassMemberAccessor::asInt16(ahStack_68,0);
      *piVar2 = (int)*psVar3;
    }
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"blockSize");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"blockSize");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
    if (cVar1 != '\0') {
      piVar2 = (int *)hkClassMemberAccessor::asInt32(ahStack_38,0);
      psVar3 = (short *)hkClassMemberAccessor::asInt16(ahStack_48,0);
      *piVar2 = (int)*psVar3;
    }
  }
  FUN_0117f8e0(param_1,param_2,param_3);
  return;
}

