// FUN_0118a6c0  Linux 0x118a6c0

void FUN_0118a6c0(hkVariant *param_1,hkVariant *param_2)

{
  float fVar1;
  float *pfVar2;
  undefined8 uVar3;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_28,param_2,"autoComputeSecondGeneratorWeight");
  hkClassMemberAccessor::hkClassMemberAccessor
            (ahStack_18,param_1,"autoComputeSecondGeneratorWeight");
  pfVar2 = (float *)hkClassMemberAccessor::asReal(ahStack_18,0);
  fVar1 = *pfVar2;
  uVar3 = hkClassMemberAccessor::asBool(ahStack_28,0);
  *(bool *)uVar3 = fVar1 != 0.0;
  return;
}

