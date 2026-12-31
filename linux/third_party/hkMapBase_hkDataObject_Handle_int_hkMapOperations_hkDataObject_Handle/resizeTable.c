// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::resizeTable(hkMemoryAllocator&, int)  Linux 0x135d2a0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::resizeTable
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  ulong *puVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong *puVar16;
  
  iVar13 = 8;
  if (7 < param_2) {
    iVar13 = param_2;
  }
  uVar2 = *(uint *)(this + 8);
  puVar3 = *(ulong **)this;
  iVar15 = *(int *)(this + 0xc) + 1;
  lVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar13 * 0x18);
  if (lVar9 == 0) {
    uVar10 = 1;
  }
  else {
    *(long *)this = lVar9;
    lVar11 = 0;
    iVar12 = 0;
    while( true ) {
      iVar12 = iVar12 + 1;
      *(undefined8 *)(lVar9 + lVar11) = 0xffffffffffffffff;
      lVar11 = lVar11 + 0x18;
      if (iVar13 <= iVar12) break;
      lVar9 = *(long *)this;
    }
    iVar12 = 0;
    *(undefined4 *)(this + 8) = 0;
    *(int *)(this + 0xc) = iVar13 + -1;
    puVar16 = puVar3;
    if (0 < iVar15) {
      do {
        uVar4 = *puVar16;
        if (uVar4 != 0xffffffffffffffff) {
          iVar13 = *(int *)(this + 8);
          uVar14 = *(uint *)(this + 0xc);
          uVar6 = puVar16[2];
          uVar5 = puVar16[1];
          if ((int)uVar14 < iVar13 * 2) {
            resizeTable(this,param_1,uVar14 * 2 + 2);
            uVar14 = *(uint *)(this + 0xc);
            iVar13 = *(int *)(this + 8);
          }
          uVar7 = (int)(uVar4 >> 4) * -0x61c8864f;
          while( true ) {
            lVar9 = (ulong)(uVar7 & uVar14) * 0x18;
            puVar1 = (ulong *)(*(long *)this + lVar9);
            if (*puVar1 == 0xffffffffffffffff) break;
            if ((uVar4 == *puVar1) && (uVar5 == puVar1[1])) {
              iVar8 = 0;
              goto LAB_0135d3a9;
            }
            uVar7 = (uVar7 & uVar14) + 1;
          }
          iVar8 = 1;
LAB_0135d3a9:
          *(int *)(this + 8) = iVar13 + iVar8;
          *puVar1 = uVar4;
          puVar1[1] = uVar5;
          *(int *)(*(long *)this + 0x10 + lVar9) = (int)uVar6;
        }
        iVar12 = iVar12 + 1;
        puVar16 = puVar16 + 3;
      } while (iVar15 != iVar12);
    }
    if ((uVar2 & 0x80000000) == 0) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,puVar3,iVar15 * 0x18);
    }
    uVar10 = 0;
  }
  return uVar10;
}

