// FUN_0118c8a0  Linux 0x118c8a0

void FUN_0118c8a0(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_1,"attributes");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,"attributeIndices");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_2,"assignments");
  plVar3 = (long *)hkClassMemberAccessor::asRaw(ahStack_58);
  plVar4 = (long *)hkClassMemberAccessor::asRaw(ahStack_48);
  plVar5 = (long *)hkClassMemberAccessor::asRaw(ahStack_38);
  iVar8 = (int)plVar3[1];
  *(int *)((long)plVar5 + 0xc) = iVar8;
  *(int *)(plVar5 + 1) = iVar8;
  lVar6 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar8 * 8);
  *plVar5 = lVar6;
  if (0 < (int)plVar3[1]) {
    lVar7 = 0;
    iVar8 = 0;
    do {
      puVar1 = (undefined4 *)(lVar6 + lVar7 * 2);
      iVar8 = iVar8 + 1;
      *puVar1 = *(undefined4 *)(*plVar4 + lVar7);
      puVar2 = (undefined4 *)(*plVar3 + lVar7);
      lVar7 = lVar7 + 4;
      puVar1[1] = *puVar2;
      lVar6 = *plVar5;
    } while (iVar8 < (int)plVar3[1]);
  }
  (**(code **)(*param_3 + 0x30))(param_3,lVar6,*(int *)((long)plVar5 + 0xc) << 3,0x1b);
  *(uint *)((long)plVar5 + 0xc) = *(uint *)((long)plVar5 + 0xc) | 0x80000000;
  return;
}

