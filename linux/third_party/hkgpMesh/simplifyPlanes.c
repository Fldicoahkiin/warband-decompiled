// hkgpMesh::simplifyPlanes(bool)  Linux 0x13e1190

/* hkgpMesh::simplifyPlanes(bool) */

void __thiscall hkgpMesh::simplifyPlanes(hkgpMesh *this,bool param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  byte bVar4;
  int iVar5;
  hkOstream *phVar6;
  float *pfVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  long *plVar17;
  long in_FS_OFFSET;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int local_390;
  undefined4 uStack_36c;
  undefined8 local_368;
  uint local_360;
  undefined4 local_35c;
  long *local_358;
  uint local_350;
  uint local_34c;
  long local_348 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(this + 0x38);
  local_390 = 0;
  do {
    plVar10 = *(long **)(this + 0x30);
    local_350 = 0;
    local_358 = plVar10;
    if (plVar10 == (long *)0x0) goto LAB_013e1370;
    lVar12 = plVar10[3];
    lVar3 = plVar10[2];
    if (*(float *)(lVar3 + 0x20) < *(float *)(lVar12 + 0x20)) goto LAB_013e1370;
    if (*(float *)(lVar3 + 0x20) <= *(float *)(lVar12 + 0x20)) {
      if (*(float *)(lVar3 + 0x24) < *(float *)(lVar12 + 0x24)) goto LAB_013e1370;
      if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar12 + 0x24)) {
        if (*(float *)(lVar3 + 0x28) < *(float *)(lVar12 + 0x28)) goto LAB_013e1370;
        if (*(float *)(lVar3 + 0x28) <= *(float *)(lVar12 + 0x28)) goto LAB_013e1370;
      }
    }
    uVar15 = 0;
    if ((plVar10[5] & 0xfffffffffffffffcU) != 0) {
      hkgpAbstractMesh<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkContainerHeapAllocator>
      ::EdgeIterator::next((EdgeIterator *)&local_358);
      uVar15 = (ulong)local_350;
      plVar10 = local_358;
    }
LAB_013e1268:
    if (plVar10 != (long *)0x0) {
LAB_013e1278:
      iVar13 = (int)uVar15;
      if ((plVar10[(long)iVar13 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013e1600;
      local_350 = 0;
      local_34c = 0x80000010;
      uVar9 = uVar15;
      plVar17 = plVar10;
      local_358 = local_348;
      while( true ) {
        local_358[(long)(int)local_350 * 2] = (long)plVar17;
        *(int *)(local_358 + (long)(int)local_350 * 2 + 1) = (int)uVar9;
        local_350 = local_350 + 1;
        uVar9 = plVar17[(ulong)(0x12 >> ((char)uVar9 * '\x02' & 0x1fU) & 3) + 5];
        plVar17 = (long *)(uVar9 & 0xfffffffffffffffc);
        if (plVar17 == (long *)0x0) break;
        if (uVar9 == (long)plVar10 + uVar15) {
          uVar9 = plVar10[(long)iVar13 + 5] & 0xfffffffffffffffc;
          goto LAB_013e145a;
        }
        uVar9 = (ulong)((uint)uVar9 & 3);
        if ((local_34c & 0x3fffffff) == local_350) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
        }
      }
      bVar4 = (byte)plVar10[(long)iVar13 + 5];
      uVar9 = plVar10[(long)iVar13 + 5] & 0xfffffffffffffffc;
      if (uVar9 == 0) {
        uVar9 = 0;
      }
      else {
        do {
          uVar14 = 9 >> (bVar4 & 3) * '\x02' & 3;
          if ((local_34c & 0x3fffffff) == local_350) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_358,0x10);
          }
          local_358[(long)(int)local_350 * 2] = uVar9;
          *(uint *)(local_358 + (long)(int)local_350 * 2 + 1) = uVar14;
          local_350 = local_350 + 1;
          uVar9 = *(ulong *)(uVar9 + 0x28 + (long)(int)uVar14 * 8);
          bVar4 = (byte)uVar9;
          uVar9 = uVar9 & 0xfffffffffffffffc;
        } while (uVar9 != 0);
        uVar9 = plVar10[(long)iVar13 + 5] & 0xfffffffffffffffc;
      }
LAB_013e145a:
      iVar8 = *(int *)(uVar9 + 0x54);
      local_360 = 0;
      iVar2 = *(int *)((long)plVar10 + 0x54);
      local_35c = 0xffffffff;
      lVar12 = 0;
      iVar16 = 0;
      local_368 = 0;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_368
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x10);
      if (0 < (int)local_350) {
        do {
          while (iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                         *)&local_368,
                                        (long)*(int *)(*(long *)((long)local_358 + lVar12) + 0x54),0
                                       ), iVar5 != 0) {
            iVar16 = iVar16 + 1;
            lVar12 = lVar12 + 0x10;
            if ((int)local_350 <= iVar16) goto LAB_013e150e;
          }
          iVar16 = iVar16 + 1;
          plVar17 = (long *)((long)local_358 + lVar12);
          lVar12 = lVar12 + 0x10;
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_368,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (long)*(int *)(*plVar17 + 0x54),1);
        } while (iVar16 < (int)local_350);
      }
