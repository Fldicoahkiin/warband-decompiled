// FUN_0117fab0  Linux 0x117fab0

void FUN_0117fab0(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"initialTransform");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar1 != '\0') {
    puVar2 = (undefined8 *)hkClassMemberAccessor::asRaw(ahStack_48);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"lockTranslation");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"lockTranslation");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_28);
    if (cVar1 != '\0') {
      puVar3 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_28,0);
      puVar4 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_38,0);
      *puVar3 = *puVar4;
      return;
    }
  }
  return;
}

