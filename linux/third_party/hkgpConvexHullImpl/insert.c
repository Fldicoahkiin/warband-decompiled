// hkgpConvexHullImpl::insert(hkgpConvexHullImpl::Vertex const&)  Linux 0x13d2070

/* hkgpConvexHullImpl::insert(hkgpConvexHullImpl::Vertex const&) */

undefined8 __thiscall hkgpConvexHullImpl::insert(hkgpConvexHullImpl *this,Vertex *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  Vertex *pVVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *local_60;
  long *local_58;
  uint local_50;
  ulong local_48;
  uint local_40;
  
  plVar14 = *(long **)(this + 0x48);
  if (plVar14 == (long *)0x0) {
    return 0;
  }
  lVar5 = (long)(int)plVar14[9] * (long)*(int *)(param_1 + 0x28) +
          (long)(int)plVar14[8] * (long)*(int *)(param_1 + 0x20) +
          (long)*(int *)((long)plVar14 + 0x44) * (long)*(int *)(param_1 + 0x24) + plVar14[10];
  while (lVar5 < 1) {
    plVar14 = (long *)*plVar14;
    if (plVar14 == (long *)0x0) {
      return 0;
    }
    lVar5 = (long)*(int *)((long)plVar14 + 0x44) * (long)*(int *)(param_1 + 0x24) +
            (long)*(int *)(plVar14 + 8) * (long)*(int *)(param_1 + 0x20) +
            (long)*(int *)(plVar14 + 9) * (long)*(int *)(param_1 + 0x28) + plVar14[10];
  }
  lVar5 = *(long *)(this + 0x28);
  if ((lVar5 == 0) || (pVVar13 = *(Vertex **)(lVar5 + 0xa00), pVVar13 == (Vertex *)0x0)) {
    lVar5 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar5 != 0) {
      iVar4 = 0x1f;
      plVar9 = (long *)0;
      do {
        lVar6 = (long)iVar4;
        iVar4 = iVar4 + -1;
        plVar10 = (long *)(lVar6 * 0x50 + lVar5);
        *plVar10 = (long)plVar9;
        plVar9 = plVar10;
      } while (iVar4 != -1);
      *(undefined4 *)(lVar5 + 0xa18) = 0;
      *(long **)(lVar5 + 0xa00) = plVar10;
      *(undefined8 *)(lVar5 + 0xa08) = 0;
      *(undefined8 *)(lVar5 + 0xa10) = *(undefined8 *)(this + 0x28);
      *(long *)(this + 0x28) = lVar5;
      if (*(long *)(lVar5 + 0xa10) != 0) {
        *(long *)(*(long *)(lVar5 + 0xa10) + 0xa08) = lVar5;
      }
      pVVar13 = *(Vertex **)(lVar5 + 0xa00);
      goto LAB_013d2126;
    }
    pVVar13 = (Vertex *)0x0;
  }
  else {
LAB_013d2126:
    *(undefined8 *)(lVar5 + 0xa00) = *(undefined8 *)pVVar13;
    *(long *)(pVVar13 + 0x40) = lVar5;
    *(int *)(lVar5 + 0xa18) = *(int *)(lVar5 + 0xa18) + 1;
  }
  *(undefined4 *)(pVVar13 + 0x2c) = 0;
  *(undefined4 *)(pVVar13 + 0x34) = 0xffffffff;
  *(undefined8 *)(pVVar13 + 8) = 0;
  *(undefined8 *)pVVar13 = *(undefined8 *)(this + 0x30);
  if (*(long *)(this + 0x30) != 0) {
    *(Vertex **)(*(long *)(this + 0x30) + 8) = pVVar13;
  }
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  *(Vertex **)(this + 0x30) = pVVar13;
  local_58 = (long *)0x0;
  local_50 = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(pVVar13 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(pVVar13 + 0x18) = uVar3;
  *(undefined8 *)(pVVar13 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined4 *)(pVVar13 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(pVVar13 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(pVVar13 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(pVVar13 + 0x30) = 0;
  *(undefined4 *)(pVVar13 + 0x34) = uVar2;
  iVar4 = *(int *)(this + 0x1e4) + 1;
  *(int *)(this + 0x1e4) = iVar4;
  if (iVar4 == (int)plVar14[0xc]) {
    lVar5 = 0;
    local_50 = 0;
    local_58 = (long *)0x0;
  }
  else {
    *(int *)(plVar14 + 0xc) = iVar4;
    if ((long)*(int *)(pVVar13 + 0x28) * (long)(int)plVar14[9] +
        (long)*(int *)(pVVar13 + 0x20) * (long)(int)plVar14[8] +
        (long)*(int *)(pVVar13 + 0x24) * (long)*(int *)((long)plVar14 + 0x44) + plVar14[10] < 0) {
      lVar5 = 0;
      local_50 = 0;
      local_58 = plVar14;
    }
    else {
      local_40 = (uint)plVar14[5] & 3;
      local_48 = plVar14[5] & 0xfffffffffffffffc;
      clearHorizon(this,pVVar13,(Edge *)&local_48,(Edge *)&local_58);
      local_40 = (uint)plVar14[6] & 3;
      local_48 = plVar14[6] & 0xfffffffffffffffc;
      clearHorizon(this,pVVar13,(Edge *)&local_48,(Edge *)&local_58);
      local_40 = (uint)plVar14[7] & 3;
      local_48 = plVar14[7] & 0xfffffffffffffffc;
      clearHorizon(this,pVVar13,(Edge *)&local_48,(Edge *)&local_58);
      uVar11 = plVar14[5] & 0xfffffffffffffffc;
      if (uVar11 != 0) {
        *(undefined8 *)(uVar11 + 0x28 + (ulong)((uint)plVar14[5] & 3) * 8) = 0;
      }
      plVar14[5] = 0;
      uVar11 = plVar14[6] & 0xfffffffffffffffc;
      if (uVar11 != 0) {
        *(undefined8 *)(uVar11 + 0x28 + (ulong)((uint)plVar14[6] & 3) * 8) = 0;
      }
      plVar14[6] = 0;
      uVar11 = plVar14[7] & 0xfffffffffffffffc;
      if (uVar11 != 0) {
        *(undefined8 *)(uVar11 + 0x28 + (ulong)((uint)plVar14[7] & 3) * 8) = 0;
      }
      plVar14[7] = 0;
      piVar1 = (int *)(plVar14[2] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar9 = (long *)plVar14[2];
        lVar5 = *plVar9;
        plVar10 = (long *)plVar9[1];
        if (lVar5 != 0) {
          *(long **)(lVar5 + 8) = plVar10;
        }
        if (plVar10 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar5;
        }
        else {
          *plVar10 = lVar5;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar5 = plVar9[8];
        piVar1 = (int *)(lVar5 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar5 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar5 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar5 + 0xa08) + 0xa10) = *(undefined8 *)(lVar5 + 0xa10);
          }
          if (*(long *)(lVar5 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar5 + 0xa10) + 0xa08) = *(undefined8 *)(lVar5 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar5,0xa20);
        }
      }
      piVar1 = (int *)(plVar14[3] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar9 = (long *)plVar14[3];
        lVar5 = *plVar9;
        plVar10 = (long *)plVar9[1];
        if (lVar5 != 0) {
          *(long **)(lVar5 + 8) = plVar10;
        }
        if (plVar10 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar5;
        }
        else {
          *plVar10 = lVar5;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar5 = plVar9[8];
        piVar1 = (int *)(lVar5 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar5 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar5 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar5 + 0xa08) + 0xa10) = *(undefined8 *)(lVar5 + 0xa10);
          }
          if (*(long *)(lVar5 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar5 + 0xa10) + 0xa08) = *(undefined8 *)(lVar5 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar5,0xa20);
        }
      }
      piVar1 = (int *)(plVar14[4] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar9 = (long *)plVar14[4];
        lVar5 = *plVar9;
        plVar10 = (long *)plVar9[1];
        if (lVar5 != 0) {
          *(long **)(lVar5 + 8) = plVar10;
        }
        if (plVar10 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar5;
        }
        else {
          *plVar10 = lVar5;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar5 = plVar9[8];
        piVar1 = (int *)(lVar5 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar5 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar5 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar5 + 0xa08) + 0xa10) = *(undefined8 *)(lVar5 + 0xa10);
          }
          if (*(long *)(lVar5 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar5 + 0xa10) + 0xa08) = *(undefined8 *)(lVar5 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar5,0xa20);
        }
      }
      lVar5 = *plVar14;
      plVar9 = (long *)plVar14[1];
      if (lVar5 != 0) {
        *(long **)(lVar5 + 8) = plVar9;
      }
      if (plVar9 == (long *)0x0) {
        *(long *)(this + 0x48) = lVar5;
      }
      else {
        *plVar9 = lVar5;
      }
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      lVar5 = plVar14[0xe];
      piVar1 = (int *)(lVar5 + 0x1018);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(long *)(lVar5 + 0x1008) == 0) {
          *(undefined8 *)(this + 0x40) = *(undefined8 *)(lVar5 + 0x1010);
        }
        else {
          *(undefined8 *)(*(long *)(lVar5 + 0x1008) + 0x1010) = *(undefined8 *)(lVar5 + 0x1010);
        }
        if (*(long *)(lVar5 + 0x1010) != 0) {
          *(undefined8 *)(*(long *)(lVar5 + 0x1010) + 0x1008) = *(undefined8 *)(lVar5 + 0x1008);
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,lVar5,0x1020);
      }
      lVar5 = (long)(int)local_50;
    }
  }
  uVar11 = local_58[lVar5 + 5];
  while ((uVar11 & 0xfffffffffffffffc) != 0) {
    local_50 = 9 >> ((char)local_50 * '\x02' & 0x1fU) & 3;
    uVar11 = local_58[(long)(int)local_50 + 5];
  }
  local_60 = (undefined8 *)0x0;
  lVar5 = (long)local_58 + (ulong)local_50;
  puVar21 = (undefined8 *)0x0;
  while( true ) {
    local_50 = 9 >> ((char)local_50 * '\x02' & 0x1fU) & 3;
    uVar11 = local_58[(long)(int)local_50 + 5];
    plVar14 = (long *)(uVar11 & 0xfffffffffffffffc);
    if ((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) {
      while( true ) {
        local_58 = plVar14;
        local_50 = 9 >> ((byte)uVar11 & 3) * '\x02' & 3;
        uVar11 = local_58[(long)(int)local_50 + 5];
        if ((long *)(uVar11 & 0xfffffffffffffffc) == (long *)0x0) break;
        plVar14 = (long *)(uVar11 & 0xfffffffffffffffc);
      }
    }
    lVar6 = *(long *)(this + 0x40);
    if (lVar5 == (long)local_58 + (ulong)local_50) break;
    if ((lVar6 == 0) || (puVar12 = *(undefined8 **)(lVar6 + 0x1000), puVar12 == (undefined8 *)0x0))
    {
      lVar6 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
      if (lVar6 != 0) {
        iVar4 = 0x1f;
        plVar14 = (long *)0;
        do {
          lVar8 = (long)iVar4;
          iVar4 = iVar4 + -1;
          plVar9 = (long *)(lVar8 * 0x80 + lVar6);
          *plVar9 = (long)plVar14;
          plVar14 = plVar9;
        } while (iVar4 != -1);
        *(undefined4 *)(lVar6 + 0x1018) = 0;
        *(long **)(lVar6 + 0x1000) = plVar9;
        *(undefined8 *)(lVar6 + 0x1008) = 0;
        *(undefined8 *)(lVar6 + 0x1010) = *(undefined8 *)(this + 0x40);
        *(long *)(this + 0x40) = lVar6;
        if (*(long *)(lVar6 + 0x1010) != 0) {
          *(long *)(*(long *)(lVar6 + 0x1010) + 0x1008) = lVar6;
        }
        puVar12 = *(undefined8 **)(lVar6 + 0x1000);
        goto LAB_013d22e5;
      }
      puVar12 = (undefined8 *)0x0;
    }
    else {
LAB_013d22e5:
      *(undefined8 *)(lVar6 + 0x1000) = *puVar12;
      puVar12[0xe] = lVar6;
      *(int *)(lVar6 + 0x1018) = *(int *)(lVar6 + 0x1018) + 1;
    }
    *(undefined4 *)(puVar12 + 0xb) = 0xffffffff;
    *(undefined4 *)((long)puVar12 + 100) = 0xffffffff;
    puVar12[1] = 0;
    *puVar12 = *(undefined8 *)(this + 0x48);
    if (*(long *)(this + 0x48) != 0) {
      *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar12;
    }
    *(undefined8 **)(this + 0x48) = puVar12;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    lVar6 = local_58[(long)(int)local_50 + 2];
    lVar8 = local_58[(ulong)(9 >> ((char)local_50 * '\x02' & 0x1fU) & 3) + 2];
    puVar12[2] = pVVar13;
    *(undefined4 *)(puVar12 + 0xc) = 0;
    puVar12[4] = lVar6;
    *(undefined4 *)((long)puVar12 + 100) = 0xffffffff;
    puVar12[3] = lVar8;
    *(int *)(pVVar13 + 0x30) = *(int *)(pVVar13 + 0x30) + 1;
    *(int *)(lVar8 + 0x30) = *(int *)(lVar8 + 0x30) + 1;
    *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + 1;
    iVar17 = *(int *)(lVar8 + 0x20) - *(int *)(pVVar13 + 0x20);
    iVar4 = *(int *)(pVVar13 + 0x28);
    iVar7 = *(int *)(lVar6 + 0x20) - *(int *)(pVVar13 + 0x20);
    iVar15 = *(int *)(lVar8 + 0x24) - *(int *)(pVVar13 + 0x24);
    iVar19 = *(int *)(lVar8 + 0x28) - iVar4;
    iVar16 = *(int *)(lVar6 + 0x24) - *(int *)(pVVar13 + 0x24);
    iVar18 = *(int *)(lVar6 + 0x28);
    puVar12[10] = 0;
    iVar18 = iVar18 - iVar4;
    iVar20 = iVar19 * iVar7 - iVar18 * iVar17;
    iVar4 = iVar15 * iVar18 - iVar19 * iVar16;
    *(int *)((long)puVar12 + 0x44) = iVar20;
    *(int *)(puVar12 + 8) = iVar4;
    iVar18 = iVar16 * iVar17 - iVar7 * iVar15;
    *(int *)(puVar12 + 9) = iVar18;
    if ((iVar20 != 0 || iVar4 != 0) || iVar18 != 0) {
      puVar12[10] = -((long)*(int *)(pVVar13 + 0x28) * (long)iVar18 +
                     (long)*(int *)(pVVar13 + 0x20) * (long)iVar4 +
                     (long)*(int *)(pVVar13 + 0x24) * (long)iVar20);
    }
    local_58[(long)(int)local_50 + 5] = (long)puVar12 + 1;
    puVar12[6] = (ulong)local_50 + (long)local_58;
    if (puVar21 == (undefined8 *)0x0) {
      local_60 = puVar12;
    }
    else {
      puVar21[5] = (long)puVar12 + 2;
      puVar12[7] = puVar21;
    }
    puVar21 = puVar12;
  }
  if ((lVar6 == 0) || (puVar12 = *(undefined8 **)(lVar6 + 0x1000), puVar12 == (undefined8 *)0x0)) {
    lVar6 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
    if (lVar6 == 0) {
      puVar12 = (undefined8 *)0x0;
      goto LAB_013d2528;
    }
    iVar4 = 0x1f;
    plVar14 = (long *)0;
    do {
      lVar5 = (long)iVar4;
      iVar4 = iVar4 + -1;
      plVar9 = (long *)(lVar5 * 0x80 + lVar6);
      *plVar9 = (long)plVar14;
      plVar14 = plVar9;
    } while (iVar4 != -1);
    *(undefined4 *)(lVar6 + 0x1018) = 0;
    *(long **)(lVar6 + 0x1000) = plVar9;
    *(undefined8 *)(lVar6 + 0x1008) = 0;
    *(undefined8 *)(lVar6 + 0x1010) = *(undefined8 *)(this + 0x40);
    *(long *)(this + 0x40) = lVar6;
    if (*(long *)(lVar6 + 0x1010) != 0) {
      *(long *)(*(long *)(lVar6 + 0x1010) + 0x1008) = lVar6;
    }
    puVar12 = *(undefined8 **)(lVar6 + 0x1000);
  }
  *(undefined8 *)(lVar6 + 0x1000) = *puVar12;
  puVar12[0xe] = lVar6;
  *(int *)(lVar6 + 0x1018) = *(int *)(lVar6 + 0x1018) + 1;
LAB_013d2528:
  *(undefined4 *)(puVar12 + 0xb) = 0xffffffff;
  *(undefined4 *)((long)puVar12 + 100) = 0xffffffff;
  puVar12[1] = 0;
  *puVar12 = *(undefined8 *)(this + 0x48);
  if (*(long *)(this + 0x48) != 0) {
    *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar12;
  }
  *(undefined8 **)(this + 0x48) = puVar12;
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  lVar5 = local_58[(long)(int)local_50 + 2];
  lVar6 = local_58[(ulong)(9 >> ((char)local_50 * '\x02' & 0x1fU) & 3) + 2];
  puVar12[2] = pVVar13;
  *(undefined4 *)(puVar12 + 0xc) = 0;
  *(undefined4 *)((long)puVar12 + 100) = 0xffffffff;
  puVar12[4] = lVar5;
  puVar12[3] = lVar6;
  *(int *)(pVVar13 + 0x30) = *(int *)(pVVar13 + 0x30) + 1;
  *(int *)(lVar6 + 0x30) = *(int *)(lVar6 + 0x30) + 1;
  *(int *)(lVar5 + 0x30) = *(int *)(lVar5 + 0x30) + 1;
  iVar4 = *(int *)(lVar6 + 0x28);
  iVar18 = *(int *)(pVVar13 + 0x24);
  iVar20 = *(int *)(lVar6 + 0x20) - *(int *)(pVVar13 + 0x20);
  iVar7 = *(int *)(pVVar13 + 0x28);
  iVar17 = *(int *)(lVar5 + 0x20) - *(int *)(pVVar13 + 0x20);
  iVar15 = *(int *)(lVar5 + 0x24);
  iVar16 = *(int *)(lVar5 + 0x28);
  iVar19 = *(int *)(lVar6 + 0x24) - iVar18;
  puVar12[10] = 0;
  iVar4 = iVar4 - iVar7;
  iVar15 = iVar15 - iVar18;
  iVar16 = iVar16 - iVar7;
  iVar7 = iVar4 * iVar17 - iVar16 * iVar20;
  *(int *)((long)puVar12 + 0x44) = iVar7;
  iVar18 = iVar19 * iVar16 - iVar4 * iVar15;
  *(int *)(puVar12 + 8) = iVar18;
  iVar4 = iVar20 * iVar15 - iVar17 * iVar19;
  *(int *)(puVar12 + 9) = iVar4;
  if ((iVar7 != 0 || iVar18 != 0) || iVar4 != 0) {
    puVar12[10] = -((long)*(int *)(pVVar13 + 0x20) * (long)iVar18 +
                    (long)*(int *)(pVVar13 + 0x24) * (long)iVar7 +
                   (long)*(int *)(pVVar13 + 0x28) * (long)iVar4);
  }
  local_58[(long)(int)local_50 + 5] = (long)puVar12 + 1;
  puVar12[6] = (long)local_58 + (ulong)local_50;
  puVar21[5] = (long)puVar12 + 2;
  puVar12[7] = puVar21;
  puVar12[5] = (long)local_60 + 2;
  if (local_60 != (undefined8 *)0x0) {
    local_60[7] = puVar12;
  }
  return 1;
}

