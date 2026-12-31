// hkArrayBase<hkRefCountedProperties::Entry>::_append(hkMemoryAllocator&, hkRefCountedProperties::Entry const*, int)  Linux 0x111fc30

/* hkArrayBase<hkRefCountedProperties::Entry>::_append(hkMemoryAllocator&,
   hkRefCountedProperties::Entry const*, int) */

void __thiscall
hkArrayBase<hkRefCountedProperties::Entry>::_append
          (hkArrayBase<hkRefCountedProperties::Entry> *this,hkMemoryAllocator *param_1,
          Entry *param_2,int param_3)

{
  Entry *pEVar1;
  int iVar2;
  Entry *pEVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  bool bVar8;
  
  iVar5 = *(int *)(this + 8);
  iVar2 = iVar5 + param_3;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar2) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve(param_1,this,iVar5,0x10);
    iVar5 = *(int *)(this + 8);
  }
  plVar6 = (long *)((long)iVar5 * 0x10 + *(long *)this);
  if (0 < param_3) {
    pEVar3 = param_2 + (ulong)(param_3 - 1) * 0x10 + 0x10;
    do {
      lVar7 = *(long *)param_2;
      if ((lVar7 != 0) && (*(short *)(lVar7 + 10) != 0)) {
        do {
          uVar4 = *(uint *)(lVar7 + 8);
          LOCK();
          bVar8 = uVar4 == *(uint *)(lVar7 + 8);
          if (bVar8) {
            *(uint *)(lVar7 + 8) = uVar4 + 1 & 0xffff | uVar4 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar8);
        lVar7 = *(long *)param_2;
      }
      *plVar6 = lVar7;
      *(undefined2 *)(plVar6 + 1) = *(undefined2 *)(param_2 + 8);
      pEVar1 = param_2 + 10;
      param_2 = param_2 + 0x10;
      *(undefined2 *)((long)plVar6 + 10) = *(undefined2 *)pEVar1;
      plVar6 = plVar6 + 2;
    } while (param_2 != pEVar3);
  }
  *(int *)(this + 8) = iVar2;
  return;
}

