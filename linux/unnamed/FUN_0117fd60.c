// FUN_0117fd60  Linux 0x117fd60

void FUN_0117fd60(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  long *plVar1;
  ushort uVar2;
  undefined8 uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  hkClassMember *this;
  hkClass *this_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkVersionUtil::renameMember(param_1,"hierarchy",param_2,"parentIndices");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"bones");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"referencePose");
  cVar4 = hkClassMemberAccessor::isOk(ahStack_48);
  if (cVar4 != '\0') {
    cVar4 = hkClassMemberAccessor::isOk(ahStack_38);
    if (cVar4 != '\0') {
      plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
      plVar6 = (long *)hkClassMemberAccessor::asRaw(ahStack_38);
      lVar7 = plVar5[1];
      *(int *)(plVar6 + 1) = (int)lVar7;
      lVar7 = hkMemoryRouter::easyAlloc
                        (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),(int)lVar7 * 0x30);
      *plVar6 = lVar7;
      (**(code **)(*param_3 + 0x28))(param_3,lVar7);
      this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
      this_00 = (hkClass *)hkClassMember::getStructClass(this);
      lVar7 = hkClass::getMemberByName(this_00,"initialTransform");
      uVar2 = *(ushort *)(lVar7 + 0x1e);
      if (0 < (int)plVar5[1]) {
        lVar11 = 0;
        lVar7 = 0;
        iVar10 = 0;
        do {
          iVar10 = iVar10 + 1;
          plVar1 = (long *)(*plVar5 + lVar7);
          lVar7 = lVar7 + 8;
          puVar8 = (undefined8 *)(*plVar1 + (ulong)uVar2);
          uVar3 = puVar8[1];
          puVar9 = (undefined8 *)(*plVar6 + lVar11);
          lVar11 = lVar11 + 0x30;
          *puVar9 = *puVar8;
          puVar9[1] = uVar3;
          uVar3 = puVar8[3];
          puVar9[2] = puVar8[2];
          puVar9[3] = uVar3;
          uVar3 = puVar8[5];
          puVar9[4] = puVar8[4];
          puVar9[5] = uVar3;
        } while (iVar10 < (int)plVar5[1]);
        return;
      }
    }
  }
  return;
}

