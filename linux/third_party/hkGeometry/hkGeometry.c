// hkGeometry::hkGeometry(hkGeometry const&)  Linux 0x110d600

/* hkGeometry::hkGeometry(hkGeometry const&) */

void __thiscall hkGeometry::hkGeometry(hkGeometry *this,hkGeometry *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int local_2c [3];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkGeometry_0196d230;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  local_2c[0] = *(int *)(param_1 + 0x18);
  if (local_2c[0] < 1) {
    *(int *)(this + 0x18) = local_2c[0];
    iVar9 = *(int *)(param_1 + 0x28);
    if (0 < iVar9) goto LAB_0110d74a;
  }
  else {
    local_2c[0] = local_2c[0] << 4;
    lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(long *)(this + 0x10) = lVar8;
    iVar9 = local_2c[0];
    if (local_2c[0] < 0) {
      iVar9 = local_2c[0] + 0xf;
    }
    *(int *)(this + 0x1c) = iVar9 >> 4;
    iVar9 = *(int *)(param_1 + 0x18);
    *(int *)(this + 0x18) = iVar9;
    lVar4 = *(long *)(param_1 + 0x10);
    if (0 < iVar9) {
      lVar10 = 0;
      do {
        puVar1 = (undefined4 *)(lVar4 + lVar10);
        uVar5 = puVar1[1];
        uVar6 = puVar1[2];
        uVar7 = puVar1[3];
        puVar2 = (undefined4 *)(lVar8 + lVar10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar5;
        puVar2[2] = uVar6;
        puVar2[3] = uVar7;
        lVar10 = lVar10 + 0x10;
      } while (lVar10 != ((ulong)(iVar9 - 1) + 1) * 0x10);
    }
    uVar3 = *(uint *)(this + 0x2c);
    iVar9 = *(int *)(param_1 + 0x28);
    if ((int)(uVar3 & 0x3fffffff) < iVar9) {
      if (-1 < (int)uVar3) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),uVar3 << 4);
        iVar9 = *(int *)(param_1 + 0x28);
      }
LAB_0110d74a:
      local_2c[0] = iVar9 << 4;
      lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                        (&hkContainerHeapAllocator::s_alloc,local_2c);
      *(long *)(this + 0x20) = lVar8;
      if (local_2c[0] < 0) {
        local_2c[0] = local_2c[0] + 0xf;
      }
      *(int *)(this + 0x2c) = local_2c[0] >> 4;
      iVar9 = *(int *)(param_1 + 0x28);
      goto LAB_0110d6db;
    }
  }
  lVar8 = *(long *)(this + 0x20);
LAB_0110d6db:
  *(int *)(this + 0x28) = iVar9;
  lVar4 = *(long *)(param_1 + 0x20);
  if (0 < iVar9) {
    lVar10 = 0;
    do {
      *(undefined8 *)(lVar8 + lVar10) = *(undefined8 *)(lVar4 + lVar10);
      *(undefined8 *)(lVar8 + 8 + lVar10) = *(undefined8 *)(lVar4 + 8 + lVar10);
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != ((ulong)(iVar9 - 1) + 1) * 0x10);
  }
  return;
}

