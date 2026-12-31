// hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>>::resizeTable(hkMemoryAllocator&, int)  Linux 0x135ca00

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::resizeTable
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this,hkMemoryAllocator *param_1,int param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = 8;
  if (7 < param_2) {
    iVar6 = param_2;
  }
  plVar2 = *(long **)this;
  uVar1 = *(uint *)(this + 8);
  iVar8 = *(int *)(this + 0xc) + 1;
  lVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar6 << 5);
  if (lVar3 == 0) {
    uVar4 = 1;
  }
  else {
    *(long *)this = lVar3;
    lVar5 = 0;
    while( true ) {
      *(undefined8 *)(lVar3 + lVar5 * 0x20) = 0xffffffffffffffff;
      if (iVar6 <= (int)(lVar5 + 1)) break;
      lVar3 = *(long *)this;
      lVar5 = lVar5 + 1;
    }
    iVar9 = 0;
    *(int *)(this + 0xc) = iVar6 + -1;
    *(undefined4 *)(this + 8) = 0;
    plVar7 = plVar2;
    if (0 < iVar8) {
      do {
        if (*plVar7 != -1) {
          insert(this,param_1,*plVar7,plVar7[1],plVar7[2],plVar7[3]);
        }
        iVar9 = iVar9 + 1;
        plVar7 = plVar7 + 4;
      } while (iVar8 != iVar9);
    }
    if ((uVar1 & 0x80000000) == 0) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,plVar2,iVar8 * 0x20);
    }
    uVar4 = 0;
  }
  return uVar4;
}

