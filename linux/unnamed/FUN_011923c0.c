// FUN_011923c0  Linux 0x11923c0

void FUN_011923c0(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_1,"currentBoneRotationOut");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"currentBoneRotationOut");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_18,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asVector4(ahStack_28,0);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  return;
}

