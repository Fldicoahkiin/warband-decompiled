// FUN_011a8060  Linux 0x11a8060

long FUN_011a8060(long *param_1,hkClass *param_2,long *param_3,undefined1 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  hkClass *phVar6;
  hkClassMember *this;
  hkVariant *phVar7;
  undefined8 *puVar8;
  long lVar9;
  int iVar10;
  hkClassMemberAccessor local_78 [16];
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  long local_50;
  uint local_48;
  uint local_44;
  
  pcVar1 = *(code **)(*param_1 + 0x58);
  uVar4 = hkClass::getName(param_2);
  lVar5 = (*pcVar1)(param_1,uVar4);
  if (lVar5 == 0) {
    lVar5 = hkClass::getParent(param_2);
    if (lVar5 != 0) {
      uVar4 = hkClass::getParent(param_2);
      FUN_011a8060(param_1,uVar4,param_3,param_4);
    }
    local_48 = 0;
    local_50 = 0;
    local_44 = 0x80000000;
    local_68 = hkClass::getName(param_2);
    lVar5 = hkClass::getParent(param_2);
    local_58 = 0;
    if (lVar5 != 0) {
      phVar6 = (hkClass *)hkClass::getParent(param_2);
      local_58 = hkClass::getName(phVar6);
    }
    local_60 = hkClass::getDescribedVersion(param_2);
    lVar5 = (**(code **)(*param_1 + 0x68))(param_1);
    for (iVar10 = 0; iVar2 = hkClass::getNumDeclaredMembers(param_2), iVar10 < iVar2;
        iVar10 = iVar10 + 1) {
      this = (hkClassMember *)hkClass::getDeclaredMember(param_2,iVar10);
      uVar4 = *(undefined8 *)(lVar5 + 0x20);
      if (((byte)this[0x1d] & 4) == 0) {
        phVar6 = (hkClass *)hkClassMember::getClass(this);
        if ((phVar6 != (hkClass *)0x0) &&
           ((phVar7 = (hkVariant *)hkClassMember::getAttribute(this,"hk.DataObjectType"),
            phVar7 != (hkVariant *)0x0 ||
            (phVar7 = (hkVariant *)hkClass::getAttribute(phVar6,"hk.DataObjectType"),
            phVar7 != (hkVariant *)0x0)))) {
          hkClassMemberAccessor::hkClassMemberAccessor(local_78,phVar7,"typeName");
          pcVar1 = *(code **)(*param_3 + 0x30);
          puVar8 = (undefined8 *)hkClassMemberAccessor::asCstring(local_78,0);
          phVar6 = (hkClass *)(*pcVar1)(param_3,*puVar8);
        }
        uVar3 = hkClassMember::getCstyleArraySize(this);
        uVar4 = FUN_011a7de0(lVar5,this[0x18],this[0x19],phVar6,uVar3,param_4);
      }
      if (local_48 == (local_44 & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_50,0x18);
      }
      lVar9 = (long)(int)local_48;
      local_48 = local_48 + 1;
      puVar8 = (undefined8 *)(local_50 + lVar9 * 0x18);
      *puVar8 = *(undefined8 *)this;
      puVar8[2] = 0;
      puVar8[1] = uVar4;
    }
    lVar5 = (**(code **)(*param_1 + 0x28))(param_1,&local_68);
    local_48 = 0;
    if (-1 < (int)local_44) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_50,local_44 * 0x18);
    }
  }
  return lVar5;
}

