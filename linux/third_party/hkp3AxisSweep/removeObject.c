// hkp3AxisSweep::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e4e60

/* hkp3AxisSweep::removeObject(hkpBroadPhaseHandle*, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::removeObject(hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkArray *param_2)

{
  hkpBpNode *phVar1;
  undefined8 *puVar2;
  uint uVar3;
  hkpBpNode *phVar4;
  ushort *puVar5;
  ushort uVar6;
  ushort *puVar7;
  uint *puVar8;
  long lVar9;
  byte bVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  ushort uVar16;
  int iVar17;
  int local_3c [3];
  
  uVar13 = *(uint *)param_1;
  uVar3 = *(uint *)(this + 0xb8);
  phVar1 = (hkpBpNode *)(*(long *)(this + 0xb0) + (long)(int)uVar13 * 0x18);
  local_3c[0] = (uVar3 >> 5) * 4 + 0x20;
  puVar8 = (uint *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                             (&hkContainerTempAllocator::s_alloc,local_3c);
  uVar6 = (ushort)uVar13;
  iVar17 = local_3c[0] + 3;
  if (-1 < local_3c[0]) {
    iVar17 = local_3c[0];
  }
  iVar17 = iVar17 >> 2;
  uVar12 = (uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(phVar1 + 8) * 4);
  if (iVar17 == 0) {
    setBitsBasedOnXInterval(this,uVar3,uVar12,phVar1,uVar6,puVar8);
    querySingleAabbRemoveObject(this,param_1,uVar13,puVar8,phVar1,param_2);
  }
  else {
    setBitsBasedOnXInterval(this,uVar3,uVar12,phVar1,uVar6,puVar8);
    querySingleAabbRemoveObject(this,param_1,uVar13,puVar8,phVar1,param_2);
    if (-1 < iVar17) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,puVar8,iVar17 * 4);
    }
  }
  phVar4 = *(hkpBpNode **)(this + 0xb0);
  hkpBpAxis::remove((hkpBpAxis *)(this + 0xc0),(uint)*(ushort *)(phVar1 + 8),
                    (uint)*(ushort *)(phVar1 + 10));
  hkpBpAxis::remove((hkpBpAxis *)(this + 0xd0),(uint)*(ushort *)phVar1,(uint)*(ushort *)(phVar1 + 4)
                   );
  hkpBpAxis::remove((hkpBpAxis *)(this + 0xe0),(uint)*(ushort *)(phVar1 + 2),
                    (uint)*(ushort *)(phVar1 + 6));
  uVar12 = uVar3 - 1;
  updateNodesAfterDelete(this,phVar4,uVar3,phVar1);
  if (uVar13 < uVar12) {
    puVar2 = (undefined8 *)(*(long *)(this + 0xb0) + (long)(int)uVar12 * 0x18);
    *(undefined8 *)phVar1 = *puVar2;
    *(undefined8 *)(phVar1 + 8) = puVar2[1];
    *(undefined8 *)(phVar1 + 0x10) = puVar2[2];
    *(ushort *)(*(long *)(this + 0xc0) + 2 + (ulong)*(ushort *)(phVar1 + 8) * 4) = uVar6;
    *(ushort *)(*(long *)(this + 0xc0) + 2 + (ulong)*(ushort *)(phVar1 + 10) * 4) = uVar6;
    if ((*(ulong *)(phVar1 + 0x10) & 1) == 0) {
      *(ushort *)(*(long *)(this + 0xd0) + 2 + (ulong)*(ushort *)phVar1 * 4) = uVar6;
      *(ushort *)(*(long *)(this + 0xd0) + 2 + (ulong)*(ushort *)(phVar1 + 4) * 4) = uVar6;
      *(ushort *)(*(long *)(this + 0xe0) + 2 + (ulong)*(ushort *)(phVar1 + 2) * 4) = uVar6;
      *(ushort *)(*(long *)(this + 0xe0) + 2 + (ulong)*(ushort *)(phVar1 + 6) * 4) = uVar6;
      **(uint **)(phVar1 + 0x10) = uVar13;
    }
    else {
      *(ushort *)(*(long *)(this + 0xf8) + (*(ulong *)(phVar1 + 0x10) & 0xfffffffffffffffe)) = uVar6
      ;
    }
    if ((*(int *)(this + 0xf0) != 0) && (((byte)phVar1[0x10] & 1) == 0)) {
      bVar10 = 0x10 - (char)*(undefined4 *)(this + 0xf4);
      iVar17 = (int)(uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(phVar1 + 8) * 4)
               >> (bVar10 & 0x1f);
      if (0 < iVar17) {
        iVar17 = iVar17 - (uint)(*(ushort *)(phVar1 + 8) <
                                *(ushort *)
                                 (*(long *)(this + 0xb0) +
                                  (ulong)*(ushort *)
                                          (*(long *)(this + 0xf8) + ((long)iVar17 * 3 + -3) * 8) *
                                  0x18 + 10));
      }
      iVar15 = (int)(uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(phVar1 + 10) * 4)
               >> (bVar10 & 0x1f);
      if (iVar17 < iVar15) {
        uVar16 = (short)uVar3 - 1;
        lVar14 = (long)iVar17 * 0x18;
        do {
          lVar9 = *(long *)(this + 0xf8) + lVar14;
          if (*(int *)(lVar9 + 0x10) < 1) {
            puVar11 = (ushort *)(*(long *)(lVar9 + 8) + -2);
          }
          else {
            puVar5 = *(ushort **)(lVar9 + 8);
            if (*puVar5 == uVar16) {
              puVar11 = puVar5;
            }
            else {
              puVar7 = puVar5 + 1;
              do {
                puVar11 = puVar7;
                if (puVar11 == puVar5 + 1 + (*(int *)(lVar9 + 0x10) - 1)) {
                  puVar11 = puVar5 + -1;
                  break;
                }
                puVar7 = puVar11 + 1;
              } while (*puVar11 != uVar16);
            }
          }
          lVar14 = lVar14 + 0x18;
          *puVar11 = uVar6;
        } while (lVar14 != ((long)iVar17 + 1 + (ulong)(uint)((iVar15 + -1) - iVar17)) * 0x18);
      }
    }
    _fixDeterministicOrderAfterNodeIdWasDecreased(this,uVar13);
  }
  if ((int)(*(uint *)(this + 0xbc) & 0x3fffffff) < (int)uVar12) {
    uVar13 = (*(uint *)(this + 0xbc) & 0x3fffffff) * 2;
    if ((int)uVar13 <= (int)uVar12) {
      uVar13 = uVar12;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,uVar13,0x18);
  }
  *(uint *)(this + 0xb8) = uVar12;
  return;
}

