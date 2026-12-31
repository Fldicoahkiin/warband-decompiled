// FUN_011804f0  Linux 0x11804f0

void FUN_011804f0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"strength");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"tau");
  cVar3 = hkClassMemberAccessor::isOk(ahStack_28);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(ahStack_18);
    if (cVar3 != '\0') {
      puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
      puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
      *puVar1 = *puVar2;
      return;
    }
  }
  return;
}

