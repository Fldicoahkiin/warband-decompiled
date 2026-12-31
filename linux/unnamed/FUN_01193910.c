// FUN_01193910  Linux 0x1193910

void FUN_01193910(hkVariant *param_1,hkVariant *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  hkClassMember *phVar6;
  hkClass *phVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  undefined1 auVar13 [16];
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassAccessor ahStack_88 [16];
  hkClassAccessor ahStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_1,"legs");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_2,"legs");
  puVar4 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_a8);
  puVar5 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_98);
  iVar1 = *(int *)(puVar4 + 1);
  phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
  phVar7 = (hkClass *)hkClassMember::getStructClass(phVar6);
  iVar2 = hkClass::getObjectSize(phVar7);
  phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
  phVar7 = (hkClass *)hkClassMember::getStructClass(phVar6);
  iVar3 = hkClass::getObjectSize(phVar7);
  pvVar10 = (void *)*puVar5;
  if (0 < iVar1) {
    iVar12 = 0;
    pvVar11 = (void *)*puVar4;
    do {
      iVar12 = iVar12 + 1;
      phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
      phVar7 = (hkClass *)hkClassMember::getStructClass(phVar6);
      hkClassAccessor::hkClassAccessor(ahStack_88,pvVar11,phVar7);
      phVar6 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
      phVar7 = (hkClass *)hkClassMember::getStructClass(phVar6);
      hkClassAccessor::hkClassAccessor(ahStack_78,pvVar10,phVar7);
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_78,"ungroundedEvent");
      uStack_68 = uStack_48;
      uStack_60 = uStack_40;
      auVar13 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&uStack_68,"id");
      auStack_58 = auVar13;
      puVar8 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)auStack_58,0);
      hkClassMemberAccessor::hkClassMemberAccessor
                ((hkClassMemberAccessor *)&uStack_48,(hkVariant *)ahStack_88,"ungroundedEventId");
      puVar9 = (undefined4 *)hkClassMemberAccessor::asInt32((hkClassMemberAccessor *)&uStack_48,0);
      pvVar10 = (void *)((long)pvVar10 + (long)iVar3);
      *puVar8 = *puVar9;
      pvVar11 = (void *)((long)pvVar11 + (long)iVar2);
    } while (iVar12 != iVar1);
  }
  return;
}

