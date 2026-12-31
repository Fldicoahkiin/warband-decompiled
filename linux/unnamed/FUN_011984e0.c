// FUN_011984e0  Linux 0x11984e0

void FUN_011984e0(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"strings");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"strings");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_18,0);
  *puVar3 = *puVar2;
  uVar1 = puVar2[1];
  puVar3[1] = uVar1;
  *(uint *)((long)puVar3 + 0xc) = (uint)uVar1 | 0x80000000;
  return;
}

