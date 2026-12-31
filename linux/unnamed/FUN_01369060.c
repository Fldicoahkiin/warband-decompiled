// FUN_01369060  Linux 0x1369060

void FUN_01369060(hkClass *param_1,byte *param_2,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_3,
                 int param_4)

{
  byte bVar1;
  hkClass *this;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  hkClassMember *this_00;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_54;
  long local_50;
  undefined8 *local_48;
  int local_40;
  uint local_3c;
  
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (param_3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,0);
  if ((param_4 != 0) && (iVar12 = hkClass::getNumMembers(param_1), 0 < iVar12)) {
    iVar2 = 0;
    do {
      this_00 = (hkClassMember *)hkClass::getMember(param_1,iVar2);
      if (*(long *)(this_00 + 8) != 0) {
        uVar6 = hkClassMember::getStructClass(this_00);
        iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          (param_3,uVar6);
        if (*(int *)(param_3 + 0xc) < iVar4) {
          uVar7 = hkClassMember::getStructClass(this_00);
          FUN_01369060(uVar7,param_2,param_3,param_4);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar12);
  }
  local_40 = 0;
  local_48 = (undefined8 *)0x0;
  local_3c = 0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,0x10,8);
  iVar12 = local_40;
  while (local_40 = iVar12, param_1 != (hkClass *)0x0) {
    iVar2 = iVar12 + 1;
    if ((int)(local_3c & 0x3fffffff) < iVar2) {
      iVar4 = (local_3c & 0x3fffffff) * 2;
      iVar8 = iVar2;
      if (iVar2 <= iVar4) {
        iVar8 = iVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar8,8);
    }
    hkMemUtil::memMove(local_48 + 1,local_48,iVar12 * 8);
    *local_48 = param_1;
    local_40 = iVar2;
    param_1 = (hkClass *)hkClass::getParent(param_1);
    iVar12 = local_40;
  }
  bVar1 = *param_2;
  if (0 < iVar12) {
    local_50 = 0;
    uVar10 = 1;
    uVar9 = 0;
    local_54 = 0;
    do {
      this = *(hkClass **)((long)local_48 + local_50);
      for (iVar12 = 0; iVar2 = hkClass::getNumDeclaredInterfaces(this), iVar12 < iVar2;
          iVar12 = iVar12 + 1) {
        iVar2 = (int)uVar9 % (int)(uint)bVar1;
        if (iVar2 != 0) {
          uVar9 = (uVar9 - iVar2) + (uint)bVar1;
        }
        uVar13 = (uint)bVar1;
        uVar9 = uVar9 + uVar13;
        if ((int)uVar10 < (int)uVar13) {
          uVar10 = uVar13;
        }
      }
      for (iVar12 = 0; iVar2 = hkClass::getNumDeclaredMembers(this), iVar12 < iVar2;
          iVar12 = iVar12 + 1) {
        lVar5 = hkClass::getDeclaredMember(this,iVar12);
        if ((uVar9 == 0) && (local_54 != 0)) {
          uVar9 = (uint)(param_2[3] == 0);
        }
        uVar13 = FUN_01368db0(lVar5,*(undefined1 *)(lVar5 + 0x18),*param_2);
        if ((int)uVar10 < (int)uVar13) {
          uVar10 = uVar13;
        }
        if ((int)uVar9 % (int)uVar13 != 0) {
          uVar9 = (uVar9 - (int)uVar9 % (int)uVar13) + uVar13;
        }
        if (uVar9 != *(ushort *)(lVar5 + 0x1e)) {
          FUN_01368da0(lVar5,uVar9);
        }
        iVar2 = FUN_01368ef0(lVar5,param_2,*(undefined1 *)(lVar5 + 0x18));
        uVar9 = uVar9 + iVar2;
      }
      uVar13 = uVar9;
      if ((int)uVar9 % (int)uVar10 != 0) {
        uVar13 = (uVar9 - (int)uVar9 % (int)uVar10) + uVar10;
      }
      uVar11 = 1;
      if (uVar13 != 0) {
        uVar11 = uVar13;
      }
      uVar3 = hkClass::getObjectSize(this);
      if (uVar11 != uVar3) {
        hkClass::setObjectSize(this,uVar11);
      }
      if (param_2[2] == 0) {
        uVar9 = uVar13;
      }
      local_54 = local_54 + 1;
      local_50 = local_50 + 8;
    } while (local_54 < local_40);
  }
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c * 8);
  }
  return;
}

