// hkpBreakableMultiMaterial::createInverseMapping(hkcdShape const*)  Linux 0x1281e80

/* hkpBreakableMultiMaterial::createInverseMapping(hkcdShape const*) */

void __thiscall
hkpBreakableMultiMaterial::createInverseMapping(hkpBreakableMultiMaterial *this,hkcdShape *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  InverseMapping *pIVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  InverseMapping *this_00;
  long lVar10;
  undefined2 *puVar11;
  hkpBreakableMaterial *phVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  undefined8 *in_FS_OFFSET;
  bool bVar24;
  
  if (param_1 == (hkcdShape *)0x0) {
    return;
  }
  plVar9 = (long *)(**(code **)(*(long *)param_1 + 0x80))(param_1);
  if (plVar9 == (long *)0x0) {
    return;
  }
  this_00 = (InverseMapping *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  InverseMapping::InverseMapping(this_00);
  pIVar5 = *(InverseMapping **)(this + 0x30);
  if (((pIVar5 != (InverseMapping *)0x0) && (this_00 != pIVar5)) && (*(short *)(pIVar5 + 10) != 0))
  {
    do {
      uVar18 = *(uint *)(pIVar5 + 8);
      LOCK();
      bVar24 = uVar18 == *(uint *)(pIVar5 + 8);
      if (bVar24) {
        *(uint *)(pIVar5 + 8) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*(long *)pIVar5 + 0x20))();
    }
  }
  *(InverseMapping **)(this + 0x30) = this_00;
  iVar4 = *(int *)(this + 0x28);
  if ((int)(*(uint *)(this_00 + 0x1c) & 0x3fffffff) < iVar4) {
    iVar6 = (*(uint *)(this_00 + 0x1c) & 0x3fffffff) * 2;
    iVar16 = iVar4;
    if (iVar4 <= iVar6) {
      iVar16 = iVar6;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0x10,iVar16,4);
  }
  uVar18 = iVar4 - *(int *)(this_00 + 0x18);
  lVar13 = *(long *)(this_00 + 0x10) + (long)*(int *)(this_00 + 0x18) * 4;
  if (0 < (int)uVar18) {
    uVar19 = uVar18 >> 2;
    uVar14 = uVar19 * 4;
    if ((uVar19 == 0) || (uVar18 < 4)) {
      uVar14 = 0;
    }
    else {
      lVar22 = 0;
      do {
        lVar10 = lVar22 + 1;
        *(undefined1 (*) [16])(lVar13 + lVar22 * 0x10) = (undefined1  [16])0x0;
        lVar22 = lVar10;
      } while ((uint)lVar10 < uVar19);
      if (uVar18 == uVar14) goto LAB_01281fb6;
    }
    puVar11 = (undefined2 *)(lVar13 + (long)(int)uVar14 * 4);
    do {
      uVar14 = uVar14 + 1;
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11 = puVar11 + 2;
    } while ((int)uVar14 < (int)uVar18);
  }
LAB_01281fb6:
  *(int *)(this_00 + 0x18) = iVar4;
  iVar6 = (**(code **)(*plVar9 + 0x18))(plVar9);
  if (iVar6 != -1) {
    iVar16 = iVar4 + -1;
    do {
      iVar7 = (**(code **)(*(long *)this + 0x50))(this,iVar6);
      phVar12 = (hkpBreakableMaterial *)(**(code **)(*(long *)this + 0x48))(this,param_1,iVar6);
      iVar8 = findSubMaterial(this,phVar12);
      if (-1 < iVar8) {
        puVar1 = (ushort *)(*(long *)(this_00 + 0x10) + (long)iVar8 * 4);
        uVar2 = puVar1[1];
        uVar18 = uVar2 - 1;
        if (uVar18 == 0xffffffff) {
          iVar20 = *(int *)(this_00 + 0x28) + 1;
          iVar21 = (uint)*puVar1 + (uint)uVar2;
          uVar18 = *(uint *)(this_00 + 0x2c) & 0x3fffffff;
          iVar23 = *(int *)(this_00 + 0x28) - iVar21;
          if ((int)uVar18 < iVar20) {
LAB_01282164:
            iVar15 = iVar20;
            if (iVar20 <= (int)(uVar18 * 2)) {
              iVar15 = uVar18 * 2;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0x20,iVar15
                       ,4);
            lVar13 = *(long *)(this_00 + 0x20);
          }
          else {
            lVar13 = *(long *)(this_00 + 0x20);
          }
LAB_012820b3:
          lVar22 = (long)iVar21;
          hkMemUtil::memMove((void *)(lVar13 + 4 + lVar22 * 4),(void *)(lVar13 + lVar22 * 4),
                             iVar23 * 4);
          *(int *)(*(long *)(this_00 + 0x20) + lVar22 * 4) = iVar7;
          *(int *)(this_00 + 0x28) = iVar20;
          puVar1[1] = puVar1[1] + 1;
          if (iVar8 < iVar16) {
            lVar13 = (long)iVar16 << 2;
            do {
              psVar17 = (short *)(*(long *)(this_00 + 0x10) + lVar13);
              lVar13 = lVar13 + -4;
              *psVar17 = *psVar17 + 1;
            } while (lVar13 != ((long)iVar16 - (ulong)(uint)((iVar4 + -2) - iVar8)) * 4 + -4);
          }
        }
        else {
          uVar3 = *puVar1;
          lVar13 = *(long *)(this_00 + 0x20);
          if (iVar7 != *(int *)(lVar13 + (long)(int)(uVar18 + uVar3) * 4)) {
            lVar22 = 0;
            do {
              if (lVar22 == (ulong)uVar18 * -4) {
                iVar21 = (uint)uVar3 + (uint)uVar2;
                iVar20 = *(int *)(this_00 + 0x28) + 1;
                iVar23 = *(int *)(this_00 + 0x28) - iVar21;
                uVar18 = *(uint *)(this_00 + 0x2c) & 0x3fffffff;
                if ((int)uVar18 < iVar20) goto LAB_01282164;
                goto LAB_012820b3;
              }
              lVar22 = lVar22 + -4;
            } while (iVar7 != *(int *)(lVar13 + ((ulong)uVar3 + (long)(int)(uVar2 - 2)) * 4 + 4 +
                                      lVar22));
          }
        }
      }
      iVar6 = (**(code **)(*plVar9 + 0x20))(plVar9,iVar6);
    } while (iVar6 != -1);
  }
  return;
}

