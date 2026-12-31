// FUN_01190440  Linux 0x1190440

void FUN_01190440(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"alignMode");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"rotateBonesForSkinning");
  pcVar2 = (char *)hkClassMemberAccessor::asInt8(ahStack_28,0);
  cVar1 = *pcVar2;
  uVar3 = hkClassMemberAccessor::asBool(ahStack_18,0);
  *(bool *)uVar3 = cVar1 != '\0';
  return;
}

