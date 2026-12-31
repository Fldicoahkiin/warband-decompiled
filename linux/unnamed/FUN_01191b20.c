// FUN_01191b20  Linux 0x1191b20

void FUN_01191b20(hkVariant *param_1,hkVariant *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 auVar7 [16];
  hkClassMemberAccessor ahStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  hkClassMemberAccessor ahStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  hkClassMemberAccessor ahStack_18 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_1,"keyframedBones");
  ahStack_18 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::object(ahStack_88);
  uStack_78 = ahStack_18._0_8_;
  auVar7 = hkClassMemberAccessor::object(ahStack_88);
  uStack_70 = auVar7._8_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_2,"keyframedBones");
  auVar7 = hkClassMemberAccessor::object(ahStack_68);
  uStack_58 = auVar7._0_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar7;
  auVar7 = hkClassMemberAccessor::object(ahStack_68);
  uStack_50 = auVar7._8_8_;
  ahStack_18 = (hkClassMemberAccessor  [16])auVar7;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,(hkVariant *)&uStack_78,"words");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_78,"numBitsAndFlags")
  ;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,(hkVariant *)&uStack_58,"words");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_18,(hkVariant *)&uStack_58,"numBits");
  puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_48,0);
  puVar4 = (undefined8 *)hkClassMemberAccessor::asRaw(ahStack_28);
  uVar1 = *(uint *)(puVar3 + 1);
  *(uint *)((long)puVar4 + 0xc) = uVar1;
  *(uint *)(puVar4 + 1) = uVar1;
  uVar2 = *puVar3;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  *puVar4 = uVar2;
  puVar5 = (uint *)hkClassMemberAccessor::asInt32(ahStack_18,0);
  puVar6 = (uint *)hkClassMemberAccessor::asInt32(ahStack_38,0);
  *puVar5 = *puVar6 & 0x7fffffff;
  return;
}

