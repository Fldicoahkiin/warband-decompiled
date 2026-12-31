// FUN_01182240  Linux 0x1182240

void FUN_01182240(undefined4 param_1,undefined4 param_2,undefined4 param_3,hkVariant *param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_1c [2];
  hkClassMemberAccessor local_18 [16];
  
  if (DAT_019de850 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_18);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_ANG_LIMIT",(int *)local_1c);
    DAT_019de850 = local_1c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_18,0);
  *psVar1 = DAT_019de850;
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_18,0);
  *puVar2 = 1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"limitAxis");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_18,0);
  *puVar2 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"minAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_18,0);
  *puVar3 = param_1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"maxAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_18,0);
  *puVar3 = param_2;
  hkClassMemberAccessor::hkClassMemberAccessor(local_18,param_4,"angularLimitsTauFactor");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_18,0);
  *puVar3 = param_3;
  return;
}

