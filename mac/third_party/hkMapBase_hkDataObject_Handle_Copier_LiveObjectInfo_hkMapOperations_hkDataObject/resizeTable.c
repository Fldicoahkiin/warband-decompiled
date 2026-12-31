// hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::resizeTable  macOS 0x100848780

/* hkMapBase<hkDataObject_Handle, Copier::LiveObjectInfo, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::
resizeTable(hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>
            *this,hkMemoryAllocator *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  undefined8 uVar17;
  
  iVar16 = 8;
  if (7 < param_2) {
    iVar16 = param_2;
  }
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc);
  lVar3 = *(long *)this;
  lVar11 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar16 * 0x28);
  uVar17 = 1;
  if (lVar11 != 0) {
    *(long *)this = lVar11;
    iVar12 = 0;
    if (0 < iVar16) {
      lVar15 = 0;
      while( true ) {
        *(undefined8 *)(lVar11 + lVar15) = 0xffffffffffffffff;
        iVar12 = iVar12 + 1;
        if (iVar16 <= iVar12) break;
        lVar15 = lVar15 + 0x28;
        lVar11 = *(long *)this;
      }
    }
    iVar12 = iVar2 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar16 + -1;
    if (-1 < iVar2) {
      lVar11 = 0;
      do {
        uVar4 = *(ulong *)(lVar3 + lVar11 * 0x28);
        if (uVar4 != 0xffffffffffffffff) {
          lVar15 = *(long *)(lVar3 + 8 + lVar11 * 0x28);
          uVar17 = *(undefined8 *)(lVar3 + 0x20 + lVar11 * 0x28);
          uVar5 = *(undefined8 *)(lVar3 + 0x18 + lVar11 * 0x28);
          uVar6 = *(undefined8 *)(lVar3 + 0x10 + lVar11 * 0x28);
          uVar10 = *(uint *)(this + 0xc);
          if ((int)uVar10 < *(int *)(this + 8) * 2) {
            resizeTable(this,param_1,uVar10 * 2 + 2);
            uVar10 = *(uint *)(this + 0xc);
          }
          uVar13 = (int)(uVar4 >> 4) * -0x61c8864f;
          lVar7 = *(long *)this;
          while( true ) {
            uVar14 = (ulong)(uVar13 & uVar10);
            uVar8 = *(ulong *)(lVar7 + uVar14 * 0x28);
            if (uVar8 == 0xffffffffffffffff) break;
            if ((uVar8 == uVar4) && (iVar16 = 0, *(long *)(lVar7 + 8 + uVar14 * 0x28) == lVar15))
            goto LAB_1008488c5;
            uVar13 = (uVar13 & uVar10) + 1;
          }
          iVar16 = 1;
LAB_1008488c5:
          *(int *)(this + 8) = *(int *)(this + 8) + iVar16;
          lVar9 = uVar14 * 0x28;
          *(ulong *)(lVar7 + lVar9) = uVar4;
          *(long *)(lVar7 + 8 + lVar9) = lVar15;
          lVar15 = *(long *)this;
          *(undefined8 *)(lVar15 + 0x20 + lVar9) = uVar17;
          *(undefined8 *)(lVar15 + 0x18 + lVar9) = uVar5;
          *(undefined8 *)(lVar15 + 0x10 + lVar9) = uVar6;
        }
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar12);
    }
    uVar17 = 0;
    if (-1 < iVar1) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar3,iVar12 * 0x28);
    }
  }
  return uVar17;
}