LAB_013e150e:
      uVar14 = local_360;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_368
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_368
                );
      bVar18 = (uVar14 & 0x7fffffff) == 2;
      if (iVar2 == iVar8) {
        bVar18 = (uVar14 & 0x7fffffff) == 1;
      }
      if ((int)local_350 < 1) {
LAB_013e1805:
        if (bVar18) {
          lVar12 = plVar10[(ulong)(9 >> ((char)uVar15 * '\x02' & 0x1fU) & 3) + 2];
          if (0 < (int)local_350) {
            plVar17 = local_358;
            do {
              plVar11 = (long *)*plVar17;
              if ((plVar11 != plVar10) &&
                 (plVar11 != (long *)(plVar10[(long)iVar13 + 5] & 0xfffffffffffffffcU))) {
                uVar14 = 9 >> ((char)plVar17[1] * '\x02' & 0x1fU) & 3;
                lVar3 = plVar11[(long)(int)uVar14 + 2];
                fVar22 = *(float *)(lVar3 + 0x20) - *(float *)(lVar12 + 0x20);
                fVar23 = *(float *)(lVar3 + 0x24) - *(float *)(lVar12 + 0x24);
                fVar24 = *(float *)(lVar3 + 0x28) - *(float *)(lVar12 + 0x28);
                lVar3 = plVar11[(ulong)(9 >> (char)uVar14 * '\x02' & 3) + 2];
                fVar19 = *(float *)(lVar3 + 0x20) - *(float *)(lVar12 + 0x20);
                fVar20 = *(float *)(lVar3 + 0x24) - *(float *)(lVar12 + 0x24);
                fVar21 = *(float *)(lVar3 + 0x28) - *(float *)(lVar12 + 0x28);
                pfVar7 = (float *)((long)*(int *)((long)plVar11 + 0x54) * 0x10 +
                                  *(long *)(this + 0x60));
                if ((fVar20 * fVar22 - fVar23 * fVar19) * pfVar7[2] +
                    (fVar19 * fVar24 - fVar22 * fVar21) * pfVar7[1] +
                    (fVar21 * fVar23 - fVar24 * fVar20) * *pfVar7 <= (float)0x34000000)
                goto LAB_013e15c8;
              }
              plVar17 = plVar17 + 2;
            } while (plVar17 != local_358 + (ulong)(local_350 - 1) * 2 + 2);
          }
          plVar17 = plVar10;
          do {
            if (plVar10 == plVar17) {
              plVar17 = plVar10;
            }
            else if ((long *)(plVar10[(long)iVar13 + 5] & 0xfffffffffffffffcU) != plVar17)
            goto LAB_013e194a;
LAB_013e1978:
            do {
              uVar14 = 9 >> ((char)uVar15 * '\x02' & 0x1fU) & 3;
              uVar15 = (ulong)uVar14;
              if (uVar14 == 0) {
                plVar17 = (long *)*plVar17;
              }
              else {
                lVar12 = plVar17[(long)(int)uVar14 + 2];
                lVar3 = plVar17[(ulong)(9 >> (char)uVar14 * '\x02' & 3) + 2];
                fVar19 = *(float *)(lVar12 + 0x20);
                fVar20 = *(float *)(lVar3 + 0x20);
                if (fVar19 < fVar20) break;
                if (fVar20 < fVar19) {
LAB_013e1a59:
                  if ((plVar17[(long)(int)uVar14 + 5] & 0xfffffffffffffffcU) != 0)
                  goto LAB_013e1978;
                  if (fVar19 <= fVar20) goto LAB_013e1a6d;
                }
                else {
                  if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar12 + 0x24)) {
                    if (*(float *)(lVar12 + 0x24) <= *(float *)(lVar3 + 0x24)) {
                      if ((*(float *)(lVar12 + 0x28) < *(float *)(lVar3 + 0x28)) ||
                         (*(float *)(lVar12 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013e1a6d;
                    }
                    goto LAB_013e1a59;
                  }
LAB_013e1a6d:
                  if (*(float *)(lVar12 + 0x24) < *(float *)(lVar3 + 0x24)) break;
                  if (*(float *)(lVar12 + 0x24) <= *(float *)(lVar3 + 0x24)) {
                    if ((*(float *)(lVar12 + 0x28) < *(float *)(lVar3 + 0x28)) ||
                       (*(float *)(lVar12 + 0x28) <= *(float *)(lVar3 + 0x28))) break;
                  }
                }
                if ((plVar17[(long)(int)uVar14 + 5] & 0xfffffffffffffffcU) == 0) break;
                plVar17 = (long *)*plVar17;
              }
              if (plVar17 == (long *)0x0) {
                uVar15 = 0;
                goto LAB_013e194a;
              }
              lVar12 = plVar17[3];
              lVar3 = plVar17[2];
              if (*(float *)(lVar3 + 0x20) < *(float *)(lVar12 + 0x20)) {
LAB_013e1ac8:
                uVar15 = 0;
                break;
              }
              if (*(float *)(lVar3 + 0x20) <= *(float *)(lVar12 + 0x20)) {
                if (*(float *)(lVar3 + 0x24) < *(float *)(lVar12 + 0x24)) goto LAB_013e1ac8;
                if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar12 + 0x24)) {
                  if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar12 + 0x28)) ||
                     (*(float *)(lVar3 + 0x28) <= *(float *)(lVar12 + 0x28))) goto LAB_013e1ac8;
                }
              }
              uVar15 = 0;
            } while ((plVar17[5] & 0xfffffffffffffffcU) != 0);
          } while( true );
        }
      }
      else {
        iVar8 = (int)local_358[1];
        lVar12 = *local_358;
        if ((*(ulong *)(lVar12 + 0x28 + (long)iVar8 * 8) & 0xfffffffffffffffc) != 0) {
          plVar17 = local_358 + 2;
          plVar11 = plVar17 + (ulong)(local_350 - 1) * 2;
          do {
            if ((*(ulong *)(lVar12 + 0x28 + (ulong)(9 >> ((char)iVar8 * '\x02' & 0x1fU) & 3) * 8) &
                0xfffffffffffffffc) == 0) break;
            if (plVar17 == plVar11) goto LAB_013e1805;
            iVar8 = (int)plVar17[1];
            lVar12 = *plVar17;
            plVar17 = plVar17 + 2;
          } while ((*(ulong *)(lVar12 + 0x28 + (long)iVar8 * 8) & 0xfffffffffffffffc) != 0);
        }
      }
      goto LAB_013e15c8;
    }
