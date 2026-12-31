// FUN_0118ab00  Linux 0x118ab00

void FUN_0118ab00(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"rootGenerator");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"generator");
  puVar3 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  uVar1 = *puVar3;
  puVar3 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
  *puVar3 = uVar1;
  pcVar2 = *(code **)(*param_3 + 0x38);
  uVar4 = hkClassMemberAccessor::getAddress(ahStack_38);
  (*pcVar2)(param_3,uVar1,uVar4);
  return;
}

