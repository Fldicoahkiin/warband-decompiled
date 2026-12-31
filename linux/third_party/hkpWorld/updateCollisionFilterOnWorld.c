// hkpWorld::updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  Linux 0x126e530

/* hkpWorld::updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode,
   hkpUpdateCollectionFilterMode) */

void __thiscall hkpWorld::updateCollisionFilterOnWorld(hkpWorld *this,int param_2,int param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  ushort *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *in_FS_OFFSET;
  long local_198;
  int local_18c;
  long local_188;
  long local_178;
  hkpWorld *local_168 [2];
  long local_158 [2];
  undefined8 local_148;
  uint local_140;
  uint local_13c;
  undefined1 local_138 [264];
  
  puVar5 = local_148;
  if (*(int *)(this + 0xe8) == 0) {
    this[0xf0] = (hkpWorld)0x1;
    lVar12 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar12 + 8);
    if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar1 = "TtUpdateFilterOnWorld";
      uVar4 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
    }
    if (param_2 == 0) {
      lVar12 = 0;
      if (0 < *(int *)(this + 0x48)) {
        do {
          lVar9 = 0;
          iVar8 = 0;
          lVar11 = *(long *)(*(long *)(this + 0x40) + lVar12 * 8);
          if (0 < *(int *)(lVar11 + 0x68)) {
            do {
              iVar8 = iVar8 + 1;
              puVar1 = (undefined8 *)(*(long *)(lVar11 + 0x60) + lVar9);
              lVar9 = lVar9 + 8;
              updateCollisionFilterOnEntity(this,*puVar1,0,param_3);
            } while (iVar8 < *(int *)(lVar11 + 0x68));
          }
          iVar8 = (int)lVar12;
          lVar12 = lVar12 + 1;
        } while (iVar8 + 1 < *(int *)(this + 0x48));
      }
      lVar12 = 0;
      if (0 < *(int *)(this + 0x58)) {
        do {
          lVar9 = 0;
          iVar8 = 0;
          lVar11 = *(long *)(*(long *)(this + 0x50) + lVar12 * 8);
          if (0 < *(int *)(lVar11 + 0x68)) {
            do {
              iVar8 = iVar8 + 1;
              puVar1 = (undefined8 *)(*(long *)(lVar11 + 0x60) + lVar9);
              lVar9 = lVar9 + 8;
              updateCollisionFilterOnEntity(this,*puVar1,0,param_3);
            } while (iVar8 < *(int *)(lVar11 + 0x68));
          }
          iVar8 = (int)lVar12;
          lVar12 = lVar12 + 1;
        } while (iVar8 + 1 < *(int *)(this + 0x58));
      }
      lVar12 = 0;
      if (0 < *(int *)(this + 400)) {
        do {
          updateCollisionFilterOnPhantom
                    (this,*(undefined8 *)(*(long *)(this + 0x188) + lVar12 * 8),param_3);
          iVar8 = (int)lVar12;
          lVar12 = lVar12 + 1;
        } while (iVar8 + 1 < *(int *)(this + 400));
      }
      iVar8 = *(int *)(this + 0xe8);
    }
    else {
      *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
      local_178 = 0;
      local_168[0] = this + 0x40;
      local_168[1] = this + 0x50;
      do {
        local_140 = 0;
        local_13c = 0x80000020;
        plVar2 = *(long **)((long)local_168 + local_178);
        local_148 = local_138;
        if (0 < (int)plVar2[1]) {
          local_18c = 0;
          local_188 = 0;
          do {
            local_198 = 0;
            lVar12 = *(long *)(*plVar2 + local_188);
            local_158[0] = lVar12 + 0x98;
            local_158[1] = lVar12 + 0x78;
            do {
              local_140 = 0;
              lVar11 = 0;
              puVar3 = *(ushort **)((long)local_158 + local_198);
              iVar8 = *(int *)(puVar3 + 8);
              if (0 < iVar8) {
                do {
                  uVar10 = *(ulong *)(*(long *)(puVar3 + 4) + lVar11 * 8);
                  uVar13 = uVar10 + 0x3c0;
                  if ((int)lVar11 + 1 == iVar8) {
                    uVar13 = *puVar3 + uVar10;
                  }
                  if (uVar10 < uVar13) {
                    do {
                      while (((cVar6 = (**(code **)(**(long **)(this + 0xc0) + 0x30))
                                                 (*(long **)(this + 0xc0),
                                                  *(undefined8 *)(uVar10 + 0x18),
                                                  *(undefined8 *)(uVar10 + 0x20)), cVar6 == '\0' ||
                              (uVar7 = (uint)*(char *)((long)*(char *)(*(long *)(uVar10 + 0x20) +
                                                                      0x2a) + 0x26b0 +
                                                      *(long *)(this + 200) +
                                                      (long)*(char *)(*(long *)(uVar10 + 0x18) +
                                                                     0x2a) * 10), uVar7 == 0)) ||
                             (*(byte *)(uVar10 + 0x10) != uVar7))) {
                        if (local_140 == (local_13c & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_148,8);
                        }
                        *(ulong *)(local_148 + (long)(int)local_140 * 8) = uVar10;
                        local_140 = local_140 + 1;
                        *(byte *)(lVar12 + 0x31) = *(byte *)(lVar12 + 0x31) & 0xfc | 1;
LAB_0126e81b:
                        uVar10 = uVar10 + *(byte *)(uVar10 + 3);
                        if (uVar13 <= uVar10) goto LAB_0126e8e0;
                      }
                      if (param_3 != 1) goto LAB_0126e81b;
                      hkAgentNnMachine_UpdateShapeCollectionFilter
                                (uVar10,*(undefined8 *)(this + 0xb8),lVar12);
                      uVar10 = uVar10 + *(byte *)(uVar10 + 3);
                    } while (uVar10 < uVar13);
LAB_0126e8e0:
                    iVar8 = *(int *)(puVar3 + 8);
                  }
                  lVar11 = lVar11 + 1;
                } while ((int)lVar11 < iVar8);
              }
              local_198 = local_198 + 8;
            } while (local_198 != 0x10);
            while (local_140 != 0) {
              lVar12 = (long)(int)local_140;
              local_140 = local_140 - 1;
              hkpWorldAgentUtil::removeAgentAndItsToiEvents
                        (*(hkpAgentNnEntry **)(local_148 + lVar12 * 8 + -8));
            }
            local_18c = local_18c + 1;
            local_188 = local_188 + 8;
          } while (local_18c < (int)plVar2[1]);
          local_140 = 0;
          if (-1 < (int)local_13c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_148,local_13c * 8);
          }
        }
        local_178 = local_178 + 8;
      } while (local_178 != 0x10);
      iVar8 = *(int *)(this + 0xe8) + -1;
      *(int *)(this + 0xe8) = iVar8;
    }
    this[0xf0] = (hkpWorld)0x0;
    if (iVar8 == 0) {
      if (*(int *)(this + 0xe0) != 0) {
        internal_executePendingOperations(this);
      }
      if ((*(int *)(this + 0x100) == 1) && (*(int *)(this + 0xe4) != 0)) {
        internal_executePendingBodyOperations(this);
      }
    }
    lVar12 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar12 + 8);
    if (puVar1 < *(undefined8 **)(lVar12 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar4 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar4;
      *(undefined8 **)(lVar12 + 8) = puVar1 + 2;
    }
  }
  else {
    local_148 = (undefined1 *)CONCAT71((uint7)(byte)param_2,0x16);
    uVar4 = local_148;
    local_148._3_5_ = SUB85(puVar5,3);
    local_148._0_3_ = CONCAT12((char)param_3,(short)uVar4);
    queueOperation(this,(BaseOperation *)&local_148);
  }
  return;
}

