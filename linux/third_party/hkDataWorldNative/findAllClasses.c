// hkDataWorldNative::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const  Linux 0x1358340

/* hkDataWorldNative::findAllClasses(hkArray<hkDataClassImpl*, hkContainerTempAllocator>&) const */

void __thiscall hkDataWorldNative::findAllClasses(hkDataWorldNative *this,hkArray *param_1)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  long lVar7;
  long local_38;
  int local_30;
  int local_2c;
  
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 != (long *)0x0) {
    local_38 = 0;
    lVar7 = 0;
    local_30 = 0;
    local_2c = -0x80000000;
    (**(code **)(*plVar2 + 0x38))(plVar2,&local_38);
    if (0 < local_30) {
      do {
        pbVar5 = (byte *)hkClass::getFlags(*(hkClass **)(local_38 + lVar7 * 8));
        if ((*pbVar5 & 1) == 0) {
          pcVar3 = *(code **)(*(long *)this + 0x58);
          uVar6 = hkClass::getName(*(hkClass **)(local_38 + lVar7 * 8));
          uVar6 = (*pcVar3)(this,uVar6);
          uVar1 = *(uint *)(param_1 + 8);
          if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_1,8);
            uVar1 = *(uint *)(param_1 + 8);
          }
          *(undefined8 *)(*(long *)param_1 + (long)(int)uVar1 * 8) = uVar6;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        }
        iVar4 = (int)lVar7;
        lVar7 = lVar7 + 1;
      } while (iVar4 + 1 < local_30);
    }
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
    }
  }
  return;
}

