// FUN_01197350  Linux 0x1197350

void FUN_01197350(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  hkClassAccessor ahStack_48 [16];
  hkClassAccessor ahStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  hkClassAccessor::hkClassAccessor(ahStack_48,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_38,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_38,"hash");
  uStack_28 = uStack_18;
  uStack_20 = uStack_10;
  puVar1 = (undefined4 *)hkClassMemberAccessor::asUint32((hkClassMemberAccessor *)&uStack_28,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_18,(hkVariant *)ahStack_48,"hash");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asUlong((hkClassMemberAccessor *)&uStack_18,0);
  *puVar1 = (int)*puVar2;
  return;
}

