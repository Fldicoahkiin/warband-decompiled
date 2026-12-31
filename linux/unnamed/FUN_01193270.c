// FUN_01193270  Linux 0x1193270

void FUN_01193270(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"childFracture");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"childFracture");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  puVar3 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
  *puVar2 = *puVar3;
  pcVar1 = *(code **)(*param_3 + 0x38);
  uVar4 = hkClassMemberAccessor::getAddress(ahStack_28);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,0);
  (*pcVar1)(param_3,*puVar2,uVar4);
  return;
}

