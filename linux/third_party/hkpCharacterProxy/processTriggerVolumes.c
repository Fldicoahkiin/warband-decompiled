// hkpCharacterProxy::processTriggerVolumes(hkpTriggerVolume**, int)  Linux 0x131abf0

/* hkpCharacterProxy::processTriggerVolumes(hkpTriggerVolume**, int) */

void __thiscall
hkpCharacterProxy::processTriggerVolumes
          (hkpCharacterProxy *this,hkpTriggerVolume **param_1,int param_2)

{
  hkpTriggerVolume **pphVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long local_38;
  uint local_30;
  uint local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  if ((0 < param_2) && (*param_1 != (hkpTriggerVolume *)0x0)) {
    pphVar1 = param_1 + (param_2 - 1);
    do {
      iVar6 = *(int *)(this + 0x58);
      plVar8 = (long *)((ulong)*param_1 & 0xfffffffffffffffe);
      if (iVar6 < 1) {
LAB_0131ad88:
        if (((ulong)*param_1 & 1) == 0) {
          (**(code **)(*plVar8 + 0x30))(plVar8,this,3);
        }
        else {
          if (local_30 == (local_2c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,8);
          }
          *(long **)(local_38 + (long)(int)local_30 * 8) = plVar8;
          local_30 = local_30 + 1;
          hkpEntity::addEntityListener((hkpEntity *)plVar8[9],(hkpEntityListener *)(this + 0x10));
          (**(code **)(*plVar8 + 0x30))(plVar8,this,1);
        }
      }
      else {
        plVar3 = *(long **)(this + 0x50);
        if (plVar8 == (long *)*plVar3) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          plVar7 = plVar3;
          do {
            plVar7 = plVar7 + 1;
            iVar5 = iVar5 + 1;
            if (iVar5 == iVar6) goto LAB_0131ad88;
          } while (plVar8 != (long *)*plVar7);
        }
        iVar6 = iVar6 + -1;
        *(int *)(this + 0x58) = iVar6;
        if (iVar5 != iVar6) {
          plVar3[iVar5] = plVar3[iVar6];
        }
        if (((ulong)*param_1 & 1) == 0) {
          hkpEntity::removeEntityListener((hkpEntity *)plVar8[9],(hkpEntityListener *)(this + 0x10))
          ;
          (**(code **)(*plVar8 + 0x30))(plVar8,this,2);
        }
        else {
          if (local_30 == (local_2c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,8);
          }
          *(long **)(local_38 + (long)(int)local_30 * 8) = plVar8;
          local_30 = local_30 + 1;
        }
      }
    } while ((param_1 != pphVar1) && (param_1 = param_1 + 1, *param_1 != (hkpTriggerVolume *)0x0));
  }
  iVar6 = *(int *)(this + 0x58);
  if (0 < iVar6) {
    lVar9 = 0;
    do {
      hkpEntity::removeEntityListener
                (*(hkpEntity **)(*(long *)(*(long *)(this + 0x50) + lVar9) + 0x48),
                 (hkpEntityListener *)(this + 0x10));
      puVar2 = (undefined8 *)(*(long *)(this + 0x50) + lVar9);
      lVar9 = lVar9 + 8;
      (**(code **)(*(long *)*puVar2 + 0x30))((long *)*puVar2,this,2);
    } while (lVar9 != (ulong)(iVar6 - 1) * 8 + 8);
  }
  uVar4 = local_30;
  lVar9 = *(long *)(this + 0x50);
  *(long *)(this + 0x50) = local_38;
  local_30 = 0;
  *(uint *)(this + 0x58) = uVar4;
  iVar6 = *(int *)(this + 0x5c);
  *(uint *)(this + 0x5c) = local_2c;
  if (-1 < iVar6) {
    local_38 = lVar9;
    local_2c = iVar6;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lVar9,iVar6 * 8);
  }
  return;
}

