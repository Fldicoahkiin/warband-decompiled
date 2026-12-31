// hkGeometryProcessing::SurfaceSampler::addGeometry(hkGeometry const&, int)  Linux 0x13af770

/* hkGeometryProcessing::SurfaceSampler::addGeometry(hkGeometry const&, int) */

void __thiscall
hkGeometryProcessing::SurfaceSampler::addGeometry
          (SurfaceSampler *this,hkGeometry *param_1,int param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar3 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(this + 8) + iVar3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar4) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar4,8);
    iVar3 = *(int *)(param_1 + 0x28);
  }
  lVar5 = 0;
  if (0 < iVar3) {
    do {
      lVar1 = *(long *)(param_1 + 0x10);
      iVar3 = (int)lVar5;
      piVar2 = (int *)(lVar5 * 0x10 + *(long *)(param_1 + 0x20));
      lVar5 = lVar5 + 1;
      addElement(this,(hkVector4f *)(lVar1 + (long)*piVar2 * 0x10),
                 (hkVector4f *)((long)piVar2[1] * 0x10 + lVar1),
                 (hkVector4f *)((long)piVar2[2] * 0x10 + lVar1),param_2 + iVar3);
    } while (iVar3 + 1 < *(int *)(param_1 + 0x28));
  }
  return;
}

