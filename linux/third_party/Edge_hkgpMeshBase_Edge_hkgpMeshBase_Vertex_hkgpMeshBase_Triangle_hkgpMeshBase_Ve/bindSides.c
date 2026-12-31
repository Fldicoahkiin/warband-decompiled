// hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle, hkgpMeshBase::Vertex*>::bindSides() const  Linux 0x13ecbb0

/* hkgpTopology::Edge<hkgpMeshBase::Edge, hkgpMeshBase::Vertex, hkgpMeshBase::Triangle,
   hkgpMeshBase::Vertex*>::bindSides() const */

void __thiscall
hkgpTopology::
Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
bindSides(Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
          *this)

{
  ulong uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  bool bVar13;
  
  bVar3 = (char)*(undefined4 *)(this + 8) * '\x02';
  uVar9 = *(ulong *)(*(long *)this + 0x28 + (ulong)(9 >> (bVar3 & 0x1f) & 3) * 8);
  uVar1 = *(ulong *)(*(long *)this + 0x28 + (ulong)(0x12 >> (bVar3 & 0x1f) & 3) * 8);
  uVar12 = (ulong)((uint)uVar9 & 3);
  uVar10 = uVar9 & 0xfffffffffffffffc;
  uVar8 = (ulong)((uint)uVar1 & 3);
  if ((uVar1 & 0xfffffffffffffffc) == 0) {
    if (uVar10 == 0) {
      return;
    }
    *(ulong *)(uVar10 + 0x28 + uVar12 * 8) = uVar8;
  }
  else {
    *(ulong *)((uVar1 & 0xfffffffffffffffc) + 0x28 + uVar8 * 8) = uVar9;
    if (uVar10 != 0) {
      *(ulong *)(uVar10 + 0x28 + uVar12 * 8) = uVar1;
    }
  }
  if ((null()::e == '\0') && (iVar6 = __cxa_guard_acquire(&null()::e), iVar6 != 0)) {
    FUN_013d84e0();
  }
  uVar4 = (uint)DAT_0488f688;
  lVar7 = null()::e;
  cVar5 = null()::e;
  lVar2 = *(long *)this;
  uVar9 = (ulong)(9 >> ((char)*(undefined4 *)(this + 8) * '\x02' & 0x1fU) & 3);
  lVar11 = (ulong)(uint)DAT_0488f688 + null()::e;
  bVar13 = null()::e != 0;
  *(long *)(lVar2 + 0x28 + uVar9 * 8) = lVar11;
  if (bVar13) {
    *(ulong *)(lVar7 + 0x28 + (long)(int)uVar4 * 8) = uVar9 + lVar2;
  }
  if (cVar5 == '\0') {
    iVar6 = __cxa_guard_acquire(&null()::e);
    if (iVar6 != 0) {
      FUN_013d84e0();
    }
    lVar11 = null()::e + (ulong)(uint)DAT_0488f688;
    lVar7 = null()::e;
    uVar4 = (uint)DAT_0488f688;
  }
  lVar2 = *(long *)this;
  uVar9 = (ulong)(0x12 >> ((char)*(undefined4 *)(this + 8) * '\x02' & 0x1fU) & 3);
  *(long *)(lVar2 + 0x28 + uVar9 * 8) = lVar11;
  if (lVar7 != 0) {
    *(ulong *)(lVar7 + 0x28 + (long)(int)uVar4 * 8) = uVar9 + lVar2;
  }
  return;
}

