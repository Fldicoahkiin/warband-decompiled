// hkcdPlanarSolid::ArrayMgr::~ArrayMgr()  Linux 0x1126210

/* hkcdPlanarSolid::ArrayMgr::~ArrayMgr() */

void __thiscall hkcdPlanarSolid::ArrayMgr::~ArrayMgr(ArrayMgr *this)

{
  hkLifoAllocator *phVar1;
  uint uVar2;
  undefined4 *extraout_RAX;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  undefined8 *in_FS_OFFSET;
  undefined4 *local_58;
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  uint local_40;
  int local_38;
  
  local_38 = *(int *)(this + 0xd98);
  local_58 = (undefined4 *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  uVar8 = local_38 + 0x1f >> 5;
  *(undefined ***)this = &PTR__ArrayMgr_0196ddd0;
  local_40 = uVar8;
  if (uVar8 == 0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    uVar7 = uVar8 * 4 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(undefined4 **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar7) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar7 + (long)local_48))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar7);
      local_48 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar7 + (long)local_48;
    }
    local_4c = uVar8 | 0x80000000;
    local_58 = local_48;
    if ((int)(uVar8 & 0x3fffffff) < (int)uVar8) {
      uVar7 = (uVar8 & 0x3fffffff) * 2;
      if ((int)uVar7 < (int)uVar8) {
        uVar7 = uVar8;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar7,4);
    }
  }
  iVar3 = uVar8 - 1;
  if (-1 < iVar3) {
    uVar7 = -(((uint)local_58 & 0xf) >> 2) & 3;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    if (uVar8 < 7) {
      uVar7 = uVar8;
    }
    puVar4 = local_58;
    if (uVar7 != 0) {
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *puVar4 = 0;
        iVar3 = iVar3 + -1;
        puVar4 = puVar4 + 1;
      } while (uVar5 < uVar7);
      if (uVar8 == uVar7) goto LAB_01126323;
    }
    uVar5 = uVar8 - uVar7 >> 2;
    if (uVar5 != 0) {
      pauVar6 = (undefined1 (*) [16])(local_58 + uVar7);
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        *pauVar6 = (undefined1  [16])0x0;
        pauVar6 = pauVar6 + 1;
      } while (uVar2 < uVar5);
      iVar3 = iVar3 + uVar5 * -4;
      puVar4 = puVar4 + uVar5 * 4;
      if (uVar8 - uVar7 == uVar5 * 4) goto LAB_01126323;
    }
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
LAB_01126323:
  iVar3 = *(int *)(this + 0xda0);
  while (iVar3 != -1) {
    local_58[iVar3 >> 5] = local_58[iVar3 >> 5] | 1 << ((byte)iVar3 & 0x1f);
    iVar3 = *(int *)(*(long *)(this + 0xd90) + (long)*(int *)(this + 0xda0) * 8);
    *(int *)(this + 0xda0) = iVar3;
  }
  *(undefined4 *)(this + 0xd98) = 0;
  local_50 = 0;
  if (local_48 != local_58) {
    local_50 = uVar8;
  }
  uVar8 = local_40 * 4 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar8) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar8 + (long)local_48)) ||
     (local_48 == *(undefined4 **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar8);
  }
  else {
    *(undefined4 **)(phVar1 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  *(undefined4 *)(this + 0xd98) = 0;
  if (-1 < *(int *)(this + 0xd9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xd90),
               *(int *)(this + 0xd9c) << 3);
  }
  *(undefined8 *)(this + 0xd90) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xd9c) = 0x80000000;
  *(undefined ***)this = &PTR__Collection_0196db30;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 2);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

