// FUN_01182770  Linux 0x1182770

void FUN_01182770(hkVariant *param_1,undefined1 param_2,undefined8 *param_3,undefined8 *param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined8 *puVar4;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_3c [2];
  hkClassMemberAccessor local_38 [24];
  
  if (DAT_019de820 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_38);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_RAGDOLL_MOTOR",(int *)local_3c);
    DAT_019de820 = local_3c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_38,0);
  *psVar1 = DAT_019de820;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asBool(local_38,0);
  *puVar2 = param_2;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"initializedOffset");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(local_38,0);
  *puVar3 = 0x60;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"previousTargetAnglesOffset");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(local_38,0);
  *puVar3 = 100;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"targetFrameAinB");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asMatrix3(local_38,0);
  *puVar4 = *param_3;
  puVar4[1] = param_3[1];
  puVar4[2] = param_3[2];
  puVar4[3] = param_3[3];
  puVar4[4] = param_3[4];
  puVar4[5] = param_3[5];
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"motors");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer(local_38,0);
  *puVar4 = *param_4;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"motors");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer(local_38,1);
  *puVar4 = param_4[1];
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"motors");
  puVar4 = (undefined8 *)hkClassMemberAccessor::asPointer(local_38,2);
  *puVar4 = param_4[2];
  return;
}

