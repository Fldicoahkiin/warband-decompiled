// hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::resizeTable  macOS 0x100847fb0

/* hkMapBase<unsigned long long, unsigned long long, hkMapOperations<unsigned long long>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::resizeTable
          (hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
           *this,hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  
  iVar12 = 8;
  if (7 < param_2) {
    iVar12 = param_2;
  }
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  lVar3 = *(long *)this;
  lVar7 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar12 << 4);
  uVar10 = 1;
  if (lVar7 != 0) {
    *(long *)this = lVar7;
    iVar8 = 0;
    if (0 < iVar12) {
      lVar11 = 0;
      while( true ) {
        *(undefined8 *)(lVar7 + lVar11) = 0xffffffffffffffff;
        iVar8 = iVar8 + 1;
        if (iVar12 <= iVar8) break;
        lVar11 = lVar11 + 0x10;
        lVar7 = *(long *)this;
      }
    }
    iVar8 = iVar2 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar12 + -1;
    if (-1 < iVar2) {
      lVar7 = 0;
      do {
        uVar4 = *(ulong *)(lVar3 + lVar7 * 0x10);
        if (uVar4 != 0xffffffffffffffff) {
          uVar10 = *(undefined8 *)(lVar3 + 8 + lVar7 * 0x10);
          uVar6 = *(uint *)(this + 0xc);
          if ((int)uVar6 < *(int *)(this + 8) * 2) {
            resizeTable(this,param_1,uVar6 * 2 + 2);
            uVar6 = *(uint *)(this + 0xc);
          }
          uVar9 = (int)(uVar4 >> 4) * -0x61c8864f;
          while( true ) {
            uVar9 = uVar9 & uVar6;
            uVar5 = *(ulong *)(*(long *)this + (ulong)uVar9 * 0x10);
            if (uVar5 == 0xffffffffffffffff) break;
            iVar12 = 0;
            if (uVar5 == uVar4) goto LAB_1008480c5;
            uVar9 = uVar9 + 1;
          }
          iVar12 = 1;
LAB_1008480c5:
          *(int *)(this + 8) = *(int *)(this + 8) + iVar12;
          lVar11 = (ulong)uVar9 * 0x10;
          *(ulong *)(*(long *)this + lVar11) = uVar4;
          *(undefined8 *)(*(long *)this + 8 + lVar11) = uVar10;
        }
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < iVar8);
    }
    if (-1 < iVar1) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar3,iVar8 * 0x10);
    }
    uVar10 = 0;
  }
  return uVar10;
}

