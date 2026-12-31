// FUN_0118fef0  Linux 0x118fef0

void FUN_0118fef0(hkVariant *param_1,hkVariant *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor local_68 [16];
  hkClassMemberAccessor local_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_1,"transform");
  hkClassMemberAccessor::hkClassMemberAccessor(local_68,param_2,"translation");
  hkClassMemberAccessor::hkClassMemberAccessor(local_58,param_2,"rotation");
  puVar1 = (undefined8 *)hkClassMemberAccessor::asVector4(local_68,0);
  lVar2 = hkClassMemberAccessor::asTransform(ahStack_78,0);
  *puVar1 = *(undefined8 *)(lVar2 + 0x30);
  puVar1[1] = *(undefined8 *)(lVar2 + 0x38);
  puVar3 = (undefined4 *)hkClassMemberAccessor::asTransform(ahStack_78,0);
  local_38 = *puVar3;
  local_28 = puVar3[1];
  local_18 = puVar3[2];
  uStack_34 = puVar3[4];
  uStack_24 = puVar3[5];
  uStack_14 = puVar3[6];
  uStack_30 = puVar3[8];
  uStack_2c = puVar3[9];
  uStack_10 = puVar3[10];
  uStack_1c = puVar3[0xb];
  uStack_20 = uStack_2c;
  uStack_c = uStack_1c;
  hkQuaternionf::set((hkQuaternionf *)&local_48,(hkRotationf *)&local_38);
  puVar1 = (undefined8 *)hkClassMemberAccessor::asVector4(local_58,0);
  *puVar1 = local_48;
  puVar1[1] = local_40;
  return;
}

