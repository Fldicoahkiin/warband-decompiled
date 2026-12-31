// FUN_01183b90  Linux 0x1183b90

void FUN_01183b90(undefined4 param_1,hkVariant *param_2,undefined1 param_3,undefined8 param_4)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  hkClassMember *this;
  hkClassEnum *this_00;
  short local_2c [2];
  hkClassMemberAccessor local_28 [16];
  
  if (DAT_019de860 == -1) {
    hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"type");
    this = (hkClassMember *)hkClassMemberAccessor::getClassMember(local_28);
    this_00 = (hkClassEnum *)hkClassMember::getEnumClass(this);
    hkClassEnum::getValueOfName(this_00,"TYPE_ANG_MOTOR",(int *)local_2c);
    DAT_019de860 = local_2c[0];
  }
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"type");
  psVar1 = (short *)hkClassMemberAccessor::asInt16(local_28,0);
  *psVar1 = DAT_019de860;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"isEnabled");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asBool(local_28,0);
  *puVar2 = param_3;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"motorAxis");
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8(local_28,0);
  *puVar2 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"initializedOffset");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(local_28,0);
  *puVar3 = 0x40;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"previousTargetAngleOffset");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(local_28,0);
  *puVar3 = 0x44;
  hkClassMemberAccessor::hkClassMemberAccessor
            (local_28,param_2,"correspondingAngLimitSolverResultOffset");
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(local_28,0);
  *puVar3 = 0x10;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"targetAngle");
  puVar4 = (undefined4 *)hkClassMemberAccessor::asReal(local_28,0);
  *puVar4 = param_1;
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"motor");
  puVar5 = (undefined8 *)hkClassMemberAccessor::asPointer(local_28,0);
  *puVar5 = param_4;
  return;
}

