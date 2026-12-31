// hkgpMesh::fixBindings()  Linux 0x13e1c00

/* hkgpMesh::fixBindings() */

void __thiscall hkgpMesh::fixBindings(hkgpMesh *this)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  hkOstream *phVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  long in_FS_OFFSET;
  uint local_28c;
  int local_288;
  uint local_284;
  long local_278;
  uint local_270;
  uint local_26c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_270 = 0;
  local_278 = 0;
  local_26c = 0x80000000;
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x400,0x10);
  plVar4 = *(long **)(this + 0x30);
  local_284 = local_270;
  if (plVar4 != (long *)0x0) {
    do {
      if ((plVar4[5] & 0xfffffffffffffffcU) == 0) {
        if ((local_26c & 0x3fffffff) == local_284) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
          local_284 = local_270;
        }
        puVar7 = (undefined8 *)((long)(int)local_284 * 0x10 + local_278);
        *puVar7 = plVar4;
        *(undefined4 *)(puVar7 + 1) = 0;
        local_284 = local_270 + 1;
        local_270 = local_284;
        if ((plVar4[6] & 0xfffffffffffffffcU) == 0) goto LAB_013e1f3e;
LAB_013e1c9c:
        uVar10 = plVar4[7];
      }
      else {
        if ((plVar4[6] & 0xfffffffffffffffcU) != 0) goto LAB_013e1c9c;
LAB_013e1f3e:
        if ((local_26c & 0x3fffffff) == local_284) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
          local_284 = local_270;
        }
        puVar7 = (undefined8 *)((long)(int)local_284 * 0x10 + local_278);
        *puVar7 = plVar4;
        *(undefined4 *)(puVar7 + 1) = 1;
        local_284 = local_270 + 1;
        uVar10 = plVar4[7];
        local_270 = local_284;
      }
      if ((uVar10 & 0xfffffffffffffffc) == 0) {
        if ((local_26c & 0x3fffffff) == local_284) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,0x10);
          local_284 = local_270;
        }
        puVar7 = (undefined8 *)((long)(int)local_284 * 0x10 + local_278);
        *puVar7 = plVar4;
        *(undefined4 *)(puVar7 + 1) = 2;
        local_284 = local_270 + 1;
        local_270 = local_284;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  if ((int)local_284 < 1) {
    if (local_284 == 0) goto LAB_013e1e6c;
    local_288 = 0;
  }
  else {
    local_28c = 0;
    local_288 = 0;
    uVar9 = local_284;
    uVar11 = 1;
LAB_013e1ce8:
    do {
      uVar13 = uVar11;
      if ((int)uVar9 <= (int)uVar13) break;
      plVar4 = (long *)((long)(int)uVar13 * 0x10 + local_278);
      lVar8 = *plVar4;
      plVar12 = (long *)((long)(int)local_28c * 0x10 + local_278);
      lVar2 = *plVar12;
      uVar11 = uVar13;
      if (lVar8 == 0) {
        uVar10 = (ulong)*(uint *)(plVar4 + 1);
        lVar14 = (long)(int)plVar12[1];
      }
      else {
        lVar14 = (long)(int)plVar12[1];
        plVar5 = plVar4;
        plVar3 = (long *)(((long)(int)uVar13 + 1) * 0x10 + local_278);
        do {
          plVar4 = plVar3;
          uVar1 = *(uint *)(plVar5 + 1);
          uVar10 = (ulong)uVar1;
          if ((*(long *)(lVar8 + 0x10 + (ulong)(9 >> ((char)uVar1 * '\x02' & 0x1fU) & 3) * 8) ==
               *(long *)(lVar2 + 0x10 + lVar14 * 8)) &&
             (*(long *)(lVar2 + 0x10 + (ulong)(9 >> ((char)plVar12[1] * '\x02' & 0x1fU) & 3) * 8) ==
              *(long *)(lVar8 + 0x10 + (long)(int)uVar1 * 8))) {
            plVar4 = plVar5;
            goto LAB_013e1da0;
          }
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar9) {
            uVar11 = uVar13 + 1;
            local_28c = uVar13;
            goto LAB_013e1ce8;
          }
          lVar8 = *plVar4;
          plVar5 = plVar4;
          plVar3 = plVar4 + 2;
        } while (lVar8 != 0);
        uVar10 = (ulong)*(uint *)(plVar4 + 1);
      }
LAB_013e1da0:
      *(ulong *)(lVar2 + 0x28 + lVar14 * 8) = lVar8 + uVar10;
      if (*plVar4 != 0) {
        *(ulong *)(*plVar4 + 0x28 + (long)(int)plVar4[1] * 8) =
             (ulong)*(uint *)(plVar12 + 1) + *plVar12;
      }
      uVar9 = uVar9 - 1;
      if (uVar11 != uVar9) {
        plVar12 = (long *)((long)(int)uVar9 * 0x10 + local_278);
        *plVar4 = *plVar12;
        plVar4[1] = plVar12[1];
      }
      local_288 = local_288 + 1;
      uVar11 = uVar13;
      local_270 = uVar9;
    } while ((int)local_28c < (int)uVar9);
    local_288 = local_288 * 2;
  }
  hkErrStream::hkErrStream(local_268,local_248,0x200);
  phVar6 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_268,"Naked edges found: ");
  phVar6 = (hkOstream *)hkOstream::operator<<(phVar6,local_284);
  phVar6 = (hkOstream *)hkOstream::operator<<(phVar6," fixed:");
  hkOstream::operator<<(phVar6,local_288);
  hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xb4d);
  hkErrStream::~hkErrStream(local_268);
LAB_013e1e6c:
  local_270 = 0;
  this[0x89] = (hkgpMesh)0x0;
  if (-1 < (int)local_26c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 4);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

