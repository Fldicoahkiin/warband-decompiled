// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::insert(hkMemoryAllocator&, unsigned long, unsigned long)  Linux 0x10f8b00

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::insert(hkMemoryAllocator&, unsigned long, unsigned long) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(this + 8);
  uVar7 = *(uint *)(this + 0xc);
  if ((int)uVar7 < iVar6 * 2) {
    resizeTable(this,param_1,uVar7 * 2 + 2);
    uVar7 = *(uint *)(this + 0xc);
    iVar6 = *(int *)(this + 8);
  }
  uVar3 = (int)(param_2 >> 4) * -0x61c8864f;
  do {
    lVar5 = (ulong)(uVar3 & uVar7) * 0x10;
    puVar1 = (ulong *)(*(long *)this + lVar5);
    uVar2 = *puVar1;
    if (uVar2 == 0xffffffffffffffff) {
      iVar4 = 1;
LAB_010f8b5b:
      *(int *)(this + 8) = iVar6 + iVar4;
      *puVar1 = param_2;
      *(ulong *)(*(long *)this + 8 + lVar5) = param_3;
      return;
    }
    if (param_2 == uVar2) {
      iVar4 = 0;
      goto LAB_010f8b5b;
    }
    uVar3 = (uVar3 & uVar7) + 1;
  } while( true );
}

