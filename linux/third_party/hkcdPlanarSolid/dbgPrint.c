// hkcdPlanarSolid::dbgPrint() const  Linux 0x1154960

/* hkcdPlanarSolid::dbgPrint() const */

void __thiscall hkcdPlanarSolid::dbgPrint(hkcdPlanarSolid *this)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long in_FS_OFFSET;
  hkErrStream local_2d8 [32];
  undefined1 *local_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined1 local_2a8 [128];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_2b8 = local_2a8;
  local_2ac = 0x80000080;
  lVar1 = *(long *)(this + 0x18);
  local_2b0 = 1;
  local_2a8[0] = 0;
  if (0 < *(int *)(lVar1 + 0x18)) {
    lVar7 = 0;
    uVar6 = 0;
    do {
      uVar4 = 0xfffffff;
      puVar2 = (uint *)(*(long *)(lVar1 + 0x10) + lVar7);
      uVar3 = puVar2[4];
      if (uVar3 != 0xfffffff) {
        uVar4 = (uVar3 & 0xefffffff) - 6;
        uVar3 = uVar3 & 0x10000000 | uVar4;
      }
      lVar7 = lVar7 + 0x28;
      uVar5 = (int)uVar6 + 1;
      hkStringBuf::printf((char *)&local_2b8,
                          "Node %d. Parent %d, Left %d, Right %d, PlaneId = %d (%d), Data = %d, Type = 0x%08X"
                          ,uVar6,(ulong)*puVar2,(ulong)puVar2[1],(ulong)puVar2[2],uVar3,uVar4,
                          puVar2[8],(uint)(ushort)puVar2[9]);
      hkErrStream::hkErrStream(local_2d8,local_228,0x200);
      hkOstream::operator<<((hkOstream *)local_2d8,(hkStringBuf *)&local_2b8);
      hkErrorFwd::messageReport
                (-1,local_228,"DataStructures/Planar/Solid/hkcdPlanarSolid.cpp",0x83a);
      hkErrStream::~hkErrStream(local_2d8);
      lVar1 = *(long *)(this + 0x18);
      uVar6 = (ulong)uVar5;
    } while ((int)uVar5 < *(int *)(lVar1 + 0x18));
    local_2b0 = 0;
    if (-1 < (int)local_2ac) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_2b8,local_2ac & 0x3fffffff);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

