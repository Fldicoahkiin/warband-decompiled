// FUN_0118c7e0  Linux 0x118c7e0

void FUN_0118c7e0(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"backHandNormalInHandSpace");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"backHandNormalInHandSpace");
  puVar2 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_28);
  puVar3 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_18);
  uVar1 = puVar2[1];
  *puVar3 = *puVar2;
  puVar3[1] = uVar1;
  uVar1 = puVar2[1];
  puVar3[2] = *puVar2;
  puVar3[3] = uVar1;
  return;
}

