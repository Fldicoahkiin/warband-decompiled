// FUN_01180fa0  Linux 0x1180fa0

void FUN_01180fa0(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"contactAngleSensitivity");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_1,"characterRadius");
  cVar3 = hkClassMemberAccessor::isOk(ahStack_28);
  if (cVar3 != '\0') {
    cVar3 = hkClassMemberAccessor::isOk(ahStack_18);
    if (cVar3 != '\0') {
      puVar1 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_28,0);
      puVar2 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_18,0);
      *puVar1 = *puVar2;
      return;
    }
  }
  return;
}

