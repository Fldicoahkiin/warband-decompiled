// FUN_01198340  Linux 0x1198340

void FUN_01198340(undefined8 param_1,hkVariant *param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  hkClassAccessor ahStack_38 [16];
  hkVariant ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassAccessor::hkClassAccessor(ahStack_38,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,(hkVariant *)ahStack_38,"motion");
  ahStack_28 = (hkVariant  [16])hkClassMemberAccessor::object(ahStack_18);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,ahStack_28,"type");
  pbVar2 = (byte *)hkClassMemberAccessor::asUint8(ahStack_18,0);
  bVar1 = *pbVar2;
  if (2 < bVar1) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,ahStack_28,"type");
    pcVar3 = (char *)hkClassMemberAccessor::asUint8(ahStack_18,0);
    *pcVar3 = bVar1 + (bVar1 < 5) + -2;
  }
  return;
}

