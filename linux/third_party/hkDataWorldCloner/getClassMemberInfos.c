// hkDataWorldCloner::getClassMemberInfos(hkArray<hkDataClass_MemberInfo, hkContainerTempAllocator>&, hkDataClass const&, hkDataClass const&)  Linux 0x135e750

/* hkDataWorldCloner::getClassMemberInfos(hkArray<hkDataClass_MemberInfo,
   hkContainerTempAllocator>&, hkDataClass const&, hkDataClass const&) */

void __thiscall
hkDataWorldCloner::getClassMemberInfos
          (hkDataWorldCloner *this,hkArray *param_1,hkDataClass *param_2,hkDataClass *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  Type *this_00;
  char *pcVar4;
  long lVar5;
  undefined8 *puVar6;
  long local_38;
  int local_30;
  uint local_2c;
  
  iVar2 = (**(code **)(**(long **)param_2 + 0x50))();
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar2) {
    iVar3 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,iVar3,0x20);
  }
  iVar3 = iVar2 - *(int *)(param_1 + 8);
  puVar6 = (undefined8 *)((long)*(int *)(param_1 + 8) * 0x20 + *(long *)param_1);
  if (0 < iVar3) {
    puVar1 = puVar6 + (ulong)(iVar3 - 1) * 4 + 4;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar1);
  }
  *(int *)(param_1 + 8) = iVar2;
  (**(code **)(**(long **)param_2 + 0x68))(*(long **)param_2,param_1);
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  iVar2 = (**(code **)(**(long **)param_3 + 0x50))();
  if ((int)(local_2c & 0x3fffffff) < iVar2) {
    iVar3 = (local_2c & 0x3fffffff) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar3,0x20);
  }
  puVar6 = (undefined8 *)((long)local_30 * 0x20 + local_38);
  if (0 < iVar2 - local_30) {
    puVar1 = puVar6 + (ulong)((iVar2 - local_30) - 1) * 4 + 4;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar1);
  }
  lVar5 = 0;
  local_30 = iVar2;
  (**(code **)(**(long **)param_3 + 0x68))(*(long **)param_3,&local_38);
  while( true ) {
    iVar2 = (**(code **)(**(long **)param_3 + 0x50))();
    if (iVar2 <= (int)lVar5) break;
    this_00 = (Type *)hkTypeManager::Type::findTerminal(*(Type **)(lVar5 * 0x20 + local_38 + 0x10));
    if (*(int *)this_00 == 6) {
      pcVar4 = (char *)hkTypeManager::Type::getTypeName(this_00);
      findDestClass(this,pcVar4);
    }
    lVar5 = lVar5 + 1;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 5);
  }
  return;
}

