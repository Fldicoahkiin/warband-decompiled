// hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto(hkMemoryAllocator&, int, int, hkRefPtr<hkMeshTexture> const*, int)  Linux 0x11cfb90

/* hkArrayBase<hkRefPtr<hkMeshTexture> >::_spliceInto(hkMemoryAllocator&, int, int,
   hkRefPtr<hkMeshTexture> const*, int) */

ulong __thiscall
hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto
          (hkArrayBase<hkRefPtr<hkMeshTexture>> *this,hkMemoryAllocator *param_1,int param_2,
          int param_3,hkRefPtr *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  bool bVar13;
  
  iVar1 = *(int *)(this + 8);
  iVar12 = (iVar1 + param_5) - param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar12) {
    iVar8 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar8 <= iVar12) {
      iVar8 = iVar12;
    }
    hkArrayUtil::_reserve(param_1,this,iVar8,8);
  }
  lVar11 = (long)param_3;
  lVar5 = *(long *)this;
  lVar10 = (long)param_2;
  iVar8 = param_3 + -1;
  if (-1 < iVar8) {
    plVar7 = (long *)(lVar5 + lVar10 * 8 + (long)iVar8 * 8);
    do {
      plVar4 = (long *)*plVar7;
      if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar13 = uVar2 == *(uint *)(plVar4 + 1);
          if (bVar13) {
            *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar13);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
          lVar11 = (long)(int)lVar11;
        }
      }
      iVar8 = iVar8 + -1;
      *plVar7 = 0;
      plVar7 = plVar7 + -1;
    } while (iVar8 != -1);
    lVar5 = *(long *)this;
  }
  uVar6 = hkMemUtil::memMove((void *)(lVar5 + (lVar10 + param_5) * 8),
                             (void *)(lVar5 + (lVar11 + lVar10) * 8),
                             ((iVar1 - param_2) - param_3) * 8);
  lVar5 = *(long *)this;
  if (0 < param_5) {
    lVar11 = 0;
    do {
      lVar9 = *(long *)(param_4 + lVar11);
      if ((lVar9 != 0) && (*(short *)(lVar9 + 10) != 0)) {
        do {
          uVar3 = *(uint *)(lVar9 + 8);
          LOCK();
          uVar2 = *(uint *)(lVar9 + 8);
          bVar13 = uVar3 == uVar2;
          if (bVar13) {
            *(uint *)(lVar9 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
            uVar2 = uVar3;
          }
          uVar6 = (ulong)uVar2;
          UNLOCK();
        } while (!bVar13);
        lVar9 = *(long *)(param_4 + lVar11);
      }
      *(long *)(lVar10 * 8 + lVar5 + lVar11) = lVar9;
      lVar11 = lVar11 + 8;
    } while (lVar11 != (ulong)(param_5 - 1) * 8 + 8);
  }
  *(int *)(this + 8) = iVar12;
  return uVar6;
}

