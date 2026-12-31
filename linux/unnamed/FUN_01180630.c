// FUN_01180630  Linux 0x1180630

void FUN_01180630(hkVariant *param_1,hkVariant *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"minForce");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"maxForce");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"maxForce");
  cVar5 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar5 != '\0') {
    cVar5 = hkClassMemberAccessor::isOk(ahStack_38);
    if (cVar5 != '\0') {
      cVar5 = hkClassMemberAccessor::isOk(ahStack_28);
      if (cVar5 != '\0') {
        puVar1 = (uint *)hkClassMemberAccessor::asReal(ahStack_48,0);
        puVar2 = (uint *)hkClassMemberAccessor::asReal(ahStack_28,0);
        *puVar1 = *puVar2 ^ 0x80000000;
        puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
        puVar4 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
        *puVar3 = *puVar4;
        return;
      }
    }
  }
  return;
}

