// hkgpConvexHullImpl::clearHorizon(hkgpConvexHullImpl::Vertex const&, hkgpConvexHullImpl::Edge const&, hkgpConvexHullImpl::Edge&)  Linux 0x13d0ef0

/* hkgpConvexHullImpl::clearHorizon(hkgpConvexHullImpl::Vertex const&, hkgpConvexHullImpl::Edge
   const&, hkgpConvexHullImpl::Edge&) */

void __thiscall
hkgpConvexHullImpl::clearHorizon
          (hkgpConvexHullImpl *this,Vertex *param_1,Edge *param_2,Edge *param_3)

{
  int *piVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  sbyte sVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  uint uVar12;
  ulong local_48;
  uint local_40;
  
  lVar4 = *(long *)param_2;
  if (lVar4 == 0) {
    return;
  }
  if (*(int *)(lVar4 + 0x60) == *(int *)(this + 0x1e4)) {
    return;
  }
  *(int *)(lVar4 + 0x60) = *(int *)(this + 0x1e4);
  lVar4 = *(long *)param_2;
  if ((long)*(int *)(param_1 + 0x28) * (long)*(int *)(lVar4 + 0x48) +
      (long)*(int *)(param_1 + 0x20) * (long)*(int *)(lVar4 + 0x40) +
      (long)*(int *)(param_1 + 0x24) * (long)*(int *)(lVar4 + 0x44) + *(long *)(lVar4 + 0x50) < 0) {
    *(long *)param_3 = lVar4;
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_2 + 8);
    return;
  }
  lVar9 = (long)*(int *)(param_2 + 8);
  uVar10 = *(ulong *)(lVar4 + 0x28 + (long)*(int *)(param_2 + 8) * 8);
  plVar11 = (long *)(uVar10 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && ((int)plVar11[0xc] != *(int *)(this + 0x1e4))) {
    *(int *)(plVar11 + 0xc) = *(int *)(this + 0x1e4);
    uVar12 = (uint)uVar10 & 3;
    if ((long)*(int *)(param_1 + 0x28) * (long)(int)plVar11[9] +
        (long)*(int *)(param_1 + 0x20) * (long)(int)plVar11[8] +
        (long)*(int *)(param_1 + 0x24) * (long)*(int *)((long)plVar11 + 0x44) + plVar11[10] < 0) {
      *(long **)param_3 = plVar11;
      *(uint *)(param_3 + 8) = uVar12;
    }
    else {
      sVar5 = (char)uVar12 * '\x02';
      local_40 = (uint)plVar11[(long)(int)uVar12 + 5] & 3;
      local_48 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar10 = (ulong)(9 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar10 + 5] & 3;
      local_48 = plVar11[uVar10 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar8 = (ulong)(0x12 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar8 + 5] & 3;
      local_48 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar7 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      if (uVar7 != 0) {
        *(undefined8 *)(uVar7 + 0x28 + (ulong)((uint)plVar11[(long)(int)uVar12 + 5] & 3) * 8) = 0;
      }
      plVar11[(long)(int)uVar12 + 5] = 0;
      uVar7 = plVar11[uVar10 + 5] & 0xfffffffffffffffc;
      if (uVar7 != 0) {
        *(undefined8 *)(uVar7 + 0x28 + (ulong)((uint)plVar11[uVar10 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar10 + 5] = 0;
      uVar10 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[uVar8 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar8 + 5] = 0;
      piVar1 = (int *)(plVar11[2] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[2];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[3] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[3];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[4] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[4];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      lVar4 = *plVar11;
      plVar2 = (long *)plVar11[1];
      if (lVar4 != 0) {
        *(long **)(lVar4 + 8) = plVar2;
      }
      if (plVar2 == (long *)0x0) {
        *(long *)(this + 0x48) = lVar4;
      }
      else {
        *plVar2 = lVar4;
      }
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      lVar4 = plVar11[0xe];
      piVar1 = (int *)(lVar4 + 0x1018);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(long *)(lVar4 + 0x1008) == 0) {
          *(undefined8 *)(this + 0x40) = *(undefined8 *)(lVar4 + 0x1010);
        }
        else {
          *(undefined8 *)(*(long *)(lVar4 + 0x1008) + 0x1010) = *(undefined8 *)(lVar4 + 0x1010);
        }
        if (*(long *)(lVar4 + 0x1010) != 0) {
          *(undefined8 *)(*(long *)(lVar4 + 0x1010) + 0x1008) = *(undefined8 *)(lVar4 + 0x1008);
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,lVar4,0x1020);
        lVar4 = *(long *)param_2;
        lVar9 = (long)*(int *)(param_2 + 8);
        goto LAB_013d115c;
      }
    }
    lVar4 = *(long *)param_2;
    lVar9 = (long)*(int *)(param_2 + 8);
  }
LAB_013d115c:
  bVar6 = (char)lVar9 * '\x02';
  uVar10 = *(ulong *)(lVar4 + 0x28 + (ulong)(9 >> (bVar6 & 0x1f) & 3) * 8);
  plVar11 = (long *)(uVar10 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && ((int)plVar11[0xc] != *(int *)(this + 0x1e4))) {
    *(int *)(plVar11 + 0xc) = *(int *)(this + 0x1e4);
    uVar12 = (uint)uVar10 & 3;
    if ((long)*(int *)(param_1 + 0x28) * (long)(int)plVar11[9] +
        (long)*(int *)(param_1 + 0x20) * (long)(int)plVar11[8] +
        (long)*(int *)(param_1 + 0x24) * (long)*(int *)((long)plVar11 + 0x44) + plVar11[10] < 0) {
      *(long **)param_3 = plVar11;
      *(uint *)(param_3 + 8) = uVar12;
    }
    else {
      sVar5 = (char)uVar12 * '\x02';
      local_40 = (uint)plVar11[(long)(int)uVar12 + 5] & 3;
      local_48 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar7 = (ulong)(9 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar7 + 5] & 3;
      local_48 = plVar11[uVar7 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar8 = (ulong)(0x12 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar8 + 5] & 3;
      local_48 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar10 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[(long)(int)uVar12 + 5] & 3) * 8) = 0;
      }
      plVar11[(long)(int)uVar12 + 5] = 0;
      uVar10 = plVar11[uVar7 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[uVar7 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar7 + 5] = 0;
      uVar10 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[uVar8 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar8 + 5] = 0;
      piVar1 = (int *)(plVar11[2] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[2];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[3] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[3];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[4] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[4];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      lVar4 = *plVar11;
      plVar2 = (long *)plVar11[1];
      if (lVar4 != 0) {
        *(long **)(lVar4 + 8) = plVar2;
      }
      if (plVar2 == (long *)0x0) {
        *(long *)(this + 0x48) = lVar4;
      }
      else {
        *plVar2 = lVar4;
      }
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      lVar4 = plVar11[0xe];
      piVar1 = (int *)(lVar4 + 0x1018);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(long *)(lVar4 + 0x1008) == 0) {
          *(undefined8 *)(this + 0x40) = *(undefined8 *)(lVar4 + 0x1010);
        }
        else {
          *(undefined8 *)(*(long *)(lVar4 + 0x1008) + 0x1010) = *(undefined8 *)(lVar4 + 0x1010);
        }
        if (*(long *)(lVar4 + 0x1010) != 0) {
          *(undefined8 *)(*(long *)(lVar4 + 0x1010) + 0x1008) = *(undefined8 *)(lVar4 + 0x1008);
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,lVar4,0x1020);
        lVar9 = (long)*(int *)(param_2 + 8);
        lVar4 = *(long *)param_2;
        bVar6 = (char)*(int *)(param_2 + 8) * '\x02';
        goto LAB_013d136c;
      }
    }
    lVar9 = (long)*(int *)(param_2 + 8);
    lVar4 = *(long *)param_2;
    bVar6 = (char)*(int *)(param_2 + 8) * '\x02';
  }
LAB_013d136c:
  uVar10 = *(ulong *)(lVar4 + 0x28 + (ulong)(0x12 >> (bVar6 & 0x1f) & 3) * 8);
  plVar11 = (long *)(uVar10 & 0xfffffffffffffffc);
  if ((plVar11 != (long *)0x0) && ((int)plVar11[0xc] != *(int *)(this + 0x1e4))) {
    *(int *)(plVar11 + 0xc) = *(int *)(this + 0x1e4);
    uVar12 = (uint)uVar10 & 3;
    if ((long)*(int *)(param_1 + 0x28) * (long)(int)plVar11[9] +
        (long)*(int *)(param_1 + 0x20) * (long)(int)plVar11[8] +
        (long)*(int *)(param_1 + 0x24) * (long)*(int *)((long)plVar11 + 0x44) + plVar11[10] < 0) {
      *(long **)param_3 = plVar11;
      *(uint *)(param_3 + 8) = uVar12;
    }
    else {
      sVar5 = (char)uVar12 * '\x02';
      local_40 = (uint)plVar11[(long)(int)uVar12 + 5] & 3;
      local_48 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar7 = (ulong)(9 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar7 + 5] & 3;
      local_48 = plVar11[uVar7 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar8 = (ulong)(0x12 >> sVar5 & 3);
      local_40 = (uint)plVar11[uVar8 + 5] & 3;
      local_48 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      clearHorizon(this,param_1,(Edge *)&local_48,param_3);
      uVar10 = plVar11[(long)(int)uVar12 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[(long)(int)uVar12 + 5] & 3) * 8) = 0;
      }
      plVar11[(long)(int)uVar12 + 5] = 0;
      uVar10 = plVar11[uVar7 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[uVar7 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar7 + 5] = 0;
      uVar10 = plVar11[uVar8 + 5] & 0xfffffffffffffffc;
      if (uVar10 != 0) {
        *(undefined8 *)(uVar10 + 0x28 + (ulong)((uint)plVar11[uVar8 + 5] & 3) * 8) = 0;
      }
      plVar11[uVar8 + 5] = 0;
      piVar1 = (int *)(plVar11[2] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[2];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[3] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[3];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      piVar1 = (int *)(plVar11[4] + 0x30);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        plVar2 = (long *)plVar11[4];
        lVar4 = *plVar2;
        plVar3 = (long *)plVar2[1];
        if (lVar4 != 0) {
          *(long **)(lVar4 + 8) = plVar3;
        }
        if (plVar3 == (long *)0x0) {
          *(long *)(this + 0x30) = lVar4;
        }
        else {
          *plVar3 = lVar4;
        }
        *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
        lVar4 = plVar2[8];
        piVar1 = (int *)(lVar4 + 0xa18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          if (*(long *)(lVar4 + 0xa08) == 0) {
            *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
          }
          else {
            *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
          }
          if (*(long *)(lVar4 + 0xa10) != 0) {
            *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
          }
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                    (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
        }
      }
      lVar4 = *plVar11;
      plVar2 = (long *)plVar11[1];
      if (lVar4 != 0) {
        *(long **)(lVar4 + 8) = plVar2;
      }
      if (plVar2 == (long *)0x0) {
        *(long *)(this + 0x48) = lVar4;
      }
      else {
        *plVar2 = lVar4;
      }
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      lVar4 = plVar11[0xe];
      piVar1 = (int *)(lVar4 + 0x1018);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(long *)(lVar4 + 0x1008) == 0) {
          *(undefined8 *)(this + 0x40) = *(undefined8 *)(lVar4 + 0x1010);
        }
        else {
          *(undefined8 *)(*(long *)(lVar4 + 0x1008) + 0x1010) = *(undefined8 *)(lVar4 + 0x1010);
        }
        if (*(long *)(lVar4 + 0x1010) != 0) {
          *(undefined8 *)(*(long *)(lVar4 + 0x1010) + 0x1008) = *(undefined8 *)(lVar4 + 0x1008);
        }
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,lVar4,0x1020);
        lVar4 = *(long *)param_2;
        lVar9 = (long)*(int *)(param_2 + 8);
        goto LAB_013d157a;
      }
    }
    lVar4 = *(long *)param_2;
    lVar9 = (long)*(int *)(param_2 + 8);
  }
