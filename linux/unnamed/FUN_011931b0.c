// FUN_011931b0  Linux 0x11931b0

void FUN_011931b0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"breakingPropogationRate");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"breakingPropagationRate");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
  puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *puVar1 = *puVar2;
  return;
}

