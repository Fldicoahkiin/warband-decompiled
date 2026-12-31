// hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>::resizeTable  macOS 0x1007f9450

/* hkMultiMap<unsigned long long, unsigned long long, hkMultiMapOperations<unsigned long long>,
   hkContainerHeapAllocator>::resizeTable(int) */

undefined8 __thiscall
hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
::resizeTable(hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
              *this,int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  lVar3 = *(long *)this;
  lVar6 = (**(code **)(DAT_103b87f60 + 0x10))(&DAT_103b87f60,param_1 << 4);
  uVar8 = 1;
  if (lVar6 != 0) {
    *(long *)this = lVar6;
    lVar9 = 0;
    if (0 < param_1) {
      iVar10 = param_1;
      while( true ) {
        *(undefined8 *)(lVar6 + lVar9) = 0xffffffffffffffff;
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) break;
        lVar9 = lVar9 + 0x10;
        lVar6 = *(long *)this;
      }
    }
    iVar10 = iVar2 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = param_1 + -1;
    if (-1 < iVar2) {
      lVar6 = 0;
      do {
        uVar4 = *(ulong *)(lVar3 + lVar6 * 0x10);
        if (uVar4 != 0xffffffffffffffff) {
          uVar8 = *(undefined8 *)(lVar3 + 8 + lVar6 * 0x10);
          uVar5 = *(uint *)(this + 0xc);
          if ((int)uVar5 < *(int *)(this + 8) * 2) {
            resizeTable(this,uVar5 * 2 + 2);
            uVar5 = *(uint *)(this + 0xc);
          }
          uVar7 = (int)(uVar4 >> 4) * -0x61c8864f;
          while( true ) {
            uVar7 = uVar7 & uVar5;
            if (*(long *)(*(long *)this + (ulong)uVar7 * 0x10) == -1) break;
            uVar7 = uVar7 + 1;
          }
          *(int *)(this + 8) = *(int *)(this + 8) + 1;
          lVar9 = (ulong)uVar7 * 0x10;
          *(ulong *)(*(long *)this + lVar9) = uVar4;
          *(undefined8 *)(*(long *)this + 8 + lVar9) = uVar8;
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < iVar10);
    }
    if (-1 < iVar1) {
      (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar3,iVar10 * 0x10);
    }
    uVar8 = 0;
  }
  return uVar8;
}

