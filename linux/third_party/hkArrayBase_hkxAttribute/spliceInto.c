// hkArrayBase<hkxAttribute>::_spliceInto(hkMemoryAllocator&, int, int, hkxAttribute const*, int)  Linux 0x134a5d0

/* hkArrayBase<hkxAttribute>::_spliceInto(hkMemoryAllocator&, int, int, hkxAttribute const*, int) */

void __thiscall
hkArrayBase<hkxAttribute>::_spliceInto
          (hkArrayBase<hkxAttribute> *this,hkMemoryAllocator *param_1,int param_2,int param_3,
          hkxAttribute *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  hkStringPtr *this_00;
  long lVar7;
  int iVar8;
  long *plVar9;
  hkxAttribute *phVar10;
  bool bVar11;
  
  lVar7 = (long)param_2;
  iVar1 = *(int *)(this + 8);
  iVar5 = (iVar1 + param_5) - param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar5) {
    iVar8 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar6 = iVar5;
    if (iVar5 < iVar8) {
      iVar6 = iVar8;
    }
    hkArrayUtil::_reserve(param_1,this,iVar6,0x10);
  }
  lVar4 = *(long *)this;
  iVar8 = param_3 + -1;
  if (-1 < iVar8) {
    plVar9 = (long *)(lVar7 * 0x10 + lVar4 + 8 + (long)iVar8 * 0x10);
    do {
      plVar3 = (long *)*plVar9;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar11 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar11) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      *plVar9 = 0;
      iVar8 = iVar8 + -1;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(plVar9 + -1));
      plVar9 = plVar9 + -2;
    } while (iVar8 != -1);
    lVar4 = *(long *)this;
  }
  hkMemUtil::memMove((void *)(lVar4 + (lVar7 + param_5) * 0x10),
                     (void *)((param_3 + lVar7) * 0x10 + lVar4),((iVar1 - param_2) - param_3) * 0x10
                    );
  if (0 < param_5) {
    this_00 = (hkStringPtr *)(lVar7 * 0x10 + *(long *)this);
    phVar10 = param_4;
    do {
      hkStringPtr::hkStringPtr(this_00,(hkStringPtr *)phVar10);
      lVar7 = *(long *)(param_4 + (long)(phVar10 + (8 - (long)param_4)));
      if ((lVar7 != 0) && (*(short *)(lVar7 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(lVar7 + 8);
          LOCK();
          bVar11 = uVar2 == *(uint *)(lVar7 + 8);
          if (bVar11) {
            *(uint *)(lVar7 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar11);
        lVar7 = *(long *)(param_4 + (long)(phVar10 + (8 - (long)param_4)));
      }
      phVar10 = phVar10 + 0x10;
      *(long *)(this_00 + 8) = lVar7;
      this_00 = this_00 + 0x10;
    } while (phVar10 != param_4 + (ulong)(param_5 - 1) * 0x10 + 0x10);
  }
  *(int *)(this + 8) = iVar5;
  return;
}

