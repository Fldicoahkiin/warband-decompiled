// hkpExtendedMeshShape::hkpExtendedMeshShape(hkpMeshShape const*)  Linux 0x1235840

/* hkpExtendedMeshShape::hkpExtendedMeshShape(hkpMeshShape const*) */

void __thiscall
hkpExtendedMeshShape::hkpExtendedMeshShape(hkpExtendedMeshShape *this,hkpMeshShape *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int local_1c;
  
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,0xd,1);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined2 *)(this + 0x30) = 10;
  this[0x7b] = (hkpExtendedMeshShape)0x0;
  *(undefined ***)(this + 0x18) = &PTR__hkpExtendedMeshShape_019c43a8;
  *(undefined ***)this = &PTR__hkpExtendedMeshShape_019c42b0;
  *(undefined2 *)(this + 0x36) = 0;
  *(undefined2 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0x3f80000000000000;
  *(undefined2 *)(this + 0x32) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0xb0) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xb8) = 0x3f8000003f800000;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0x80000000;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0x80000000;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined4 *)(this + 300) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0x40);
  *(hkpMeshShape *)(this + 0x120) = param_1[0x68];
  iVar15 = *(int *)(param_1 + 0x60);
  if (iVar15 < 1) {
    *(int *)(this + 0x118) = iVar15;
    iVar15 = *(int *)(param_1 + 0x50);
    goto joined_r0x01235c4e;
  }
  local_1c = iVar15 * 2;
  uVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                    (&hkContainerHeapAllocator::s_alloc,&local_1c);
  *(ulong *)(this + 0x110) = uVar8;
  *(int *)(this + 0x11c) = local_1c / 2;
  uVar3 = *(uint *)(param_1 + 0x60);
  *(uint *)(this + 0x118) = uVar3;
  uVar4 = *(ulong *)(param_1 + 0x58);
  if (0 < (int)uVar3) {
    uVar14 = uVar3 >> 3;
    uVar16 = uVar14 * 8;
    if ((uVar4 < uVar8 + 0x10 && uVar8 < uVar4 + 0x10 || uVar3 < 0xb) || (uVar14 == 0)) {
      uVar16 = 0;
    }
    else {
      lVar12 = 0;
      uVar9 = 0;
      do {
        uVar6 = ((undefined8 *)(uVar4 + lVar12))[1];
        uVar9 = uVar9 + 1;
        *(undefined8 *)(uVar8 + lVar12) = *(undefined8 *)(uVar4 + lVar12);
        ((undefined8 *)(uVar8 + lVar12))[1] = uVar6;
        lVar12 = lVar12 + 0x10;
      } while (uVar9 < uVar14);
      if (uVar3 == uVar16) goto LAB_01235a34;
    }
    lVar12 = 0;
    do {
      *(undefined2 *)((long)(int)uVar16 * 2 + uVar8 + lVar12 * 2) =
           *(undefined2 *)(uVar4 + (long)(int)uVar16 * 2 + lVar12 * 2);
      lVar12 = lVar12 + 1;
    } while ((int)(uVar16 + (int)lVar12) < (int)uVar3);
  }
LAB_01235a34:
  iVar15 = *(int *)(param_1 + 0x50);
