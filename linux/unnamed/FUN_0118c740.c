// FUN_0118c740  Linux 0x118c740

void FUN_0118c740(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"numChildShapes");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"numShapes");
  cVar3 = hkClassMemberAccessor::isOk(ahStack_28);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(ahStack_18);
    if (cVar3 != '\0') {
      puVar1 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_28,0);
      puVar2 = (undefined4 *)hkClassMemberAccessor::asInt32(ahStack_18,0);
      *puVar2 = 0;
      *puVar1 = 0;
      return;
    }
  }
  return;
}

