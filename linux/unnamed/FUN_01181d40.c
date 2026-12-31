// FUN_01181d40  Linux 0x1181d40

void FUN_01181d40(undefined4 param_1,hkVariant *param_2,undefined1 param_3,undefined1 param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de830 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_ANG_FRICTION",(int *)local_2c);
    DAT_019de830 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar1 = DAT_019de830;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = param_3;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"firstFrictionAxis");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"numFrictionAxes");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = param_4;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"maxFrictionTorque");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_28,0);
  *puVar3 = param_1;
  return;
}

