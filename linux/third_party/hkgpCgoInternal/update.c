// hkgpCgoInternal::update()  Linux 0x13f9b80

/* hkgpCgoInternal::update() */

bool __thiscall hkgpCgoInternal::update(hkgpCgoInternal *this)

{
  undefined8 *puVar1;
  hkgpCgoInternal hVar2;
  EdgeInfo *pEVar3;
  IJob *pIVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *in_FS_OFFSET;
  undefined8 local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  int local_bc;
  byte local_68;
  
  lVar5 = 0;
  iVar7 = 0;
  iVar6 = *(int *)(this + 0x158);
  hVar2 = this[0x2f];
  if (0 < iVar6) {
    do {
      iVar6 = iVar6 - iVar7;
      if (0xf < iVar6) {
        iVar6 = 0x10;
      }
      puVar8 = (undefined8 *)(*(long *)(this + 0x150) + lVar5);
      if (hVar2 == (hkgpCgoInternal)0x0) {
        local_68 = local_68 & 0xfc;
        local_d8 = 0;
        local_d0 = 0;
        local_cc = -0x80000000;
        local_c8 = 0;
        local_c0 = 0;
        local_bc = -0x80000000;
        if (iVar6 < 1) {
          local_c0 = 0;
        }
        else {
          puVar1 = puVar8 + (ulong)(iVar6 - 1) + 1;
          do {
            pEVar3 = (EdgeInfo *)*puVar8;
            puVar8 = puVar8 + 1;
            updateEdge(this,(ProcessConfig *)&local_d8,pEVar3);
          } while (puVar8 != puVar1);
          local_c0 = 0;
          if (-1 < local_bc) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 4);
          }
        }
        local_bc = 0x80000000;
        local_c8 = 0;
        local_d0 = 0;
        if (-1 < local_cc) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 3);
        }
      }
      else {
        pIVar4 = (IJob *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x58);
        *(undefined4 *)(pIVar4 + 8) = 0xffffffff;
        *(undefined4 *)(pIVar4 + 0xc) = 1;
        *(IJob **)(pIVar4 + 0x10) = pIVar4 + 0x20;
        *(undefined4 *)(pIVar4 + 0x18) = 0;
        *(undefined4 *)(pIVar4 + 0x1c) = 0x80000008;
        *(hkgpCgoInternal **)(pIVar4 + 0x40) = this;
        *(undefined8 **)(pIVar4 + 0x48) = puVar8;
        *(undefined ***)pIVar4 = &PTR__Box_019da650;
        *(int *)(pIVar4 + 0x50) = iVar6;
        hkgpJobQueue::push((hkgpJobQueue *)(this + 0x170),pIVar4);
      }
      iVar6 = *(int *)(this + 0x158);
      iVar7 = iVar7 + 0x10;
      lVar5 = lVar5 + 0x80;
    } while (iVar7 < iVar6);
  }
  hkgpJobQueue::waitForCompletion((hkgpJobQueue *)(this + 0x170));
  *(undefined4 *)(this + 0x158) = 0;
  lVar5 = getBestEdge(this);
  return lVar5 != 0;
}

