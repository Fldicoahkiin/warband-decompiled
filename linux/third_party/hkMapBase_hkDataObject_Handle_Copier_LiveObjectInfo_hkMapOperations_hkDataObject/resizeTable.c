// hkMapBase<hkDataObject_Handle, Copier::LiveObjectInfo, hkMapOperations<hkDataObject_Handle>>::resizeTable(hkMemoryAllocator&, int)  Linux 0x135d070

/* hkMapBase<hkDataObject_Handle, Copier::LiveObjectInfo, hkMapOperations<hkDataObject_Handle>
   >::resizeTable(hkMemoryAllocator&, int) */

undefined8 __thiscall
hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::
resizeTable(hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>
            *this,hkMemoryAllocator *param_1,int param_2)

{
  ulong *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulong *puVar19;
  ulong *puVar20;
  
  iVar17 = 8;
  if (7 < param_2) {
    iVar17 = param_2;
  }
  uVar2 = *(uint *)(this + 8);
  puVar4 = *(ulong **)this;
  iVar10 = *(int *)(this + 0xc) + 1;
  lVar13 = (**(code **)(*(long *)param_1 + 0x10))(param_1,iVar17 * 0x28);
  if (lVar13 == 0) {
    uVar14 = 1;
  }
  else {
    *(long *)this = lVar13;
    lVar15 = 0;
    iVar16 = 0;
    while( true ) {
      iVar16 = iVar16 + 1;
      *(undefined8 *)(lVar13 + lVar15) = 0xffffffffffffffff;
      lVar15 = lVar15 + 0x28;
      if (iVar17 <= iVar16) break;
      lVar13 = *(long *)this;
    }
    *(undefined4 *)(this + 8) = 0;
    iVar16 = 0;
    *(int *)(this + 0xc) = iVar17 + -1;
    puVar19 = puVar4 + 2;
    puVar20 = puVar4;
    if (0 < iVar10) {
      do {
        uVar5 = *puVar20;
        if (uVar5 != 0xffffffffffffffff) {
          uVar6 = *puVar19;
          iVar17 = *(int *)(this + 8);
          uVar18 = *(uint *)(this + 0xc);
          uVar7 = puVar20[1];
          uVar8 = puVar19[1];
          uVar9 = puVar19[2];
          uVar3 = *(undefined4 *)((long)puVar19 + 0x14);
          if ((int)uVar18 < iVar17 * 2) {
            resizeTable(this,param_1,uVar18 * 2 + 2);
            uVar18 = *(uint *)(this + 0xc);
            iVar17 = *(int *)(this + 8);
          }
          uVar11 = (int)(uVar5 >> 4) * -0x61c8864f;
          while( true ) {
            lVar13 = (ulong)(uVar11 & uVar18) * 0x28;
            puVar1 = (ulong *)(*(long *)this + lVar13);
            if (*puVar1 == 0xffffffffffffffff) break;
            if ((uVar5 == *puVar1) && (uVar7 == puVar1[1])) {
              iVar12 = 0;
              goto LAB_0135d1a9;
            }
            uVar11 = (uVar11 & uVar18) + 1;
          }
          iVar12 = 1;
LAB_0135d1a9:
          *(int *)(this + 8) = iVar17 + iVar12;
          *puVar1 = uVar5;
          puVar1[1] = uVar7;
          lVar13 = lVar13 + *(long *)this;
          *(ulong *)(lVar13 + 0x10) = uVar6;
          *(int *)(lVar13 + 0x20) = (int)uVar9;
          *(undefined4 *)(lVar13 + 0x24) = uVar3;
          *(ulong *)(lVar13 + 0x18) = uVar8;
        }
        iVar16 = iVar16 + 1;
        puVar20 = puVar20 + 5;
        puVar19 = puVar19 + 5;
      } while (iVar10 != iVar16);
    }
    if ((uVar2 & 0x80000000) == 0) {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,puVar4,iVar10 * 0x28);
    }
    uVar14 = 0;
  }
  return uVar14;
}

