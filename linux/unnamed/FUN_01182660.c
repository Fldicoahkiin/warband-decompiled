// FUN_01182660  Linux 0x1182660

void FUN_01182660(hkVariant *param_1,undefined8 *param_2,undefined8 *param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de7e0 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_SET_LOCAL_TRANSLATIONS",(int *)local_2c);
    DAT_019de7e0 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar1 = DAT_019de7e0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"translationA");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asVector4(local_28,0);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"translationB");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asVector4(local_28,0);
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  return;
}

