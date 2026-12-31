// FUN_011909d0  Linux 0x11909d0

void FUN_011909d0(hkVariant *param_1,hkVariant *param_2)

{
  hkClassMember *phVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"leftHand");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,param_2,"rightHand");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"handIndex");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"isHandEnabled");
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_88);
  uStack_40 = hkClassMember::getClass(phVar1);
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_88);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_48,"handIndex");
  puVar2 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_68,0);
  *puVar2 = *puVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,(hkVariant *)&uStack_48,"isHandEnabled");
  puVar4 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_28,0);
  puVar5 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_58,0);
  *puVar4 = *puVar5;
  phVar1 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_78);
  uStack_40 = hkClassMember::getClass(phVar1);
  uStack_48 = hkClassMemberAccessor::getAddress(ahStack_78);
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,(hkVariant *)&uStack_48,"handIndex");
  puVar2 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_38,0);
  puVar3 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_68,1);
  *puVar2 = *puVar3;
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,(hkVariant *)&uStack_48,"isHandEnabled");
  puVar4 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_28,0);
  puVar5 = (undefined1 *)hkClassMemberAccessor::asBool(ahStack_58,1);
  *puVar4 = *puVar5;
  return;
}

