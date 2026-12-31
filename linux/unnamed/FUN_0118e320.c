// FUN_0118e320  Linux 0x118e320

void FUN_0118e320(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"m_trianglesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"m_trianglesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"m_shapesSubparts");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"m_shapesSubparts");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  return;
}

