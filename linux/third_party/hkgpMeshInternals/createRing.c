// hkgpMeshInternals::createRing(hkgpMeshBase::Edge)  Linux 0x13ed7d0

/* hkgpMeshInternals::createRing(hkgpMeshBase::Edge) */

hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> * __thiscall
hkgpMeshInternals::createRing(hkgpMeshInternals *this,uint param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  hkgpMeshInternals *phVar5;
  char cVar6;
  hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *this_00;
  long lVar7;
  ulong *puVar8;
  hkgpMeshInternals *phVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *in_FS_OFFSET;
  
  lVar10 = (long)(int)param_2;
  if ((*(ulong *)(this + lVar10 * 8 + 0x28) & 0xfffffffffffffffc) != 0) {
    return (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *)0x0;
  }
  this_00 = (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
  *(undefined8 *)this_00 = 0;
  uVar11 = (ulong)param_2;
  *(undefined4 *)(this_00 + 8) = 0;
  *(undefined4 *)(this_00 + 0xc) = 0x80000000;
  phVar9 = this;
  do {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00,0x40);
    uVar2 = *(uint *)(this_00 + 8);
    do {
      lVar7 = (long)(int)uVar2 * 0x40 + *(long *)this_00;
      *(undefined8 *)(lVar7 + 0x20) = 0;
      *(undefined8 *)(lVar7 + 0x28) = 0;
      iVar1 = *(int *)(this_00 + 8);
      *(int *)(this_00 + 8) = iVar1 + 1;
      puVar8 = (ulong *)((long)iVar1 * 0x40 + *(long *)this_00);
      *(uint *)(puVar8 + 1) = param_2;
      *puVar8 = (ulong)phVar9;
      param_2 = 9 >> ((char)param_2 * '\x02' & 0x1fU) & 3;
      if (*(long *)(phVar9 + (long)(int)param_2 * 8 + 0x10) == *(long *)(this + lVar10 * 8 + 0x10))
      {
LAB_013ed940:
        iVar1 = *(int *)(this_00 + 8);
        if (0 < iVar1) {
          plVar4 = *(long **)this_00;
          if (*(long *)(*plVar4 + 0x10 + (long)(int)plVar4[1] * 8) !=
              *(long *)(plVar4[((long)iVar1 + -1) * 8] + 0x10 +
                       (ulong)(9 >> ((char)(plVar4 + ((long)iVar1 + -1) * 8)[1] * '\x02' & 0x1fU) &
                              3) * 8)) {
            *(undefined4 *)(this_00 + 8) = 0;
            goto LAB_013ed989;
          }
          if (2 < iVar1) {
            return this_00;
          }
        }
        if ((iVar1 == 2) &&
           (cVar6 = hkgpTopology::
                    Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                    ::canBind(*(Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                **)this_00,
                              (Edge *)(*(Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                                         **)this_00 + 0x40)), cVar6 != '\0')) {
          return this_00;
        }
LAB_013ed989:
        hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator>::clearAndDeallocate
                  (this_00);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x10);
        return (hkArray<hkgpMeshInternals::Ring::Segment,hkContainerHeapAllocator> *)0x0;
      }
      uVar3 = *(ulong *)(phVar9 + (long)(int)param_2 * 8 + 0x28);
      while (phVar5 = (hkgpMeshInternals *)(uVar3 & 0xfffffffffffffffc),
            phVar5 != (hkgpMeshInternals *)0x0) {
        param_2 = 9 >> ((byte)uVar3 & 3) * '\x02' & 3;
        phVar9 = phVar5;
        uVar3 = *(ulong *)(phVar5 + (long)(int)param_2 * 8 + 0x28);
      }
      if (phVar9 + param_2 == this + uVar11) goto LAB_013ed940;
      uVar2 = *(uint *)(this_00 + 8);
    } while ((*(uint *)(this_00 + 0xc) & 0x3fffffff) != uVar2);
  } while( true );
}

