// hkArrayBase<hkgpMeshInternals::Segment>::_pushBack(hkMemoryAllocator&, hkgpMeshInternals::Segment const&)  Linux 0x13ee850

/* hkArrayBase<hkgpMeshInternals::Segment>::_pushBack(hkMemoryAllocator&, hkgpMeshInternals::Segment
   const&) */

void __thiscall
hkArrayBase<hkgpMeshInternals::Segment>::_pushBack
          (hkArrayBase<hkgpMeshInternals::Segment> *this,hkMemoryAllocator *param_1,Segment *param_2
          )

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x90);
    uVar1 = *(uint *)(this + 8);
  }
  puVar3 = (undefined8 *)((long)(int)uVar1 * 0x90 + *(long *)this);
  for (lVar2 = 0x12; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *(undefined8 *)param_2;
    param_2 = param_2 + (ulong)bVar4 * -0x10 + 8;
    puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}

