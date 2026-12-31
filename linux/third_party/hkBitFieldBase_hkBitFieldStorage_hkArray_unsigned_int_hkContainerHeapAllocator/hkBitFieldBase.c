// hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned int, hkContainerHeapAllocator>>>::hkBitFieldBase(int, hkBitFieldValue::Initialized)  Linux 0x13c5260

/* hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned int, hkContainerHeapAllocator> >
   >::hkBitFieldBase(int, hkBitFieldValue::Initialized) */

void __thiscall
hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>>::hkBitFieldBase
          (hkBitFieldBase<hkBitFieldStorage<hkArray<unsigned_int,hkContainerHeapAllocator>>> *this,
          int param_1,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  piVar2 = (int *)0x0;
  uVar5 = param_1 + 0x1f >> 5;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (uVar5 != 0) {
    iVar6 = uVar5 * 4;
    piVar2 = (int *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))();
    iVar3 = iVar6 + 3;
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    uVar8 = iVar3 >> 2;
    if (uVar8 != 0) {
      uVar7 = uVar8 & 0x3fffffff;
      goto LAB_013c529f;
    }
  }
  uVar7 = 0;
  uVar8 = 0x80000000;
LAB_013c529f:
  *(int **)this = piVar2;
  *(uint *)(this + 8) = uVar5;
  *(uint *)(this + 0xc) = uVar8;
  *(int *)(this + 0x10) = param_1;
  if ((int)uVar7 < (int)uVar5) {
    uVar8 = uVar5;
    if ((int)uVar5 <= (int)(uVar7 * 2)) {
      uVar8 = uVar7 * 2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,uVar8,4);
    piVar2 = *(int **)this;
  }
  *(uint *)(this + 8) = uVar5;
  param_3 = -param_3;
  iVar6 = uVar5 - 1;
  if (-1 < iVar6) {
    uVar8 = -(((uint)piVar2 & 0xf) >> 2) & 3;
    if (uVar5 < uVar8) {
      uVar8 = uVar5;
    }
    if (uVar5 < 7) {
      uVar8 = uVar5;
    }
    piVar4 = piVar2;
    if (uVar8 != 0) {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *piVar4 = param_3;
        iVar6 = iVar6 + -1;
        piVar4 = piVar4 + 1;
      } while (uVar7 < uVar8);
      if (uVar5 == uVar8) {
        return;
      }
    }
    uVar7 = uVar5 - uVar8 >> 2;
    if (uVar7 != 0) {
      piVar2 = piVar2 + uVar8;
      uVar1 = 0;
      do {
        uVar1 = uVar1 + 1;
        *piVar2 = param_3;
        piVar2[1] = param_3;
        piVar2[2] = param_3;
        piVar2[3] = param_3;
        piVar2 = piVar2 + 4;
      } while (uVar1 < uVar7);
      iVar6 = iVar6 + uVar7 * -4;
      piVar4 = piVar4 + uVar7 * 4;
      if (uVar5 - uVar8 == uVar7 * 4) {
        return;
      }
    }
    do {
      *piVar4 = param_3;
      piVar4 = piVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  return;
}

