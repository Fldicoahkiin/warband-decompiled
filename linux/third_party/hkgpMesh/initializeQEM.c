// hkgpMesh::initializeQEM()  Linux 0x13db760

/* hkgpMesh::initializeQEM() */

void __thiscall hkgpMesh::initializeQEM(hkgpMesh *this)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  long *plVar7;
  long *local_38;
  uint local_30;
  undefined4 uStack_2c;
  
  plVar7 = *(long **)(this + 0x30);
  local_30 = 0;
  if (plVar7 != (long *)0x0) {
    local_38 = plVar7;
    cVar5 = hkgpTopology::
            Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
            ::isMaster((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
                        *)&local_38);
    if (cVar5 == '\0') {
      hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
      ::EdgeIterator::next((EdgeIterator *)&local_38);
      plVar7 = local_38;
      uVar6 = local_30;
      goto LAB_013db7a0;
    }
  }
  uVar6 = 0;
LAB_013db7a0:
  if (plVar7 != (long *)0x0) {
    local_38 = plVar7;
    local_30 = uVar6;
    computeQEM(this,plVar7,CONCAT44(uStack_2c,uVar6));
LAB_013db7c8:
    uVar6 = 9 >> ((char)uVar6 * '\x02' & 0x1fU) & 3;
    if (uVar6 != 0) goto LAB_013db860;
    plVar7 = (long *)*plVar7;
    if (plVar7 != (long *)0x0) {
      do {
        lVar3 = plVar7[3];
        lVar4 = plVar7[2];
        if (*(float *)(lVar4 + 0x20) < *(float *)(lVar3 + 0x20)) {
LAB_013db930:
          uVar6 = 0;
          goto LAB_013db7a0;
        }
        if (*(float *)(lVar4 + 0x20) <= *(float *)(lVar3 + 0x20)) {
          if (*(float *)(lVar4 + 0x24) < *(float *)(lVar3 + 0x24)) goto LAB_013db930;
          if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
            if ((*(float *)(lVar4 + 0x28) < *(float *)(lVar3 + 0x28)) ||
               (*(float *)(lVar4 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013db930;
          }
        }
        uVar6 = 0;
        if ((plVar7[5] & 0xfffffffffffffffcU) == 0) goto LAB_013db7a0;
        uVar6 = 1;
LAB_013db860:
        lVar3 = plVar7[(long)(int)uVar6 + 2];
        lVar4 = plVar7[(ulong)(9 >> (char)uVar6 * '\x02' & 3) + 2];
        fVar1 = *(float *)(lVar3 + 0x20);
        fVar2 = *(float *)(lVar4 + 0x20);
        if (fVar1 < fVar2) goto LAB_013db7a0;
        if (fVar2 < fVar1) {
LAB_013db8b8:
          if ((plVar7[(long)(int)uVar6 + 5] & 0xfffffffffffffffcU) != 0) goto LAB_013db7c8;
          if (fVar1 <= fVar2) goto LAB_013db8cc;
        }
        else {
          if (*(float *)(lVar4 + 0x24) <= *(float *)(lVar3 + 0x24)) {
            if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar4 + 0x24)) {
              if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar4 + 0x28)) ||
                 (*(float *)(lVar3 + 0x28) <= *(float *)(lVar4 + 0x28))) goto LAB_013db8cc;
            }
            goto LAB_013db8b8;
          }
LAB_013db8cc:
          if (*(float *)(lVar3 + 0x24) < *(float *)(lVar4 + 0x24)) goto LAB_013db7a0;
          if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar4 + 0x24)) {
            if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar4 + 0x28)) ||
               (*(float *)(lVar3 + 0x28) <= *(float *)(lVar4 + 0x28))) goto LAB_013db7a0;
          }
        }
        if ((plVar7[(long)(int)uVar6 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013db7a0;
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return;
        }
      } while( true );
    }
  }
  return;
}

