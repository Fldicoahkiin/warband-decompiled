// FUN_01181e90  Linux 0x1181e90

void FUN_01181e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,hkVariant *param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_3c [2];
  hkClassMemberAccessor local_38 [24];
  
  if (DAT_019de810 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_38);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_CONE_LIMIT",(int *)local_3c);
    DAT_019de810 = local_3c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_38,0);
  *psVar1 = DAT_019de810;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_38,0);
  *puVar2 = 1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"twistAxisInA");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_38,0);
  *puVar2 = param_5;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"refAxisInB");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_38,0);
  *puVar2 = param_6;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"angleMeasurementMode");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_38,0);
  *puVar2 = param_7;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"minAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_38,0);
  *puVar3 = param_1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"maxAngle");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_38,0);
  *puVar3 = param_2;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_4,"angularLimitsTauFactor");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(local_38,0);
  *puVar3 = param_3;
  return;
}