LAB_013e1380:
    local_390 = local_390 + 1;
    if (local_390 == 1) {
      if ((param_1) && (iVar1 != *(int *)(this + 0x38))) {
        hkErrStream::hkErrStream((hkErrStream *)&local_358,local_248,0x200);
        iVar13 = *(int *)(this + 0x38);
        phVar6 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_358,"Planes simplify: ");
        phVar6 = (hkOstream *)hkOstream::operator<<(phVar6,iVar1);
        phVar6 = (hkOstream *)hkOstream::operator<<(phVar6," => ");
        hkOstream::operator<<(phVar6,iVar13);
        hkErrorFwd::messageReport(-1,local_248,"GeometryProcessing/Mesh/hkgpMesh.cpp",0xcb2);
        hkErrStream::~hkErrStream((hkErrStream *)&local_358);
      }
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
LAB_013e194a:
  collapseEdge(this,plVar10,CONCAT44(uStack_36c,iVar13),0);
  local_390 = -1;
  plVar10 = plVar17;
LAB_013e15c8:
  local_350 = 0;
  if (-1 < (int)local_34c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_358,local_34c << 4);
  }
  if (plVar10 != (long *)0x0) {
LAB_013e1600:
    uVar14 = 9 >> ((char)uVar15 * '\x02' & 0x1fU) & 3;
    uVar15 = (ulong)uVar14;
    if (uVar14 == 0) goto LAB_013e1615;
    lVar12 = plVar10[(long)(int)uVar14 + 2];
    lVar3 = plVar10[(ulong)(9 >> (char)uVar14 * '\x02' & 3) + 2];
    fVar19 = *(float *)(lVar12 + 0x20);
    fVar20 = *(float *)(lVar3 + 0x20);
    if (fVar20 <= fVar19) {
      if (fVar20 < fVar19) goto LAB_013e17a9;
      if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar12 + 0x24)) {
        if (*(float *)(lVar12 + 0x24) <= *(float *)(lVar3 + 0x24)) {
          if ((*(float *)(lVar12 + 0x28) < *(float *)(lVar3 + 0x28)) ||
             (*(float *)(lVar12 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013e17bd;
        }
        goto LAB_013e17a9;
      }
      goto LAB_013e17bd;
    }
    goto LAB_013e1268;
  }
  goto LAB_013e1380;
LAB_013e17a9:
  if ((plVar10[(long)(int)uVar14 + 5] & 0xfffffffffffffffcU) == 0) {
    if (fVar19 <= fVar20) {
LAB_013e17bd:
      if (*(float *)(lVar12 + 0x24) < *(float *)(lVar3 + 0x24)) goto LAB_013e1268;
      if (*(float *)(lVar12 + 0x24) <= *(float *)(lVar3 + 0x24)) {
        if ((*(float *)(lVar12 + 0x28) < *(float *)(lVar3 + 0x28)) ||
           (*(float *)(lVar12 + 0x28) <= *(float *)(lVar3 + 0x28))) goto LAB_013e1268;
      }
    }
    if ((plVar10[(long)(int)uVar14 + 5] & 0xfffffffffffffffcU) == 0) goto LAB_013e1268;
LAB_013e1615:
    plVar10 = (long *)*plVar10;
    if (plVar10 == (long *)0x0) goto LAB_013e1380;
    lVar12 = plVar10[3];
    lVar3 = plVar10[2];
    if (*(float *)(lVar3 + 0x20) < *(float *)(lVar12 + 0x20)) goto LAB_013e1370;
    if (*(float *)(lVar3 + 0x20) <= *(float *)(lVar12 + 0x20)) {
      if (*(float *)(lVar3 + 0x24) < *(float *)(lVar12 + 0x24)) goto LAB_013e1370;
      if (*(float *)(lVar3 + 0x24) <= *(float *)(lVar12 + 0x24)) {
        if ((*(float *)(lVar3 + 0x28) < *(float *)(lVar12 + 0x28)) ||
           (*(float *)(lVar3 + 0x28) <= *(float *)(lVar12 + 0x28))) goto LAB_013e1370;
      }
    }
    uVar15 = 0;
    if ((plVar10[5] & 0xfffffffffffffffcU) == 0) goto LAB_013e1268;
  }
  goto LAB_013e1600;
LAB_013e1370:
  uVar15 = 0;
  if (plVar10 == (long *)0x0) goto LAB_013e1380;
  goto LAB_013e1278;
}

