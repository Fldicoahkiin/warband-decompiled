// FUN_0118a880  Linux 0x118a880

void FUN_0118a880(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  long *plVar2;
  int *piVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"userData");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"userData");
  cVar1 = hkClassMemberAccessor::isOk(ahStack_28);
  if (cVar1 != '\0') {
    cVar1 = hkClassMemberAccessor::isOk(ahStack_18);
    if (cVar1 != '\0') {
      plVar2 = (long *)hkClassMemberAccessor::asPointer(ahStack_28,0);
      piVar3 = (int *)hkClassMemberAccessor::asInt32(ahStack_18,0);
      *plVar2 = (long)*piVar3;
      return;
    }
  }
  return;
}

