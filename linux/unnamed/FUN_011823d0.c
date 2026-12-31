// FUN_011823d0  Linux 0x11823d0

void FUN_011823d0(hkVariant *param_1,undefined8 *param_2,undefined8 *param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de7b0 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_SET_LOCAL_TRANSFORMS",(int *)local_2c);
    DAT_019de7b0 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar1 = DAT_019de7b0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"transformA");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asTransform(local_28,0);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  puVar2[3] = param_2[3];
  puVar2[4] = param_2[4];
  puVar2[5] = param_2[5];
  puVar2[6] = param_2[6];
  puVar2[7] = param_2[7];
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_1,"transformB");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asTransform(local_28,0);
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  puVar2[4] = param_3[4];
  puVar2[5] = param_3[5];
  puVar2[6] = param_3[6];
  puVar2[7] = param_3[7];
  return;
}

