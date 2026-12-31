// hkDataClass::getCinfo(hkDataClass::Cinfo&) const  Linux 0x134bc60

/* hkDataClass::getCinfo(hkDataClass::Cinfo&) const */

void __thiscall hkDataClass::getCinfo(hkDataClass *this,Cinfo *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar3 = (**(code **)(**(long **)this + 0x18))();
  *(undefined8 *)param_1 = uVar3;
  uVar1 = (**(code **)(**(long **)this + 0x20))();
  *(undefined4 *)(param_1 + 8) = uVar1;
  lVar4 = (**(code **)(**(long **)this + 0x28))();
  uVar3 = 0;
  if (lVar4 != 0) {
    plVar5 = (long *)(**(code **)(**(long **)this + 0x28))();
    uVar3 = (**(code **)(*plVar5 + 0x18))(plVar5);
  }
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  iVar2 = (**(code **)(**(long **)this + 0x38))();
  if ((int)(*(uint *)(param_1 + 0x24) & 0x3fffffff) < iVar2) {
    iVar6 = (*(uint *)(param_1 + 0x24) & 0x3fffffff) * 2;
    if (iVar6 <= iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x18,iVar6,0x18);
    *(int *)(param_1 + 0x20) = iVar2;
  }
  else {
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 < 1) {
      return;
    }
  }
  lVar4 = 0;
  iVar6 = 0;
  do {
    local_48 = 0;
    local_40 = 0;
    iVar8 = iVar6 + 1;
    local_38 = 0;
    local_30 = 0;
    (**(code **)(**(long **)this + 0x40))(*(long **)this,iVar6,&local_48);
    puVar7 = (undefined8 *)(*(long *)(param_1 + 0x18) + lVar4);
    lVar4 = lVar4 + 0x18;
    puVar7[1] = local_38;
    *puVar7 = local_48;
    iVar6 = iVar8;
  } while (iVar8 != iVar2);
  return;
}

