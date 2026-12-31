// FUN_01192020  Linux 0x1192020

void FUN_01192020(hkVariant *param_1,hkVariant *param_2)

{
  float *pfVar1;
  float *pfVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"sliceThickness");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"numSubparts");
  pfVar1 = (float *)hkClassMemberAccessor::asReal(ahStack_18,0);
  pfVar2 = (float *)hkClassMemberAccessor::asReal(ahStack_28,0);
  *pfVar1 = 1.0 / *pfVar2;
  return;
}

