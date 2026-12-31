// hkpStorageMeshShape::hkpStorageMeshShape(hkpMeshShape const*)  Linux 0x121e6b0

/* hkpStorageMeshShape::hkpStorageMeshShape(hkpMeshShape const*) */

void __thiscall
hkpStorageMeshShape::hkpStorageMeshShape(hkpStorageMeshShape *this,hkpMeshShape *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  Subpart *pSVar9;
  uint uVar10;
  int local_2c [3];
  
  lVar7 = 0;
  iVar6 = 0;
  hkpMeshShape::hkpMeshShape
            ((hkpMeshShape *)this,*(float *)(param_1 + 0x6c),*(int *)(param_1 + 0x40));
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpStorageMeshShape_019c2bb0;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageMeshShape_019c2c98;
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x38) = uVar2;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(hkpMeshShape *)(this + 0x20) = param_1[0x20];
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar6 = iVar6 + 1;
      pSVar9 = (Subpart *)(*(long *)(param_1 + 0x48) + lVar7);
      lVar7 = lVar7 + 0x50;
      addSubpart(this,pSVar9);
    } while (iVar6 < *(int *)(param_1 + 0x50));
  }
  uVar8 = *(uint *)(param_1 + 0x60);
  uVar5 = *(uint *)(this + 100) & 0x3fffffff;
  if ((int)uVar5 < (int)uVar8) {
    if (-1 < (int)*(uint *)(this + 100)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),uVar5 * 2);
      uVar8 = *(uint *)(param_1 + 0x60);
    }
    local_2c[0] = uVar8 * 2;
    uVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(ulong *)(this + 0x58) = uVar3;
    *(int *)(this + 100) = local_2c[0] / 2;
    uVar8 = *(uint *)(param_1 + 0x60);
  }
  else {
    uVar3 = *(ulong *)(this + 0x58);
  }
  *(uint *)(this + 0x60) = uVar8;
  uVar1 = *(ulong *)(param_1 + 0x58);
  if (0 < (int)uVar8) {
    uVar10 = uVar8 >> 3;
    uVar5 = uVar10 * 8;
    if ((uVar1 < uVar3 + 0x10 && uVar3 < uVar1 + 0x10 || uVar8 < 0xb) || (uVar10 == 0)) {
      uVar5 = 0;
    }
    else {
      lVar7 = 0;
      uVar4 = 0;
      do {
        uVar2 = ((undefined8 *)(uVar1 + lVar7))[1];
        uVar4 = uVar4 + 1;
        *(undefined8 *)(uVar3 + lVar7) = *(undefined8 *)(uVar1 + lVar7);
        ((undefined8 *)(uVar3 + lVar7))[1] = uVar2;
        lVar7 = lVar7 + 0x10;
      } while (uVar4 < uVar10);
      if (uVar8 == uVar5) goto LAB_0121e854;
    }
    lVar7 = 0;
    do {
      *(undefined2 *)((long)(int)uVar5 * 2 + uVar3 + lVar7 * 2) =
           *(undefined2 *)(uVar1 + (long)(int)uVar5 * 2 + lVar7 * 2);
      lVar7 = lVar7 + 1;
    } while ((int)(uVar5 + (int)lVar7) < (int)uVar8);
  }
LAB_0121e854:
  *(hkpMeshShape *)(this + 0x68) = param_1[0x68];
  return;
}

