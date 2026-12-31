// FUN_01180ef0  Linux 0x1180ef0

void FUN_01180ef0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"shapeCollection");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"child");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,1);
  puVar3 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_38,0);
  *puVar2 = *puVar3;
  pcVar1 = *(code **)(*param_3 + 0x38);
  lVar4 = hkClassMemberAccessor::asRaw(ahStack_28);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_28,1);
  (*pcVar1)(param_3,*puVar2,lVar4 + 8);
  return;
}

