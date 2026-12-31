// hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::resizeTable  macOS 0x100848c00

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::resizeTable
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  
  iVar16 = 8;
  if (7 < param_2) {
    iVar16 = param_2;
  }
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  lVar4 = *(long *)this;
  lVar10 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar16 * 0x18);
  uVar13 = 1;
  if (lVar10 != 0) {
    *(long *)this = lVar10;
    iVar11 = 0;
    if (0 < iVar16) {
      lVar15 = 0;
      while( true ) {
        *(undefined8 *)(lVar10 + lVar15) = 0xffffffffffffffff;
        iVar11 = iVar11 + 1;
        if (iVar16 <= iVar11) break;
        lVar15 = lVar15 + 0x18;
        lVar10 = *(long *)this;
      }
    }
    iVar11 = iVar2 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar16 + -1;
    if (-1 < iVar2) {
      lVar10 = 0;
      do {
        uVar5 = *(ulong *)(lVar4 + lVar10 * 0x18);
        if (uVar5 != 0xffffffffffffffff) {
          lVar15 = *(long *)(lVar4 + 8 + lVar10 * 0x18);
          uVar3 = *(undefined4 *)(lVar4 + 0x10 + lVar10 * 0x18);
          uVar9 = *(uint *)(this + 0xc);
          if ((int)uVar9 < *(int *)(this + 8) * 2) {
            resizeTable(this,param_1,uVar9 * 2 + 2);
            uVar9 = *(uint *)(this + 0xc);
          }
          uVar12 = (int)(uVar5 >> 4) * -0x61c8864f;
          lVar6 = *(long *)this;
          while( true ) {
            uVar14 = (ulong)(uVar12 & uVar9);
            uVar7 = *(ulong *)(lVar6 + uVar14 * 0x18);
            if (uVar7 == 0xffffffffffffffff) break;
            if ((uVar7 == uVar5) && (iVar16 = 0, *(long *)(lVar6 + 8 + uVar14 * 0x18) == lVar15))
            goto LAB_100848d35;
            uVar12 = (uVar12 & uVar9) + 1;
          }
          iVar16 = 1;
LAB_100848d35:
          *(int *)(this + 8) = *(int *)(this + 8) + iVar16;
          lVar8 = uVar14 * 0x18;
          *(ulong *)(lVar6 + lVar8) = uVar5;
          *(long *)(lVar6 + 8 + lVar8) = lVar15;
          *(undefined4 *)(*(long *)this + 0x10 + lVar8) = uVar3;
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar11);
    }
    if (-1 < iVar1) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar4,iVar11 * 0x18);
    }
    uVar13 = 0;
  }
  return uVar13;
}

