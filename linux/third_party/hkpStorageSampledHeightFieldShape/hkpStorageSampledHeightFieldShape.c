// hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(hkpSampledHeightFieldBaseCinfo const&, hkArray<float, hkContainerHeapAllocator>&)  Linux 0x121f040

/* hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(hkpSampledHeightFieldBaseCinfo
   const&, hkArray<float, hkContainerHeapAllocator>&) */

void __thiscall
hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape
          (hkpStorageSampledHeightFieldShape *this,hkpSampledHeightFieldBaseCinfo *param_1,
          hkArray *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int local_1c [3];
  
  hkpSampledHeightFieldShape::hkpSampledHeightFieldShape
            ((hkpSampledHeightFieldShape *)this,param_1,0);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  this[0xa0] = (hkpStorageSampledHeightFieldShape)0x0;
  *(undefined ***)this = &PTR__hkpStorageSampledHeightFieldShape_019c2d70;
  local_1c[0] = *(int *)(param_2 + 8);
  if (local_1c[0] < 1) {
    *(int *)(this + 0x98) = local_1c[0];
    return;
  }
  local_1c[0] = local_1c[0] << 2;
  uVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                    (&hkContainerHeapAllocator::s_alloc,local_1c);
  *(ulong *)(this + 0x90) = uVar4;
  if (local_1c[0] < 0) {
    local_1c[0] = local_1c[0] + 3;
  }
  *(int *)(this + 0x9c) = local_1c[0] >> 2;
  uVar1 = *(uint *)(param_2 + 8);
  *(uint *)(this + 0x98) = uVar1;
  uVar2 = *(ulong *)param_2;
  if (0 < (int)uVar1) {
    uVar8 = uVar1 >> 2;
    uVar6 = uVar8 * 4;
    if ((uVar2 < uVar4 + 0x10 && uVar4 < uVar2 + 0x10 || uVar1 < 0xc) || (uVar8 == 0)) {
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
      } while (uVar5 < uVar8);
      if (uVar1 == uVar6) {
        return;
      }
    }
    lVar7 = 0;
    do {
      *(undefined4 *)((long)(int)uVar6 * 4 + uVar4 + lVar7 * 4) =
           *(undefined4 *)(uVar2 + (long)(int)uVar6 * 4 + lVar7 * 4);
      lVar7 = lVar7 + 1;
    } while ((int)(uVar6 + (int)lVar7) < (int)uVar1);
  }
  return;
}

