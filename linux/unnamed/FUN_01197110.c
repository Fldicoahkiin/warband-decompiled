// FUN_01197110  Linux 0x1197110

void FUN_01197110(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"factorA");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_2,"factorA");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"factorB");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"factorB");
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_58,0);
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)hkClassMemberAccessor::asReal(ahStack_38,0);
  uVar2 = *puVar3;
  puVar3 = (undefined4 *)hkClassMemberAccessor::asVector4(ahStack_48,0);
  *puVar3 = uVar1;
  puVar3 = (undefined4 *)hkClassMemberAccessor::asVector4(ahStack_28,0);
  *puVar3 = uVar2;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar4 + 4) = uVar1;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_28,0);
  *(undefined4 *)(lVar4 + 4) = uVar2;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar4 + 8) = uVar1;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_28,0);
  *(undefined4 *)(lVar4 + 8) = uVar2;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_48,0);
  *(undefined4 *)(lVar4 + 0xc) = uVar1;
  lVar4 = hkClassMemberAccessor::asVector4(ahStack_28,0);
  *(undefined4 *)(lVar4 + 0xc) = uVar2;
  return;
}

