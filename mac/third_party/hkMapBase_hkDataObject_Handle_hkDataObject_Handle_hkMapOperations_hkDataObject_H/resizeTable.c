// hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::resizeTable  macOS 0x100847820

/* hkMapBase<hkDataObject_Handle, hkDataObject_Handle, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>::resizeTable
          (hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle>>
           *this,hkMemoryAllocator *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar18 = 8;
  if (7 < param_2) {
    iVar18 = param_2;
  }
  iVar3 = *(int *)(this + 8);
  iVar4 = *(int *)(this + 0xc);
  lVar5 = *(long *)this;
  lVar11 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar18 << 5);
  uVar15 = 1;
  if (lVar11 != 0) {
    *(long *)this = lVar11;
    iVar13 = 0;
    if (0 < iVar18) {
      lVar12 = 0;
      while( true ) {
        *(undefined8 *)(lVar11 + lVar12) = 0xffffffffffffffff;
        iVar13 = iVar13 + 1;
        if (iVar18 <= iVar13) break;
        lVar12 = lVar12 + 0x20;
        lVar11 = *(long *)this;
      }
    }
    iVar13 = iVar4 + 1;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar18 + -1;
    if (-1 < iVar4) {
      lVar11 = 0;
      do {
        lVar12 = lVar11 * 0x20;
        uVar6 = *(ulong *)(lVar5 + lVar12);
        if (uVar6 != 0xffffffffffffffff) {
          lVar7 = *(long *)(lVar5 + 8 + lVar12);
          puVar1 = (undefined8 *)(lVar5 + 0x10 + lVar12);
          uVar15 = *puVar1;
          uVar9 = puVar1[1];
          uVar10 = *(uint *)(this + 0xc);
          if ((int)uVar10 < *(int *)(this + 8) * 2) {
            resizeTable(this,param_1,uVar10 * 2 + 2);
            uVar10 = *(uint *)(this + 0xc);
          }
          uVar14 = (int)(uVar6 >> 4) * -0x61c8864f;
          lVar12 = *(long *)this;
          while( true ) {
            uVar16 = (ulong)(uVar14 & uVar10);
            uVar8 = *(ulong *)(lVar12 + uVar16 * 0x20);
            if (uVar8 == 0xffffffffffffffff) break;
            if ((uVar8 == uVar6) && (iVar18 = 0, *(long *)(lVar12 + 8 + uVar16 * 0x20) == lVar7))
            goto LAB_100847955;
            uVar14 = (uVar14 & uVar10) + 1;
          }
          iVar18 = 1;
LAB_100847955:
          *(int *)(this + 8) = *(int *)(this + 8) + iVar18;
          lVar17 = uVar16 * 0x20;
          *(ulong *)(lVar12 + lVar17) = uVar6;
          *(long *)(lVar12 + 8 + lVar17) = lVar7;
          local_48 = (undefined4)uVar15;
          uStack_44 = (undefined4)((ulong)uVar15 >> 0x20);
          uStack_40 = (undefined4)uVar9;
          uStack_3c = (undefined4)((ulong)uVar9 >> 0x20);
          puVar2 = (undefined4 *)(*(long *)this + 0x10 + lVar17);
          *puVar2 = local_48;
          puVar2[1] = uStack_44;
          puVar2[2] = uStack_40;
          puVar2[3] = uStack_3c;
        }
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar13);
    }
    if (-1 < iVar3) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,lVar5,iVar13 * 0x20);
    }
    uVar15 = 0;
  }
  return uVar15;
}

