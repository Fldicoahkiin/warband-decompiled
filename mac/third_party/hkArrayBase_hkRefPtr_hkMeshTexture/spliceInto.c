// hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto(hkMemoryAllocator&, int, int, hkRefPtr<hkMeshTexture> const*, int)  macOS 0x10073b010

/* hkArrayBase<hkRefPtr<hkMeshTexture> >::_spliceInto(hkMemoryAllocator&, int, int,
   hkRefPtr<hkMeshTexture> const*, int) */

void __thiscall
hkArrayBase<hkRefPtr<hkMeshTexture>>::_spliceInto
          (hkArrayBase<hkRefPtr<hkMeshTexture>> *this,hkMemoryAllocator *param_1,int param_2,
          int param_3,hkRefPtr *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  
  iVar2 = *(int *)(this + 8);
  iVar11 = (param_5 - param_3) + iVar2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar11) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 < iVar11) {
      iVar5 = iVar11;
    }
    FUN_1007fb270(param_1,this,iVar5,8);
  }
  lVar10 = *(long *)this;
  lVar8 = (long)param_2;
  if (0 < param_3) {
    lVar9 = (long)param_3;
    do {
      lVar1 = lVar9 + -1 + lVar8;
      plVar4 = *(long **)(lVar10 + lVar1 * 8);
      if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
        do {
          uVar3 = *(uint *)(plVar4 + 1);
          uVar12 = uVar3 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar12,plVar4 + 1);
        } while (cVar6 == '\0');
        if (uVar12 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
      lVar9 = lVar9 + -1;
      *(undefined8 *)(lVar10 + lVar1 * 8) = 0;
    } while (0 < (int)lVar9);
    lVar10 = *(long *)this;
  }
  FUN_10080f170(lVar10 + (param_5 + lVar8) * 8,lVar10 + (param_3 + lVar8) * 8,
                (iVar2 - (param_3 + param_2)) * 8);
  lVar10 = 0;
  if (0 < param_5) {
    lVar9 = *(long *)this;
    do {
      lVar1 = *(long *)(param_4 + lVar10 * 8);
      lVar7 = 0;
      if (lVar1 != 0) {
        if (*(uint *)(lVar1 + 8) < 0x10000) {
          lVar7 = lVar1;
        }
        else {
          do {
            uVar3 = *(uint *)(lVar1 + 8);
            cVar6 = _OSAtomicCompareAndSwap32
                              (uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,(uint *)(lVar1 + 8));
          } while (cVar6 == '\0');
          lVar7 = *(long *)(param_4 + lVar10 * 8);
        }
      }
      *(long *)(lVar9 + (lVar10 + lVar8) * 8) = lVar7;
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 != param_5);
  }
  *(int *)(this + 8) = iVar11;
  return;
}

