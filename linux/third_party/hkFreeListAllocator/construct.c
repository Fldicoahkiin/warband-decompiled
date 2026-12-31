// hkFreeListAllocator::_construct(hkFreeListAllocator::Cinfo const*)  Linux 0x110b3d0

/* hkFreeListAllocator::_construct(hkFreeListAllocator::Cinfo const*) */

void __thiscall hkFreeListAllocator::_construct(hkFreeListAllocator *this,Cinfo *param_1)

{
  Cinfo *pCVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  hkFreeListAllocator *phVar9;
  uint uVar10;
  long lVar11;
  undefined8 local_418;
  undefined4 local_410;
  
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x1578) = 0;
  (**(code **)(*(long *)this + 0x78))(this,0x7fffffff);
  local_418 = 0;
  local_410 = 0;
  if (param_1 == (Cinfo *)0x0) {
    setFixedSizeCinfo(0x2000,(Cinfo *)&local_418);
    param_1 = (Cinfo *)&local_418;
  }
  uVar8 = *(ulong *)param_1;
  if (uVar8 == 0) {
    uVar8 = 0x400;
  }
  hkFixedSizeAllocator::init
            ((hkFixedSizeAllocator *)(this + 0x60),0x20,8,uVar8,*(hkMemoryAllocator **)(this + 0x50)
            );
  *(hkFreeListAllocator **)(this + 0x370) = this + 0x380;
  uVar10 = (uint)(((long)(this + 0xd8) << 0x3c) >> 0x3f);
  uVar6 = uVar10 & 1;
  *(hkFreeListAllocator **)(this + 0x378) = this + 0x1570;
  if (uVar6 == 0) {
    iVar7 = 0x29;
  }
  else {
    *(undefined8 *)(this + 0xd8) = 0;
    iVar7 = 0x28;
  }
  phVar9 = this + ((ulong)(uVar10 & 1) + 0x1b) * 8;
  uVar10 = 0;
  do {
    uVar10 = uVar10 + 1;
    *(undefined1 (*) [16])phVar9 = (undefined1  [16])0x0;
    phVar9 = phVar9 + 0x10;
  } while (uVar10 < 0x14);
  iVar3 = (uVar6 != 0) + 0x28;
  if (uVar6 != 1) {
    iVar7 = iVar7 + -0x28 + iVar3;
    do {
      lVar11 = (long)iVar3;
      iVar3 = iVar3 + 1;
      *(undefined8 *)(this + lVar11 * 8 + 0xd8) = 0;
    } while (iVar3 != iVar7);
  }
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      lVar11 = (long)iVar7;
      iVar7 = iVar7 + 1;
      pCVar1 = param_1 + lVar11 * 0x18 + 0x10;
      uVar4 = _newFreeList(this,*(ulong *)pCVar1,*(ulong *)(pCVar1 + 8),*(ulong *)(pCVar1 + 0x10));
      *(undefined8 *)(this + (*(ulong *)pCVar1 >> 4) * 8 + 0xd8) = uVar4;
    } while (iVar7 < *(int *)(param_1 + 8));
  }
  lVar5 = 0;
  lVar11 = *(long *)(this + 0x218);
  do {
    while (lVar2 = lVar5 + 0x218, *(long *)(this + lVar2) == 0) {
      *(long *)(this + lVar5 + 0x218) = lVar11;
      lVar5 = lVar5 + -8;
      if (lVar5 == -0x148) {
        return;
      }
    }
    lVar5 = lVar5 + -8;
    lVar11 = *(long *)(this + lVar2);
  } while (lVar5 != -0x148);
  return;
}

