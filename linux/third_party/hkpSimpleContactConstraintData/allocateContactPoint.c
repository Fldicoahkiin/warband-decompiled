// hkpSimpleContactConstraintData::allocateContactPoint(hkpConstraintOwner&, hkContactPoint**, hkpContactPointProperties**)  Linux 0x1298660

/* hkpSimpleContactConstraintData::allocateContactPoint(hkpConstraintOwner&, hkContactPoint**,
   hkpContactPointProperties**) */

int __thiscall
hkpSimpleContactConstraintData::allocateContactPoint
          (hkpSimpleContactConstraintData *this,hkpConstraintOwner *param_1,hkContactPoint **param_2
          ,hkpContactPointProperties **param_3)

{
  ushort *puVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  hkpSimpleContactConstraintAtom *phVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  hkContactPoint *phVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  hkpContactPointProperties *phVar18;
  hkPadSpu local_48 [24];
  
  lVar12 = *(long *)(this + 0x40);
  local_48[0] = (hkPadSpu)0x0;
  puVar1 = (ushort *)(lVar12 + 0x10);
  *puVar1 = *puVar1 | 4;
  uVar5 = *(ushort *)(lVar12 + 4);
  phVar6 = *(hkpSimpleContactConstraintAtom **)(this + 0x40);
  lVar12 = hkpSimpleContactConstraintAtomUtil::expandOne(phVar6,local_48);
  *(long *)(this + 0x40) = lVar12;
  bVar3 = *(byte *)(lVar12 + 10);
  phVar14 = (hkContactPoint *)((ulong)uVar5 * 0x20 + lVar12 + 0x30);
  uVar16 = (uint)uVar5;
  phVar18 = (hkpContactPointProperties *)
            (lVar12 + 0x30 + (ulong)*(ushort *)(lVar12 + 6) * 0x20 + (long)(int)(uVar16 * bVar3));
  *(undefined4 *)phVar18 = 0;
  *(undefined4 *)(phVar18 + 4) = 0;
  phVar18[0x13] = (hkpContactPointProperties)0x1;
  if (uVar5 == 0) {
    *param_2 = phVar14;
    iVar15 = 0;
    iVar13 = 1;
    *param_3 = phVar18;
    iVar11 = 0xf0;
  }
  else {
    if ((((byte)phVar18[(long)(int)-(uint)bVar3 + 0x13] & 2) == 0) &&
       (phVar18[(long)(int)-(uint)bVar3 + 0x12] == (hkpContactPointProperties)0x0)) {
      phVar18[0x13] = (hkpContactPointProperties)0x3;
    }
    *param_2 = phVar14;
    *param_3 = phVar18;
    uVar17 = uVar5 + 1 & 1;
    iVar11 = ((int)(uVar5 + 1) >> 1) * 0x70 + 0xc0 + uVar17 * 0x30;
    iVar13 = (uVar16 == 1) + 1;
    iVar15 = 0;
    if (uVar16 == 1) {
      iVar15 = 0x30;
    }
    iVar10 = iVar15 + 0x40;
    if (uVar17 == 0) goto LAB_0129875e;
  }
  iVar10 = iVar15 + 0x30;
LAB_0129875e:
  lVar7 = *(long *)(this + 0x38);
  if (*(long *)(lVar7 + 0x60) != 0) {
    if (iVar11 < *(int *)(param_1 + 0xc)) {
      iVar11 = *(int *)(param_1 + 0xc);
    }
    if (iVar11 < iVar10) {
      iVar11 = iVar10;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar10;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar13;
    *(int *)(param_1 + 0xc) = iVar11;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar13;
    lVar8 = *(long *)(lVar7 + 0x60);
    *(short *)(lVar8 + 0x24) = *(short *)(lVar8 + 0x24) + (short)iVar13;
    *(int *)(lVar8 + 0x2c) = *(int *)(lVar8 + 0x2c) + iVar13;
    *(int *)(lVar8 + 0x28) = iVar10 + *(int *)(lVar8 + 0x28);
    iVar11 = *(int *)(*(long *)(lVar7 + 0x60) + 0x28);
    iVar13 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) <= iVar11) {
      iVar13 = iVar11;
    }
    *(int *)(param_1 + 0xc) = iVar13;
  }
  if (local_48[0] != (hkPadSpu)0x0) {
    hkpWorldConstraintUtil::updateFatherOfMovedAtom
              (*(hkpConstraintInstance **)(this + 0x38),(hkpConstraintAtom *)phVar6,
               *(hkpConstraintAtom **)(this + 0x40),(uint)*(ushort *)(lVar12 + 2));
    *(uint *)(this + 0x48) = (uint)*(ushort *)(lVar12 + 2);
  }
  uVar16 = *(uint *)(this + 0x20);
  iVar11 = uVar16 - 1;
  if (-1 < iVar11) {
    pcVar2 = (char *)(*(long *)(this + 0x18) + (long)iVar11);
    cVar4 = *pcVar2;
    pcVar9 = (char *)(*(long *)(this + 0x18) + -1 + (long)iVar11);
    while( true ) {
      if (cVar4 == -1) {
        *pcVar2 = (char)uVar5;
        return iVar11;
      }
      iVar11 = iVar11 + -1;
      if (iVar11 == -1) break;
      cVar4 = *pcVar9;
      pcVar2 = pcVar9;
      pcVar9 = pcVar9 + -1;
    }
  }
  if (uVar16 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,1)
    ;
    uVar16 = *(uint *)(this + 0x20);
  }
  *(char *)(*(long *)(this + 0x18) + (long)(int)uVar16) = (char)uVar5;
  iVar11 = *(int *)(this + 0x20);
  *(int *)(this + 0x20) = iVar11 + 1;
  return iVar11;
}

