// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::resizeTable(hkMemoryAllocator&, int)  Linux 0x10f8910

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::resizeTable
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = 8;
  if (7 < param_2) {
    iVar6 = param_2;
  }
  puVar2 = *(ulong **)this;
  uVar1 = *(uint *)(this + 8);
  iVar8 = *(int *)(this + 0xc) + 1;
  lVar3 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar6 << 4);
  if (lVar3 == 0) {
    uVar4 = 1;
  }
  else {
    *(long *)this = lVar3;
    lVar5 = 0;
    while( true ) {
      *(undefined8 *)(lVar3 + lVar5 * 0x10) = 0xffffffffffffffff;
      if (iVar6 <= (int)(lVar5 + 1)) break;
      lVar3 = *(long *)this;
      lVar5 = lVar5 + 1;
    }
    iVar9 = 0;
    *(int *)(this + 0xc) = iVar6 + -1;
    *(undefined4 *)(this + 8) = 0;
    puVar7 = puVar2;
    if (0 < iVar8) {
      do {
        if (*puVar7 != 0xffffffffffffffff) {
          insert(this,param_1,*puVar7,puVar7[1]);
        }
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 2;
      } while (iVar8 != iVar9);
    }
    if ((uVar1 & 0x80000000) == 0) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,puVar2,iVar8 * 0x10);
    }
    uVar4 = 0;
  }
  return uVar4;
}

