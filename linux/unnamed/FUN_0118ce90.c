// FUN_0118ce90  Linux 0x118ce90

void FUN_0118ce90(hkVariant *param_1,hkVariant *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"reachReferenceBoneIdx");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"reachReferenceBoneIdx");
  puVar2 = (undefined2 *)hkClassMemberAccessor::getAddress(ahStack_28);
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  uVar1 = *puVar3;
  puVar2[1] = uVar1;
  *puVar2 = uVar1;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"isHandEnabled");
  puVar4 = (undefined1 *)hkClassMemberAccessor::getAddress(ahStack_28);
  puVar4[1] = 1;
  *puVar4 = 1;
  return;
}