LAB_013d157a:
  uVar10 = *(ulong *)(lVar4 + 0x28 + (long)(int)lVar9 * 8);
  uVar7 = uVar10 & 0xfffffffffffffffc;
  if (uVar7 != 0) {
    *(undefined8 *)(uVar7 + 0x28 + (ulong)((uint)uVar10 & 3) * 8) = 0;
    lVar9 = (long)*(int *)(param_2 + 8);
    lVar4 = *(long *)param_2;
  }
  *(undefined8 *)(lVar4 + 0x28 + lVar9 * 8) = 0;
  lVar4 = *(long *)param_2;
  uVar7 = (ulong)(9 >> ((char)*(undefined4 *)(param_2 + 8) * '\x02' & 0x1fU) & 3);
  uVar10 = *(ulong *)(lVar4 + 0x28 + uVar7 * 8);
  uVar8 = uVar10 & 0xfffffffffffffffc;
  if (uVar8 != 0) {
    *(undefined8 *)(uVar8 + 0x28 + (ulong)((uint)uVar10 & 3) * 8) = 0;
  }
  *(undefined8 *)(lVar4 + 0x28 + uVar7 * 8) = 0;
  lVar4 = *(long *)param_2;
  uVar7 = (ulong)(0x12 >> ((char)*(undefined4 *)(param_2 + 8) * '\x02' & 0x1fU) & 3);
  uVar10 = *(ulong *)(lVar4 + 0x28 + uVar7 * 8);
  uVar8 = uVar10 & 0xfffffffffffffffc;
  if (uVar8 != 0) {
    *(undefined8 *)(uVar8 + 0x28 + (ulong)((uint)uVar10 & 3) * 8) = 0;
  }
  *(undefined8 *)(lVar4 + 0x28 + uVar7 * 8) = 0;
  plVar11 = *(long **)param_2;
  piVar1 = (int *)(plVar11[2] + 0x30);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    plVar2 = (long *)plVar11[2];
    lVar4 = *plVar2;
    plVar3 = (long *)plVar2[1];
    if (lVar4 != 0) {
      *(long **)(lVar4 + 8) = plVar3;
    }
    if (plVar3 == (long *)0x0) {
      *(long *)(this + 0x30) = lVar4;
    }
    else {
      *plVar3 = lVar4;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    lVar4 = plVar2[8];
    piVar1 = (int *)(lVar4 + 0xa18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar4 + 0xa08) == 0) {
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
      }
      else {
        *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
      }
      if (*(long *)(lVar4 + 0xa10) != 0) {
        *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
    }
  }
  piVar1 = (int *)(plVar11[3] + 0x30);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    plVar2 = (long *)plVar11[3];
    lVar4 = *plVar2;
    plVar3 = (long *)plVar2[1];
    if (lVar4 != 0) {
      *(long **)(lVar4 + 8) = plVar3;
    }
    if (plVar3 == (long *)0x0) {
      *(long *)(this + 0x30) = lVar4;
    }
    else {
      *plVar3 = lVar4;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    lVar4 = plVar2[8];
    piVar1 = (int *)(lVar4 + 0xa18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar4 + 0xa08) == 0) {
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
      }
      else {
        *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
      }
      if (*(long *)(lVar4 + 0xa10) != 0) {
        *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
    }
  }
  piVar1 = (int *)(plVar11[4] + 0x30);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    plVar2 = (long *)plVar11[4];
    lVar4 = *plVar2;
    plVar3 = (long *)plVar2[1];
    if (lVar4 != 0) {
      *(long **)(lVar4 + 8) = plVar3;
    }
    if (plVar3 == (long *)0x0) {
      *(long *)(this + 0x30) = lVar4;
    }
    else {
      *plVar3 = lVar4;
    }
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    lVar4 = plVar2[8];
    piVar1 = (int *)(lVar4 + 0xa18);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(long *)(lVar4 + 0xa08) == 0) {
        *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar4 + 0xa10);
      }
      else {
        *(undefined8 *)(*(long *)(lVar4 + 0xa08) + 0xa10) = *(undefined8 *)(lVar4 + 0xa10);
      }
      if (*(long *)(lVar4 + 0xa10) != 0) {
        *(undefined8 *)(*(long *)(lVar4 + 0xa10) + 0xa08) = *(undefined8 *)(lVar4 + 0xa08);
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                (&hkContainerHeapAllocator::s_alloc,lVar4,0xa20);
    }
  }
  lVar4 = *plVar11;
  plVar2 = (long *)plVar11[1];
  if (lVar4 != 0) {
    *(long **)(lVar4 + 8) = plVar2;
  }
  if (plVar2 == (long *)0x0) {
    *(long *)(this + 0x48) = lVar4;
  }
  else {
    *plVar2 = lVar4;
  }
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
  lVar4 = plVar11[0xe];
  piVar1 = (int *)(lVar4 + 0x1018);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return;
  }
  if (*(long *)(lVar4 + 0x1008) == 0) {
    *(undefined8 *)(this + 0x40) = *(undefined8 *)(lVar4 + 0x1010);
  }
  else {
    *(undefined8 *)(*(long *)(lVar4 + 0x1008) + 0x1010) = *(undefined8 *)(lVar4 + 0x1010);
  }
  if (*(long *)(lVar4 + 0x1010) != 0) {
    *(undefined8 *)(*(long *)(lVar4 + 0x1010) + 0x1008) = *(undefined8 *)(lVar4 + 0x1008);
  }
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,lVar4,0x1020);
  return;
}

