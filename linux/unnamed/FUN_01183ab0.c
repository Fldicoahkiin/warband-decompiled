// FUN_01183ab0  Linux 0x1183ab0

void FUN_01183ab0(hkVariant *param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  short *psVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de7f0 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_BRIDGE",(int *)local_2c);
    DAT_019de7f0 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
  psVar2 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar2 = DAT_019de7f0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"constraintData");
  puVar3 = (undefined8 *)hkClassMemberAccessor::asPointer(local_28,0);
  *puVar3 = param_2;
  pcVar1 = *(code **)(*param_3 + 0x38);
  uVar4 = hkClassMemberAccessor::getAddress(local_28);
  (*pcVar1)(param_3,param_2,uVar4);
  return;
}

