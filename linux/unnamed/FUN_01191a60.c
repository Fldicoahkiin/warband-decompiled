// FUN_01191a60  Linux 0x1191a60

void FUN_01191a60(hkVariant *param_1,hkVariant *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint *puVar5;
  uint *puVar6;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"words");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"numBitsAndFlags");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"words");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"numBits");
  puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_58,0);
  puVar4 = (undefined8 *)hkClassMemberAccessor::asRaw(ahStack_38);
  uVar1 = *(uint *)(puVar3 + 1);
  *(uint *)((long)puVar4 + 0xc) = uVar1;
  *(uint *)(puVar4 + 1) = uVar1;
  uVar2 = *puVar3;
  *(uint *)((long)puVar4 + 0xc) = uVar1 | 0x80000000;
  *puVar4 = uVar2;
  puVar5 = (uint *)hkClassMemberAccessor::asInt32(ahStack_28,0);
  puVar6 = (uint *)hkClassMemberAccessor::asInt32(ahStack_48,0);
  *puVar5 = *puVar6 & 0x7fffffff;
  return;
}

