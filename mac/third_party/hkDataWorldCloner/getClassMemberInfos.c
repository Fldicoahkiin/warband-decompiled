// hkDataWorldCloner::getClassMemberInfos(hkArray<hkDataClass_MemberInfo, hkContainerTempAllocator>&, hkDataClass const&, hkDataClass const&)  macOS 0x10084a8c0

void FUN_10084a8c0(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long local_40;
  int local_38;
  int local_34;
  
  iVar1 = (**(code **)(*(long *)*param_3 + 0x50))();
  uVar4 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar4 < iVar1) {
    iVar5 = uVar4 * 2;
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f50,param_2,iVar5,0x20);
  }
  iVar5 = iVar1 - (int)param_2[1];
  if (0 < iVar5) {
    _memset((void *)((long)(int)param_2[1] * 0x20 + *param_2),0,(ulong)(iVar5 - 1) * 0x20 + 0x20);
  }
  *(int *)(param_2 + 1) = iVar1;
  (**(code **)(*(long *)*param_3 + 0x68))();
  local_40 = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  iVar5 = (**(code **)(*(long *)*param_4 + 0x50))();
  iVar1 = 0;
  if (0 < iVar5) {
    FUN_1007fb270(&DAT_103b87f50,&local_40,iVar5,0x20);
    iVar1 = local_38;
  }
  if (0 < iVar5 - iVar1) {
    _memset((void *)((long)iVar1 * 0x20 + local_40),0,(ulong)((iVar5 - iVar1) - 1) * 0x20 + 0x20);
  }
  local_38 = iVar5;
  (**(code **)(*(long *)*param_4 + 0x68))((long *)*param_4,&local_40);
  iVar1 = (**(code **)(*(long *)*param_4 + 0x50))();
  lVar6 = 0x10;
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      piVar2 = (int *)FUN_100851060(*(undefined8 *)(local_40 + lVar6));
      if (*piVar2 == 6) {
        uVar3 = FUN_100851050(piVar2);
        FUN_10084a4a0(param_1,uVar3);
      }
      iVar5 = (**(code **)(*(long *)*param_4 + 0x50))();
      lVar6 = lVar6 + 0x20;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar5);
  }
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,local_34 << 5);
  }
  return;
}

