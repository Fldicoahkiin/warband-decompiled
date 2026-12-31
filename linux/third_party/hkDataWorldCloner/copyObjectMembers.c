// hkDataWorldCloner::copyObjectMembers(hkDataObject&, hkDataObject const&)  Linux 0x135f800

/* hkDataWorldCloner::copyObjectMembers(hkDataObject&, hkDataObject const&) */

void __thiscall
hkDataWorldCloner::copyObjectMembers
          (hkDataWorldCloner *this,hkDataObject *param_1,hkDataObject *param_2)

{
  int iVar1;
  undefined8 local_58 [2];
  undefined8 local_48 [2];
  undefined8 local_38;
  int local_30;
  int local_2c;
  
  iVar1 = 0;
  local_58[0] = (**(code **)(**(long **)param_1 + 0x18))();
  local_30 = 0;
  local_38 = 0;
  local_2c = -0x80000000;
  local_48[0] = (**(code **)(**(long **)param_2 + 0x18))();
  getClassMemberInfos(this,(hkArray *)&local_38,(hkDataClass *)local_58,(hkDataClass *)local_48);
  if (0 < local_30) {
    do {
      iVar1 = iVar1 + 1;
      copyValue((hkDataObject *)this,param_1,(hkDataClass_MemberInfo *)param_2);
    } while (iVar1 < local_30);
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 5);
  }
  return;
}

