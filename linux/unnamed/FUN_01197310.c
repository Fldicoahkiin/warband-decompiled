// FUN_01197310  Linux 0x1197310

void FUN_01197310(undefined8 param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  hkClassAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [24];
  
  hkClassAccessor::hkClassAccessor(ahStack_28,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,(hkVariant *)ahStack_28,"numTriangles");
  puVar1 = (undefined4 *)hkClassMemberAccessor::asUint32(ahStack_18,0);
  *puVar1 = 0;
  return;
}

