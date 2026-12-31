// FUN_011a8060  Linux 0x11a8060

long FUN_011a8060(long *param_1,hkClass *param_2,long *param_3,char param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  hkClass *phVar5;
  hkTypeManager *phVar6;
  hkClassMember *this;
  hkVariant *phVar7;
  undefined8 *puVar8;
  int iVar9;
  hkClassMemberAccessor local_78 [16];
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  long local_50;
  uint local_48;
  uint local_44;
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  uVar3 = hkClass::getName(param_2);
  lVar4 = (*pcVar1)(param_1,uVar3);
  if (lVar4 == 0) {
    lVar4 = hkClass::getParent(param_2);
    if (lVar4 != 0) {
      uVar3 = hkClass::getParent(param_2);
      FUN_011a8060(param_1,uVar3,param_3,param_4);
    }
    local_48 = 0;
    local_50 = 0;
    local_44 = 0x80000000;
    local_68 = hkClass::getName(param_2);
    lVar4 = hkClass::getParent(param_2);
    local_58 = 0;
    if (lVar4 != 0) {
      phVar5 = (hkClass *)hkClass::getParent(param_2);
      local_58 = hkClass::getName(phVar5);
    }
    local_60 = hkClass::getDescribedVersion(param_2);
    phVar6 = (hkTypeManager *)(**(code **)(*param_1 + 0x68))(param_1);
    for (iVar9 = 0; iVar2 = hkClass::getNumDeclaredMembers(param_2), iVar9 < iVar2;
        iVar9 = iVar9 + 1) {
      this = (hkClassMember *)hkClass::getDeclaredMember(param_2,iVar9);
      uVar3 = *(undefined8 *)(phVar6 + 0x20);
      if (((byte)this[0x1d] & 4) == 0) {
        phVar5 = (hkClass *)hkClassMember::getClass(this);
        if ((phVar5 != (hkClass *)0x0) &&
           ((phVar7 = (hkVariant *)hkClassMember::getAttribute(this,"hk.DataObjectType"),
            phVar7 != (hkVariant *)0x0 ||
            (phVar7 = (hkVariant *)hkClass::getAttribute(phVar5,"hk.DataObjectType"),
            phVar7 != (hkVariant *)0x0)))) {
          hkClassMemberAccessor::hkClassMemberAccessor(local_78,phVar7,"typeName");
          pcVar1 = *(code **)(*param_3 + 0x30);
          puVar8 = (undefined8 *)hkClassMemberAccessor::asCstring(local_78,0);
          phVar5 = (hkClass *)(*pcVar1)(param_3,*puVar8);
        }
        iVar2 = hkClassMember::getCstyleArraySize(this);
        uVar3 = FUN_011a7de0(phVar6,(ulong)(byte)this[0x18],(uint)(byte)this[0x19],phVar5,iVar2,
                             param_4);
      }
      if (local_48 == (local_44 & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_50,0x18);
      }
      lVar4 = (long)(int)local_48;
      local_48 = local_48 + 1;
      puVar8 = (undefined8 *)(local_50 + lVar4 * 0x18);
      *puVar8 = *(undefined8 *)this;
      puVar8[2] = 0;
      puVar8[1] = uVar3;
    }
    lVar4 = (**(code **)(*param_1 + 0x28))(param_1,&local_68);
    local_48 = 0;
    if (-1 < (int)local_44) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
    }
  }
  return lVar4;
}

