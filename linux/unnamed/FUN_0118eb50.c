// FUN_0118eb50  Linux 0x118eb50

void FUN_0118eb50(hkVariant *param_1,hkVariant *param_2)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  float *pfVar3;
  hkUFloat8 *phVar4;
  hkUFloat8 local_41;
  float local_40;
  float local_3c;
  hkClassMemberAccessor local_38 [16];
  hkClassMemberAccessor local_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"deactivationClass");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"deactivationClass");
  puVar1 = (undefined1 *)hkClassMemberAccessor::asInt8(local_28,0);
  puVar2 = (undefined2 *)hkClassMemberAccessor::asInt16(local_38,0);
  *puVar1 = (char)*puVar2;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"maxLinearVelocity");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"maxLinearVelocity");
  pfVar3 = (float *)hkClassMemberAccessor::asReal(local_38,0);
  local_40 = *pfVar3;
  hkUFloat8::operator=(&local_41,&local_40);
  phVar4 = (hkUFloat8 *)hkClassMemberAccessor::asInt8(local_28,0);
  *phVar4 = local_41;
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_1,"maxAngularVelocity");
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,param_2,"maxAngularVelocity");
  pfVar3 = (float *)hkClassMemberAccessor::asReal(local_38,0);
  local_3c = *pfVar3;
  hkUFloat8::operator=(&local_41,&local_3c);
  phVar4 = (hkUFloat8 *)hkClassMemberAccessor::asInt8(local_28,0);
  *phVar4 = local_41;
  return;
}

