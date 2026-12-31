// hkgpMesh::removeButterflies(int)  Linux 0x13e2910

/* hkgpMesh::removeButterflies(int) */

int __thiscall hkgpMesh::removeButterflies(hkgpMesh *this,int param_1)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  byte bVar4;
  long *plVar5;
  hkOstream *this_00;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  long *plVar14;
  long in_FS_OFFSET;
  int local_368;
  long *local_358;
  uint local_350;
  uint local_34c;
  long local_348 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  for (puVar8 = *(undefined8 **)(this + 0x18); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)*puVar8) {
    *(undefined4 *)(puVar8 + 10) = 0;
  }
  plVar5 = *(long **)(this + 0x30);
  if (plVar5 != (long *)0x0) {
    do {
      *(int *)(plVar5[2] + 0x50) = *(int *)(plVar5[2] + 0x50) + 1;
      *(int *)(plVar5[3] + 0x50) = *(int *)(plVar5[3] + 0x50) + 1;
      *(int *)(plVar5[4] + 0x50) = *(int *)(plVar5[4] + 0x50) + 1;
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
    local_368 = 0;
    plVar5 = *(long **)(this + 0x30);
    if (plVar5 != (long *)0x0) {
      do {
        uVar10 = 0;
        plVar12 = plVar5;
        do {
          lVar2 = plVar12[2];
          local_350 = 0;
          local_34c = 0x80000010;
          uVar11 = uVar10 & 0xffffffff;
          plVar14 = plVar5;
          local_358 = local_348;
          while( true ) {
            local_358[(long)(int)local_350 * 2] = (long)plVar14;
            *(int *)(local_358 + (long)(int)local_350 * 2 + 1) = (int)uVar11;
            local_350 = local_350 + 1;
            uVar11 = plVar14[(ulong)(0x12 >> ((char)uVar11 * '\x02' & 0x1fU) & 3) + 5];
            plVar14 = (long *)(uVar11 & 0xfffffffffffffffc);
            if (plVar14 == (long *)0x0) break;
            if (uVar11 == (long)plVar5 + uVar10) goto LAB_013e2aae;
            uVar11 = (ulong)((uint)uVar11 & 3);
            if ((local_34c & 0x3fffffff) == local_350) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
            }
          }
          bVar4 = (byte)plVar12[5];
          uVar11 = plVar12[5] & 0xfffffffffffffffc;
          if (uVar11 != 0) {
            do {
              uVar13 = 9 >> (bVar4 & 3) * '\x02' & 3;
              if ((local_34c & 0x3fffffff) == local_350) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
              }
              local_358[(long)(int)local_350 * 2] = uVar11;
              *(uint *)(local_358 + (long)(int)local_350 * 2 + 1) = uVar13;
              local_350 = local_350 + 1;
              uVar11 = *(ulong *)(uVar11 + 0x28 + (long)(int)uVar13 * 8);
              bVar4 = (byte)uVar11;
              uVar11 = uVar11 & 0xfffffffffffffffc;
            } while (uVar11 != 0);
          }
LAB_013e2aae:
          if ((int)local_350 < *(int *)(lVar2 + 0x50)) {
            lVar7 = *(long *)(this + 0x10);
            if ((lVar7 == 0) ||
               (puVar8 = *(undefined8 **)(lVar7 + 0xe00), puVar8 == (undefined8 *)0x0)) {
              lVar7 = hkGeometryProcessing::
                      PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::
                      allocateNewPool((PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>
                                       *)(this + 0x10));
              if (lVar7 != 0) {
                puVar8 = *(undefined8 **)(lVar7 + 0xe00);
                goto LAB_013e2c5a;
              }
              puVar8 = (undefined8 *)0x0;
            }
            else {
LAB_013e2c5a:
              *(undefined8 *)(lVar7 + 0xe00) = *puVar8;
              puVar8[0xc] = lVar7;
              *(int *)(lVar7 + 0xe18) = *(int *)(lVar7 + 0xe18) + 1;
            }
            uVar3 = *(undefined8 *)(lVar2 + 0x18);
            puVar8[2] = *(undefined8 *)(lVar2 + 0x10);
            puVar8[3] = uVar3;
            uVar3 = *(undefined8 *)(lVar2 + 0x28);
            puVar8[4] = *(undefined8 *)(lVar2 + 0x20);
            puVar8[5] = uVar3;
            uVar3 = *(undefined8 *)(lVar2 + 0x38);
            puVar8[6] = *(undefined8 *)(lVar2 + 0x30);
            puVar8[7] = uVar3;
            uVar3 = *(undefined8 *)(lVar2 + 0x48);
            puVar8[8] = *(undefined8 *)(lVar2 + 0x40);
            puVar8[9] = uVar3;
            *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(lVar2 + 0x50);
            uVar1 = *(undefined4 *)(lVar2 + 0x54);
            puVar8[1] = 0;
            *(undefined4 *)((long)puVar8 + 0x54) = uVar1;
            *puVar8 = *(undefined8 *)(this + 0x18);
            if (*(long *)(this + 0x18) != 0) {
              *(undefined8 **)(*(long *)(this + 0x18) + 8) = puVar8;
            }
            *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
            *(undefined8 **)(this + 0x18) = puVar8;
            *(int *)(lVar2 + 0x54) = param_1;
            *(int *)(lVar2 + 0x50) = *(int *)(lVar2 + 0x50) - local_350;
            *(uint *)(puVar8 + 10) = local_350;
            *(int *)((long)puVar8 + 0x54) = param_1;
            if (0 < (int)local_350) {
              plVar14 = local_358 + 2;
              plVar9 = local_358;
              while( true ) {
                plVar6 = plVar14;
                *(undefined8 **)(*plVar9 + 0x10 + (long)(int)plVar9[1] * 8) = puVar8;
                if (plVar6 == local_358 + 2 + (ulong)(local_350 - 1) * 2) break;
                plVar14 = plVar6 + 2;
                plVar9 = plVar6;
              }
            }
            local_368 = local_368 + 1;
          }
          local_350 = 0;
          if (-1 < (int)local_34c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_358,local_34c << 4);
          }
          uVar10 = uVar10 + 1;
          plVar12 = plVar12 + 1;
        } while (uVar10 != 3);
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
      if (local_368 != 0) {
        hkErrStream::hkErrStream((hkErrStream *)&local_358,local_248,0x200);
        this_00 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_358,"Butterflies found: ");
        hkOstream::operator<<(this_00,local_368);
        hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0x96b);
        hkErrStream::~hkErrStream((hkErrStream *)&local_358);
      }
      goto LAB_013e2b62;
    }
  }
  local_368 = 0;
LAB_013e2b62:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_368;
}

