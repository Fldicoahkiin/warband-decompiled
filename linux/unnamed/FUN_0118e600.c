// FUN_0118e600  Linux 0x118e600

void FUN_0118e600(hkClassMemberAccessor *param_1,hkClassMemberAccessor *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  long local_78;
  hkClass *local_70;
  long local_68;
  hkClass *local_60;
  hkClassMemberAccessor local_58 [16];
  hkClassMemberAccessor local_48 [24];
  
  plVar3 = (long *)hkClassMemberAccessor::asSimpleArray(param_1,0);
  plVar4 = (long *)hkClassMemberAccessor::asSimpleArray(param_2,0);
  local_78 = 0;
  local_70 = (hkClass *)0x0;
  local_48._0_16_ = hkClassMemberAccessor::object(param_1);
  local_70 = local_48._8_8_;
  local_68 = 0;
  local_60 = (hkClass *)0x0;
  auVar10 = hkClassMemberAccessor::object(param_2);
  local_60 = auVar10._8_8_;
  local_48._0_16_ = auVar10;
  iVar1 = hkClass::getObjectSize(local_70);
  iVar2 = hkClass::getObjectSize(local_60);
  if (0 < (int)plVar3[1]) {
    lVar9 = 0;
    lVar8 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      local_78 = *plVar3 + lVar8;
      local_68 = *plVar4 + lVar9;
      hkClassMemberAccessor::hkClassMemberAccessor
                (local_58,(hkVariant *)&local_78,"materialIndexStriding");
      hkClassMemberAccessor::hkClassMemberAccessor
                (local_48,(hkVariant *)&local_68,"materialIndexStriding");
      puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(local_48,0);
      puVar6 = (undefined4 *)hkClassMemberAccessor::asInt32(local_58,0);
      lVar8 = lVar8 + iVar1;
      lVar9 = lVar9 + iVar2;
      *puVar5 = (short)*puVar6;
    } while (iVar7 < (int)plVar3[1]);
  }
  return;
}

