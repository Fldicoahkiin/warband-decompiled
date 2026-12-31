// hkcdPlanarSolid::ArrayMgr::~ArrayMgr()  Linux 0x1126540

/* hkcdPlanarSolid::ArrayMgr::~ArrayMgr() */

void __thiscall hkcdPlanarSolid::ArrayMgr::~ArrayMgr(ArrayMgr *this)

{
  hkLifoAllocator *phVar1;
  uint uVar2;
  undefined4 *extraout_RAX;
  int iVar3;
  short sVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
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
  uVar9 = local_38 + 0x1f >> 5;
  *(undefined ***)this = &PTR__ArrayMgr_0196ddd0;
  local_40 = uVar9;
  if (uVar9 == 0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    uVar6 = uVar9 * 4 + 0x7f & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(undefined4 **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar6) ||
       (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar6 + (long)local_48))) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar6);
      local_48 = extraout_RAX;
    }
    else {
      *(long *)(phVar1 + 0x18) = (long)(int)uVar6 + (long)local_48;
    }
    local_4c = uVar9 | 0x80000000;
    local_58 = local_48;
    if ((int)(uVar9 & 0x3fffffff) < (int)uVar9) {
      uVar6 = (uVar9 & 0x3fffffff) * 2;
      if ((int)uVar6 < (int)uVar9) {
        uVar6 = uVar9;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar6,4);
    }
  }
  iVar3 = uVar9 - 1;
  if (-1 < iVar3) {
    uVar6 = -(((uint)local_58 & 0xf) >> 2) & 3;
    if (uVar9 < uVar6) {
      uVar6 = uVar9;
    }
    if (uVar9 < 7) {
      uVar6 = uVar9;
    }
    puVar5 = local_58;
    if (uVar6 != 0) {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *puVar5 = 0;
        iVar3 = iVar3 + -1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < uVar6);
      if (uVar9 == uVar6) goto LAB_0112665b;
    }
    uVar7 = uVar9 - uVar6 >> 2;
    if (uVar7 != 0) {
      pauVar8 = (undefined1 (*) [16])(local_58 + uVar6);
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        *pauVar8 = (undefined1  [16])0x0;
        pauVar8 = pauVar8 + 1;
      } while (uVar2 < uVar7);
      iVar3 = iVar3 + uVar7 * -4;
      puVar5 = puVar5 + uVar7 * 4;
      if (uVar9 - uVar6 == uVar7 * 4) goto LAB_0112665b;
    }
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
LAB_0112665b:
  iVar3 = *(int *)(this + 0xda0);
  while (iVar3 != -1) {
    local_58[iVar3 >> 5] = local_58[iVar3 >> 5] | 1 << ((byte)iVar3 & 0x1f);
    iVar3 = *(int *)(*(long *)(this + 0xd90) + (long)*(int *)(this + 0xda0) * 8);
    *(int *)(this + 0xda0) = iVar3;
  }
  *(undefined4 *)(this + 0xd98) = 0;
  local_50 = 0;
  if (local_48 != local_58) {
    local_50 = uVar9;
  }
  uVar9 = local_40 * 4 + 0x7f & 0xffffff80;
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar9) ||
      (*(long *)(phVar1 + 0x18) != (long)(int)uVar9 + (long)local_48)) ||
     (local_48 == *(undefined4 **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,local_48,uVar9);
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
  sVar4 = 0xda8;
  if (*(short *)(this + 10) != -1) {
    sVar4 = *(short *)(this + 10);
  }
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar4);
  return;
}

