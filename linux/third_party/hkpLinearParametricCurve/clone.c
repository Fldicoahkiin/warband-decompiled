// hkpLinearParametricCurve::clone()  Linux 0x1245a20

/* WARNING: Removing unreachable block (ram,0x01245aa4) */
/* hkpLinearParametricCurve::clone() */

hkpLinearParametricCurve * __thiscall
hkpLinearParametricCurve::clone(hkpLinearParametricCurve *this)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  hkpLinearParametricCurve *this_00;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  hkVector4f *phVar9;
  uint uVar10;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar11 [16];
  int local_2c [3];
  
  this_00 = (hkpLinearParametricCurve *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpLinearParametricCurve(this_00);
  iVar1 = *(int *)(this + 0x38);
  if (0 < iVar1) {
    lVar7 = 0;
    do {
      phVar9 = (hkVector4f *)(*(long *)(this + 0x30) + lVar7);
      lVar7 = lVar7 + 0x10;
      addPoint(this_00,phVar9);
    } while (lVar7 != ((ulong)(iVar1 - 1) + 1) * 0x10);
  }
  this_00[0x10] = this[0x10];
  uVar6 = *(uint *)(this_00 + 0x4c);
  auVar11._0_8_ = *(ulong *)(this + 0x20) << 0x20;
  auVar11._8_8_ = *(long *)(this + 0x28) << 0x20 | *(ulong *)(this + 0x20) >> 0x20;
  *(undefined1 (*) [16])(this_00 + 0x20) = auVar11 >> 0x20;
  uVar8 = *(uint *)(this + 0x48);
  if ((int)(uVar6 & 0x3fffffff) < (int)uVar8) {
    if (-1 < (int)uVar6) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0x40),uVar6 << 2);
      uVar8 = *(uint *)(this + 0x48);
    }
    local_2c[0] = uVar8 << 2;
    uVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(ulong *)(this_00 + 0x40) = uVar4;
    if (local_2c[0] < 0) {
      local_2c[0] = local_2c[0] + 3;
    }
    *(int *)(this_00 + 0x4c) = local_2c[0] >> 2;
    uVar8 = *(uint *)(this + 0x48);
  }
  else {
    uVar4 = *(ulong *)(this_00 + 0x40);
  }
  *(uint *)(this_00 + 0x48) = uVar8;
  uVar2 = *(ulong *)(this + 0x40);
  if (0 < (int)uVar8) {
    uVar10 = uVar8 >> 2;
    uVar6 = uVar10 * 4;
    if ((uVar2 < uVar4 + 0x10 && uVar4 < uVar2 + 0x10 || uVar8 < 0xc) || (uVar10 == 0)) {
      uVar6 = 0;
    }
    else {
      lVar7 = 0;
      uVar5 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar2 + lVar7))[1];
        uVar5 = uVar5 + 1;
        *(undefined8 *)(uVar4 + lVar7) = *(undefined8 *)(uVar2 + lVar7);
        ((undefined8 *)(uVar4 + lVar7))[1] = uVar3;
        lVar7 = lVar7 + 0x10;
      } while (uVar5 < uVar10);
      if (uVar8 == uVar6) goto LAB_01245ba6;
    }
    lVar7 = 0;
    do {
      *(undefined4 *)((long)(int)uVar6 * 4 + uVar4 + lVar7 * 4) =
           *(undefined4 *)(uVar2 + (long)(int)uVar6 * 4 + lVar7 * 4);
      lVar7 = lVar7 + 1;
    } while ((int)(uVar6 + (int)lVar7) < (int)uVar8);
  }
LAB_01245ba6:
  *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(this + 0xc);
  return this_00;
}

