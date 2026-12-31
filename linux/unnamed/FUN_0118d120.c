// FUN_0118d120  Linux 0x118d120

void FUN_0118d120(hkVariant *param_1,hkVariant *param_2,char *param_3,long *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  long *plVar3;
  hkClassMember *this;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined8 *in_FS_OFFSET;
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor local_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,param_1,param_3);
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_2,param_3);
  plVar3 = (long *)hkClassMemberAccessor::asRaw(local_38);
  this = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_48);
  iVar2 = hkClassMember::getCstyleArraySize(this);
  *(int *)((long)plVar3 + 0xc) = iVar2;
  *(int *)(plVar3 + 1) = iVar2;
  lVar4 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar2 * 2);
  *plVar3 = lVar4;
  if (0 < (int)plVar3[1]) {
    lVar6 = 0;
    iVar2 = 0;
    do {
      puVar1 = (undefined2 *)(lVar4 + lVar6);
      puVar5 = (undefined2 *)hkClassMemberAccessor::asInt16(ahStack_48,iVar2);
      iVar2 = iVar2 + 1;
      lVar6 = lVar6 + 2;
      *puVar1 = *puVar5;
      lVar4 = *plVar3;
    } while (iVar2 < (int)plVar3[1]);
  }
  (**(code **)(*param_4 + 0x30))(param_4,lVar4,*(int *)((long)plVar3 + 0xc) * 2,0x1b);
  *(uint *)((long)plVar3 + 0xc) = *(uint *)((long)plVar3 + 0xc) | 0x80000000;
  return;
}

