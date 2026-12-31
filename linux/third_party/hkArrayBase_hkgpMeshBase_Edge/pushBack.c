// hkArrayBase<hkgpMeshBase::Edge>::_pushBack(hkMemoryAllocator&, hkgpMeshBase::Edge const&)  Linux 0x13ed360

/* hkArrayBase<hkgpMeshBase::Edge>::_pushBack(hkMemoryAllocator&, hkgpMeshBase::Edge const&) */

void __thiscall
hkArrayBase<hkgpMeshBase::Edge>::_pushBack
          (hkArrayBase<hkgpMeshBase::Edge> *this,hkMemoryAllocator *param_1,Edge *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x10);
    uVar1 = *(uint *)(this + 8);
  }
  puVar2 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)this);
  *puVar2 = *(undefined8 *)param_2;
  puVar2[1] = *(undefined8 *)(param_2 + 8);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