joined_r0x01235c4e:
  if (iVar15 == 1) {
    *(undefined4 *)(this + 0xf8) = 1;
    *(hkpExtendedMeshShape **)(this + 0xf0) = this + 0x30;
    *(undefined4 *)(this + 0xfc) = 0x80000001;
  }
  else {
    if ((int)(*(uint *)(this + 0xfc) & 0x3fffffff) < iVar15) {
      iVar5 = (*(uint *)(this + 0xfc) & 0x3fffffff) * 2;
      iVar11 = iVar15;
      if (iVar15 <= iVar5) {
        iVar11 = iVar5;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xf0,iVar11,0x90);
    }
    *(int *)(this + 0xf8) = iVar15;
  }
  *(undefined4 *)(this + 0x124) = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    lVar13 = 0;
    lVar12 = 0;
    iVar15 = 0;
    do {
      iVar15 = iVar15 + 1;
      *(undefined4 *)(*(long *)(this + 0xf0) + 0x20 + lVar12) =
           *(undefined4 *)(*(long *)(param_1 + 0x48) + 0x24 + lVar13);
      *(undefined8 *)(*(long *)(this + 0xf0) + 8 + lVar12) =
           *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x28 + lVar13);
      *(ushort *)(*(long *)(this + 0xf0) + 6 + lVar12) =
           (ushort)*(byte *)(*(long *)(param_1 + 0x48) + 0x30 + lVar13);
      *(ushort *)(*(long *)(this + 0xf0) + lVar12) =
           *(ushort *)(*(long *)(this + 0xf0) + lVar12) & 0xfff9 |
           *(char *)(*(long *)(param_1 + 0x48) + 0x19 + lVar13) * 2 & 6U;
      *(undefined8 *)(*(long *)(this + 0xf0) + 0x10 + lVar12) =
           *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38 + lVar13);
      *(short *)(*(long *)(this + 0xf0) + 4 + lVar12) =
           (short)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x40 + lVar13);
      *(ushort *)(*(long *)(this + 0xf0) + lVar12) =
           *(ushort *)(*(long *)(this + 0xf0) + lVar12) & 7 |
           *(short *)(*(long *)(param_1 + 0x48) + 0x44 + lVar13) << 3;
      *(undefined8 *)(*(long *)(this + 0xf0) + 0x28 + lVar12) =
           *(undefined8 *)(*(long *)(param_1 + 0x48) + lVar13);
      *(short *)(*(long *)(this + 0xf0) + 0x40 + lVar12) =
           (short)*(undefined4 *)(*(long *)(param_1 + 0x48) + 8 + lVar13);
      *(undefined4 *)(*(long *)(this + 0xf0) + 0x30 + lVar12) =
           *(undefined4 *)(*(long *)(param_1 + 0x48) + 0xc + lVar13);
      *(undefined8 *)(*(long *)(this + 0xf0) + 0x38 + lVar12) =
           *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x10 + lVar13);
      *(undefined1 *)(*(long *)(this + 0xf0) + 0x4a + lVar12) =
           *(undefined1 *)(*(long *)(param_1 + 0x48) + 0x18 + lVar13);
      *(short *)(*(long *)(this + 0xf0) + 0x48 + lVar12) =
           (short)*(undefined4 *)(*(long *)(param_1 + 0x48) + 0x1c + lVar13);
      *(undefined4 *)(*(long *)(this + 0xf0) + 0x44 + lVar12) =
           *(undefined4 *)(*(long *)(param_1 + 0x48) + 0x48 + lVar13);
      puVar1 = (undefined8 *)(*(long *)(this + 0xf0) + 0x50 + lVar12);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar2 = (undefined4 *)(*(long *)(param_1 + 0x48) + 0x20 + lVar13);
      lVar13 = lVar13 + 0x50;
      *(char *)(*(long *)(this + 0xf0) + 0x4b + lVar12) = (char)*puVar2;
      uVar6 = hkQsTransformf_identityStorage._8_8_;
      lVar10 = *(long *)(this + 0xf0) + lVar12;
      lVar12 = lVar12 + 0x90;
      *(undefined8 *)(lVar10 + 0x60) = hkQsTransformf_identityStorage._0_8_;
      *(undefined8 *)(lVar10 + 0x68) = uVar6;
      uVar6 = hkQsTransformf_identityStorage._24_8_;
      *(undefined8 *)(lVar10 + 0x70) = hkQsTransformf_identityStorage._16_8_;
      *(undefined8 *)(lVar10 + 0x78) = uVar6;
      uVar6 = hkQsTransformf_identityStorage._40_8_;
      *(undefined8 *)(lVar10 + 0x80) = hkQsTransformf_identityStorage._32_8_;
      *(undefined8 *)(lVar10 + 0x88) = uVar6;
    } while (iVar15 < *(int *)(param_1 + 0x50));
  }
  recalcAabbExtents(this);
  uVar7 = hkpShapeContainer::getNumChildShapes((hkpShapeContainer *)(this + 0x18));
  *(undefined4 *)(this + 0x128) = uVar7;
  return;
}

