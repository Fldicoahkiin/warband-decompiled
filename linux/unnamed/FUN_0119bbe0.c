// FUN_0119bbe0  Linux 0x119bbe0

void FUN_0119bbe0(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"stickVariables");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"stickVariables");
  puVar1 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_18);
  uVar2 = hkClassMemberAccessor::getAddress(ahStack_28);
  *(undefined4 *)((long)puVar1 + 0xc) = 0x8000000c;
  *puVar1 = uVar2;
  *(undefined4 *)(puVar1 + 1) = 0xc;
  return;
}

