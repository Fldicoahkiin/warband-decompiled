// FUN_0118d2d0  Linux 0x118d2d0

void FUN_0118d2d0(hkVariant *param_1,hkVariant *param_2)

{
  int *piVar1;
  long lVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"words");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"numBitsAndFlags");
  piVar1 = (int *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  lVar2 = hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  *piVar1 = *(int *)(lVar2 + 8) << 5;
  return;
}

