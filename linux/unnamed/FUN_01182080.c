// FUN_01182080  Linux 0x1182080

void FUN_01182080(undefined4 param_1,undefined4 param_2,undefined4 param_3,hkVariant *param_4,
                 undefined1 param_5,undefined1 param_6)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de800 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_TWIST_LIMIT",(int *)local_2c);
    DAT_019de800 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar1 = DAT_019de800;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = 1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"twistAxis");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = param_5;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"refAxis");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = param_6;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"minAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_28,0);
  *puVar3 = param_1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"maxAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_28,0);
  *puVar3 = param_2;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_4,"angularLimitsTauFactor");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_28,0);
  *puVar3 = param_3;
  return;
}

