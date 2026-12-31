// FUN_0117fd20  Linux 0x117fd20

void FUN_0117fd20(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,(void *)*param_2,(hkClass *)param_2[1],"contactRestingVelocity");
  cVar2 = hkClassMemberAccessor::isOk(ahStack_18);
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
    *puVar1 = 0x7f7fffee;
  }
  return;
}

