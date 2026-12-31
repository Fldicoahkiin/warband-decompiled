// FUN_01180920  Linux 0x1180920

void FUN_01180920(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  hkClassMember *phVar2;
  hkClass *phVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"qFormat");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"qFormat");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_38);
    if (cVar1 != '\0') {
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_38);
      phVar3 = (hkClass *)hkClassMember::getStructClass(phVar2);
      pvVar4 = (void *)hkClassMemberAccessor::asRaw(ahStack_38);
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,pvVar4,phVar3,"bitWidth");
      phVar2 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
      phVar3 = (hkClass *)hkClassMember::getStructClass(phVar2);
      pvVar4 = (void *)hkClassMemberAccessor::asRaw(ahStack_48);
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,pvVar4,phVar3,"maxBitWidth");
      cVar1 = hkClassMemberAccessor::isOk(ahStack_28);
      if (cVar1 != '\0') {
        cVar1 = hkClassMemberAccessor::isOk(ahStack_18);
        if (cVar1 != '\0') {
          puVar5 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_18,0);
          puVar6 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_28,0);
          *puVar5 = *puVar6;
          return;
        }
      }
    }
  }
  return;
}

