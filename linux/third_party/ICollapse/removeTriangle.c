// hkgpCgoInternal::ICollapse::removeTriangle(hkgpIndexedMeshDefinitions::Triangle*)  Linux 0x13fa390

/* hkgpCgoInternal::ICollapse::removeTriangle(hkgpIndexedMeshDefinitions::Triangle*) */

void __thiscall hkgpCgoInternal::ICollapse::removeTriangle(ICollapse *this,Triangle *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  EdgeInfo *pEVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined4 uStack_4c;
  undefined4 uStack_3c;
  
  lVar8 = *(long *)(this + 0x10);
  if (lVar8 != 0) {
    uVar1 = *(uint *)(lVar8 + 0x28);
    uVar2 = *(undefined8 *)(param_1 + 0x40);
    if (uVar1 == (*(uint *)(lVar8 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar8 + 0x20),4);
      uVar1 = *(uint *)(lVar8 + 0x28);
    }
    *(int *)(*(long *)(lVar8 + 0x20) + (long)(int)uVar1 * 4) = (int)uVar2;
    *(int *)(lVar8 + 0x28) = *(int *)(lVar8 + 0x28) + 1;
  }
  lVar8 = 0;
  *(undefined1 *)
   ((long)*(int *)(param_1 + 0x40) * 0x40 + *(long *)(*(long *)(this + 8) + 0x100) + 0x38) = 1;
  do {
    while( true ) {
      pEVar5 = (EdgeInfo *)
               getEdgeInfo(*(undefined8 *)(this + 8),param_1,CONCAT44(uStack_4c,(int)lVar8));
      invalidateEdgeInfo(*(hkgpCgoInternal **)(this + 8),pEVar5);
      if ((Triangle *)((ulong)*(uint *)(pEVar5 + 8) + *(long *)pEVar5) == param_1 + lVar8) {
        uVar10 = *(ulong *)(param_1 + lVar8 * 8 + 0x28) & 0xfffffffffffffffc;
        if (uVar10 == 0) {
          setEdgeInfo(*(undefined8 *)(this + 8),param_1,CONCAT44(uStack_4c,(int)lVar8),0);
          removeEdgeInfoFromInvalidQueue(*(hkgpCgoInternal **)(this + 8),pEVar5);
          if ((hkgpTopology::
               Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
               ::null()::e == '\0') &&
             (iVar9 = __cxa_guard_acquire(&hkgpTopology::
                                           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                           ::null()::e), iVar9 != 0)) {
            hkgpTopology::
            Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
            ::null()::e = 0;
            DAT_0488f658 = 0;
            __cxa_guard_release(&hkgpTopology::
                                 Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                 ::null()::e);
          }
          *(undefined8 *)pEVar5 =
               hkgpTopology::
               Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
               ::null()::e;
          *(undefined4 *)(pEVar5 + 8) = DAT_0488f658;
        }
        else {
          setEdgeInfo(*(undefined8 *)(this + 8),uVar10,
                      CONCAT44(uStack_3c,(int)*(ulong *)(param_1 + lVar8 * 8 + 0x28)) &
                      0xffffffff00000003,pEVar5);
        }
      }
      lVar11 = (long)*(int *)(*(long *)(param_1 + lVar8 * 8 + 0x10) + 0x10) * 0x40 +
               *(long *)(*(long *)(this + 8) + 0xf0);
      iVar9 = *(int *)(lVar11 + 0x18);
      if (0 < iVar9) break;
LAB_013fa47f:
      lVar8 = lVar8 + 1;
      if (lVar8 == 3) {
        return;
      }
    }
    plVar3 = *(long **)(lVar11 + 0x10);
    plVar7 = plVar3;
    if (param_1 == (Triangle *)*plVar3) {
      lVar6 = 8;
      iVar4 = 0;
    }
    else {
      lVar6 = 1;
      do {
        plVar7 = plVar7 + 1;
        iVar4 = (int)lVar6;
        if (iVar9 <= iVar4) goto LAB_013fa47f;
        lVar6 = lVar6 + 1;
      } while (param_1 != (Triangle *)*plVar7);
      lVar6 = lVar6 * 8;
    }
    *(int *)(lVar11 + 0x18) = iVar9 + -1;
    iVar9 = ((iVar9 + -1) - iVar4) * 8;
    lVar11 = 0;
    if (iVar9 < 1) goto LAB_013fa47f;
    do {
      *(undefined8 *)((long)plVar7 + lVar11) = *(undefined8 *)((long)plVar3 + lVar11 + lVar6);
      lVar11 = lVar11 + 8;
    } while ((int)lVar11 < iVar9);
    lVar8 = lVar8 + 1;
    if (lVar8 == 3) {
      return;
    }
  } while( true );
}

