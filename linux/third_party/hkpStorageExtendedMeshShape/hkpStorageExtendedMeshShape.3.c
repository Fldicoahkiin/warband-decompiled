// hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkpExtendedMeshShape const*)  Linux 0x121d330

/* hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkpExtendedMeshShape const*) */

void __thiscall
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
          (hkpStorageExtendedMeshShape *this,hkpExtendedMeshShape *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  TrianglesSubpart *pTVar7;
  ShapesSubpart *pSVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  int local_2c [3];
  
  lVar11 = 0;
  iVar10 = 0;
  hkpExtendedMeshShape::hkpExtendedMeshShape
            ((hkpExtendedMeshShape *)this,*(float *)(param_1 + 300),*(int *)(param_1 + 0xe8));
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined ***)this = &PTR__hkpStorageExtendedMeshShape_019c2970;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageExtendedMeshShape_019c2a68;
  *(undefined4 *)(this + 0x154) = 0x80000000;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(hkpExtendedMeshShape *)(this + 0x20) = param_1[0x20];
  if (0 < *(int *)(param_1 + 0xf8)) {
    do {
      iVar10 = iVar10 + 1;
      pTVar7 = (TrianglesSubpart *)(*(long *)(param_1 + 0xf0) + lVar11);
      lVar11 = lVar11 + 0x90;
      addTrianglesSubpart(this,pTVar7);
    } while (iVar10 < *(int *)(param_1 + 0xf8));
  }
  lVar11 = 0;
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      iVar10 = iVar10 + 1;
      pSVar8 = (ShapesSubpart *)(*(long *)(param_1 + 0x100) + lVar11);
      lVar11 = lVar11 + 0x50;
      addShapesSubpart(this,pSVar8);
    } while (iVar10 < *(int *)(param_1 + 0x108));
  }
  uVar6 = *(uint *)(param_1 + 0x118);
  uVar5 = *(uint *)(this + 0x11c) & 0x3fffffff;
  if ((int)uVar5 < (int)uVar6) {
    if (-1 < (int)*(uint *)(this + 0x11c)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),uVar5 * 2);
      uVar6 = *(uint *)(param_1 + 0x118);
    }
    local_2c[0] = uVar6 * 2;
    uVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(ulong *)(this + 0x110) = uVar3;
    *(int *)(this + 0x11c) = local_2c[0] / 2;
    uVar6 = *(uint *)(param_1 + 0x118);
  }
  else {
    uVar3 = *(ulong *)(this + 0x110);
  }
  *(uint *)(this + 0x118) = uVar6;
  uVar1 = *(ulong *)(param_1 + 0x110);
  if (0 < (int)uVar6) {
    uVar9 = uVar6 >> 3;
    uVar5 = uVar9 * 8;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || uVar6 < 0xb) || (uVar9 == 0)) {
      uVar5 = 0;
    }
    else {
      lVar11 = 0;
      uVar4 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar1 + lVar11))[1];
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar3 + lVar11) = *(undefined8 *)(uVar1 + lVar11);
        ((undefined8 *)(uVar3 + lVar11))[1] = uVar2;
        lVar11 = lVar11 + 0x10;
      } while (uVar4 < uVar9);
      if (uVar6 == uVar5) goto LAB_0121d544;
    }
    lVar11 = 0;
    do {
      *(undefined2 *)((long)(int)uVar5 * 2 + uVar3 + lVar11 * 2) =
           *(undefined2 *)(uVar1 + (long)(int)uVar5 * 2 + lVar11 * 2);
      lVar11 = lVar11 + 1;
    } while ((int)(uVar5 + (int)lVar11) < (int)uVar6);
  }
LAB_0121d544:
  *(hkpExtendedMeshShape *)(this + 0x120) = param_1[0x120];
  hkpExtendedMeshShape::recalcAabbExtents((hkpExtendedMeshShape *)this);
  return;
}

