// FUN_01191900  Linux 0x1191900

void FUN_01191900(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,param_2,"triangleExtrusion");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asVector4(ahStack_18,0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

