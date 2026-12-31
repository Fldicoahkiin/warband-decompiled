// FUN_01180380  Linux 0x1180380

void FUN_01180380(undefined8 param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"contactBody");
  cVar2 = hkClassMemberAccessor::isOk(ahStack_18);
  if (cVar2 != '\0') {
    puVar1 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_18,0);
    *puVar1 = 0;
  }
  return;
}

