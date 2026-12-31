// FUN_01191940  Linux 0x1191940

void FUN_01191940(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  float *pfVar3;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"targetRotationAxis");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"targetRotationAngle");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"targetRotation");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asVector4(ahStack_68,0);
  uStack_38 = *puVar1;
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_68,0);
  uStack_34 = *(undefined4 *)(lVar2 + 4);
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_68,0);
  uStack_30 = *(undefined4 *)(lVar2 + 8);
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_68,0);
  uStack_2c = *(undefined4 *)(lVar2 + 0xc);
  pfVar3 = (float *)hkClassMemberAccessor::asReal(ahStack_58,0);
  hkQuaternionf::setAxisAngle((hkQuaternionf *)&uStack_28,(hkVector4f *)&uStack_38,*pfVar3);
  puVar1 = (undefined4 *)hkClassMemberAccessor::asVector4(ahStack_48,0);
  *puVar1 = uStack_28;
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar2 + 4) = uStack_24;
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar2 + 8) = uStack_20;
  lVar2 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar2 + 0xc) = uStack_1c;
  return;
}

