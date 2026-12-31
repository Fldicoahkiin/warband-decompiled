// FUN_011970d0  Linux 0x11970d0

void FUN_011970d0(undefined8 param_1,hkVariant *param_2)

{
  char *pcVar1;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"stridingType");
  pcVar1 = (char *)hkClassMemberAccessor::asInt8(ahStack_18,0);
  if ('\0' < *pcVar1) {
    pcVar1 = (char *)hkClassMemberAccessor::asInt8(ahStack_18,0);
    *pcVar1 = *pcVar1 + '\x01';
  }
  return;
}

