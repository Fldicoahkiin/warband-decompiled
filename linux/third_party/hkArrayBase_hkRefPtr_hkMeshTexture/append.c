// hkArrayBase<hkRefPtr<hkMeshTexture>>::_append(hkMemoryAllocator&, hkRefPtr<hkMeshTexture> const*, int)  Linux 0x11cfac0

/* hkArrayBase<hkRefPtr<hkMeshTexture> >::_append(hkMemoryAllocator&, hkRefPtr<hkMeshTexture>
   const*, int) */

ulong __thiscall
hkArrayBase<hkRefPtr<hkMeshTexture>>::_append
          (hkArrayBase<hkRefPtr<hkMeshTexture>> *this,hkMemoryAllocator *param_1,hkRefPtr *param_2,
          int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  bool bVar9;
  
  iVar5 = *(int *)(this + 8);
  iVar8 = iVar5 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar8) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar8) {
      iVar5 = iVar8;
    }
    hkArrayUtil::_reserve(param_1,this,iVar5,8);
    iVar5 = *(int *)(this + 8);
  }
  uVar4 = *(ulong *)this;
  lVar1 = uVar4 + (long)iVar5 * 8;
  if (0 < param_3) {
    lVar7 = 0;
    do {
      lVar6 = *(long *)(param_2 + lVar7);
      if ((lVar6 != 0) && (*(short *)(lVar6 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(lVar6 + 8);
          LOCK();
          uVar2 = *(uint *)(lVar6 + 8);
          bVar9 = uVar3 == uVar2;
          if (bVar9) {
            *(uint *)(lVar6 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
            uVar2 = uVar3;
          }
          uVar4 = (ulong)uVar2;
          UNLOCK();
        } while (!bVar9);
        lVar6 = *(long *)(param_2 + lVar7);
      }
      *(long *)(lVar1 + lVar7) = lVar6;
      lVar7 = lVar7 + 8;
    } while (lVar7 != (ulong)(param_3 - 1) * 8 + 8);
  }
  *(int *)(this + 8) = iVar8;
  return uVar4;
}

