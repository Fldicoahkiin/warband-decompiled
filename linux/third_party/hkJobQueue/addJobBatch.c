// hkJobQueue::addJobBatch(hkArrayBase<hkJob*> const&, hkJobQueue::JobPriority)  Linux 0x1384680

/* hkJobQueue::addJobBatch(hkArrayBase<hkJob*> const&, hkJobQueue::JobPriority) */

void __thiscall hkJobQueue::addJobBatch(hkJobQueue *this,long *param_1,int param_3)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  DynamicData *pDVar11;
  void *pvVar12;
  ulong uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  hkJob *phVar17;
  long lVar18;
  hkJob *phVar19;
  long lVar20;
  undefined8 *in_FS_OFFSET;
  bool bVar21;
  byte bVar22;
  hkJob local_368;
  hkJob ahStack_367 [807];
  long local_40;
  
  bVar22 = 0;
  local_40 = in_FS_OFFSET[5];
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar6 + 8);
  if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar7 = "TtAddJobBatch";
    uVar8 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
  }
  lVar20 = 0;
  pDVar11 = (DynamicData *)lockQueue((char *)this);
  iVar16 = 0;
  if (0 < (int)param_1[1]) {
    do {
      hkString::memCpy(&local_368,*(void **)(*param_1 + lVar20),
                       (uint)*(ushort *)((long)*(void **)(*param_1 + lVar20) + 4));
      iVar9 = getQueueIndexForJob(this,&local_368);
      lVar1 = (long)iVar9 * 0x18;
      iVar10 = *(int *)(pDVar11 + lVar1 + 0x40);
      if (param_3 == 0) {
        if (iVar10 <= *(int *)(pDVar11 + lVar1 + 0x4c)) {
          if (iVar10 == 0) {
            pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
            if ((pvVar12 != (void *)0x0) &&
               (lVar18 = *(long *)(pDVar11 + lVar1 + 0x38), lVar18 != 0)) {
              uVar14 = 0;
              if (*(int *)(pDVar11 + lVar1 + 0x4c) != 0) {
                iVar10 = *(int *)(pDVar11 + lVar1 + 0x48);
                iVar3 = *(int *)(pDVar11 + lVar1 + 0x44);
                if (iVar3 < iVar10) {
                  hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar3 * 0x100),
                                   *(int *)(pDVar11 + lVar1 + 0x4c) << 8);
                  uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                }
                else {
                  iVar4 = *(int *)(pDVar11 + lVar1 + 0x40);
                  hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar3 * 0x100),
                                   (iVar4 - iVar3) * 0x100);
                  hkString::memCpy((void *)((long)pvVar12 + (long)(iVar4 - iVar3) * 0x100),
                                   *(void **)(pDVar11 + lVar1 + 0x38),iVar10 << 8);
                  uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                }
              }
              *(undefined4 *)(pDVar11 + lVar1 + 0x44) = 0;
              *(undefined4 *)(pDVar11 + lVar1 + 0x48) = uVar14;
            }
            if (*(int *)(pDVar11 + lVar1 + 0x40) != 0) {
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                         *(undefined8 *)(pDVar11 + lVar1 + 0x38),
                         *(int *)(pDVar11 + lVar1 + 0x40) << 8);
            }
            *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
            *(undefined4 *)(pDVar11 + lVar1 + 0x40) = 8;
          }
          else {
            iVar3 = iVar10 * 2;
            if (iVar10 < iVar3) {
              pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar10 << 9);
              if ((pvVar12 != (void *)0x0) &&
                 (lVar18 = *(long *)(pDVar11 + lVar1 + 0x38), lVar18 != 0)) {
                uVar14 = 0;
                if (*(int *)(pDVar11 + lVar1 + 0x4c) != 0) {
                  iVar10 = *(int *)(pDVar11 + lVar1 + 0x48);
                  iVar4 = *(int *)(pDVar11 + lVar1 + 0x44);
                  if (iVar4 < iVar10) {
                    hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar4 * 0x100),
                                     *(int *)(pDVar11 + lVar1 + 0x4c) << 8);
                    uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                  }
                  else {
                    iVar5 = *(int *)(pDVar11 + lVar1 + 0x40);
                    hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar4 * 0x100),
                                     (iVar5 - iVar4) * 0x100);
                    hkString::memCpy((void *)((long)pvVar12 + (long)(iVar5 - iVar4) * 0x100),
                                     *(void **)(pDVar11 + lVar1 + 0x38),iVar10 << 8);
                    uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                  }
                }
                *(undefined4 *)(pDVar11 + lVar1 + 0x44) = 0;
                *(undefined4 *)(pDVar11 + lVar1 + 0x48) = uVar14;
              }
              if (*(int *)(pDVar11 + lVar1 + 0x40) == 0) {
                *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
                *(int *)(pDVar11 + lVar1 + 0x40) = iVar3;
              }
              else {
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                           *(undefined8 *)(pDVar11 + lVar1 + 0x38),
                           *(int *)(pDVar11 + lVar1 + 0x40) << 8);
                *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
                *(int *)(pDVar11 + lVar1 + 0x40) = iVar3;
              }
            }
          }
        }
        if (*(int *)(pDVar11 + lVar1 + 0x44) == 0) {
          *(undefined4 *)(pDVar11 + lVar1 + 0x44) = *(undefined4 *)(pDVar11 + lVar1 + 0x40);
        }
        iVar10 = *(int *)(pDVar11 + lVar1 + 0x44);
        phVar17 = &local_368;
        *(int *)(pDVar11 + lVar1 + 0x44) = iVar10 + -1;
        phVar19 = (hkJob *)(*(long *)(pDVar11 + lVar1 + 0x38) + (long)(iVar10 + -1) * 0x100);
        uVar15 = 0xf8;
        bVar21 = ((ulong)phVar19 & 1) != 0;
        if (bVar21) {
          phVar17 = ahStack_367;
          *phVar19 = local_368;
          uVar15 = 0xf7;
          phVar19 = phVar19 + 1;
        }
        if (((ulong)phVar19 & 2) != 0) {
          uVar2 = *(undefined2 *)phVar17;
          uVar15 = uVar15 - 2;
          phVar17 = phVar17 + 2;
          *(undefined2 *)phVar19 = uVar2;
          phVar19 = phVar19 + 2;
        }
        if (((ulong)phVar19 & 4) != 0) {
          uVar14 = *(undefined4 *)phVar17;
          uVar15 = uVar15 - 4;
          phVar17 = phVar17 + 4;
          *(undefined4 *)phVar19 = uVar14;
          phVar19 = phVar19 + 4;
        }
        lVar18 = 0;
        for (uVar13 = (ulong)(uVar15 >> 3); uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined8 *)phVar19 = *(undefined8 *)phVar17;
          phVar17 = phVar17 + ((ulong)bVar22 * -2 + 1) * 8;
          phVar19 = phVar19 + (ulong)bVar22 * -0x10 + 8;
        }
        if ((uVar15 & 4) != 0) {
          *(undefined4 *)phVar19 = *(undefined4 *)phVar17;
          lVar18 = 4;
        }
        if ((uVar15 & 2) != 0) {
          *(undefined2 *)(phVar19 + lVar18) = *(undefined2 *)(phVar17 + lVar18);
          lVar18 = lVar18 + 2;
        }
        if (bVar21) {
          phVar19[lVar18] = phVar17[lVar18];
        }
      }
      else {
        if (iVar10 <= *(int *)(pDVar11 + lVar1 + 0x4c)) {
          if (iVar10 == 0) {
            pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
            lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
            if ((pvVar12 != (void *)0x0) && (lVar18 != 0)) {
              uVar14 = 0;
              if (*(int *)(pDVar11 + lVar1 + 0x4c) != 0) {
                iVar10 = *(int *)(pDVar11 + lVar1 + 0x48);
                iVar3 = *(int *)(pDVar11 + lVar1 + 0x44);
                if (iVar3 < iVar10) {
                  hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar3 * 0x100),
                                   *(int *)(pDVar11 + lVar1 + 0x4c) << 8);
                  uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                  lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
                }
                else {
                  iVar4 = *(int *)(pDVar11 + lVar1 + 0x40);
                  hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar3 * 0x100),
                                   (iVar4 - iVar3) * 0x100);
                  hkString::memCpy((void *)((long)pvVar12 + (long)(iVar4 - iVar3) * 0x100),
                                   *(void **)(pDVar11 + lVar1 + 0x38),iVar10 << 8);
                  uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                  lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
                }
              }
              *(undefined4 *)(pDVar11 + lVar1 + 0x44) = 0;
              *(undefined4 *)(pDVar11 + lVar1 + 0x48) = uVar14;
            }
            if (*(int *)(pDVar11 + lVar1 + 0x40) != 0) {
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                         *(int *)(pDVar11 + lVar1 + 0x40) << 8);
            }
            *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
            iVar10 = 8;
            *(undefined4 *)(pDVar11 + lVar1 + 0x40) = 8;
          }
          else {
            iVar3 = iVar10 * 2;
            if (iVar10 < iVar3) {
              pvVar12 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar10 << 9);
              lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
              if ((pvVar12 != (void *)0x0) && (lVar18 != 0)) {
                uVar14 = 0;
                if (*(int *)(pDVar11 + lVar1 + 0x4c) != 0) {
                  iVar10 = *(int *)(pDVar11 + lVar1 + 0x48);
                  iVar4 = *(int *)(pDVar11 + lVar1 + 0x44);
                  if (iVar4 < iVar10) {
                    hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar4 * 0x100),
                                     *(int *)(pDVar11 + lVar1 + 0x4c) << 8);
                    uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                    lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
                  }
                  else {
                    iVar5 = *(int *)(pDVar11 + lVar1 + 0x40);
                    hkString::memCpy(pvVar12,(void *)(lVar18 + (long)iVar4 * 0x100),
                                     (iVar5 - iVar4) * 0x100);
                    hkString::memCpy((void *)((long)pvVar12 + (long)(iVar5 - iVar4) * 0x100),
                                     *(void **)(pDVar11 + lVar1 + 0x38),iVar10 << 8);
                    uVar14 = *(undefined4 *)(pDVar11 + lVar1 + 0x4c);
                    lVar18 = *(long *)(pDVar11 + lVar1 + 0x38);
                  }
                }
                *(undefined4 *)(pDVar11 + lVar1 + 0x44) = 0;
                *(undefined4 *)(pDVar11 + lVar1 + 0x48) = uVar14;
              }
              iVar10 = iVar3;
              if (*(int *)(pDVar11 + lVar1 + 0x40) == 0) {
                *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
                *(int *)(pDVar11 + lVar1 + 0x40) = iVar3;
              }
              else {
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                           *(int *)(pDVar11 + lVar1 + 0x40) << 8);
                *(void **)(pDVar11 + lVar1 + 0x38) = pvVar12;
                *(int *)(pDVar11 + lVar1 + 0x40) = iVar3;
              }
            }
          }
        }
        iVar3 = *(int *)(pDVar11 + lVar1 + 0x48);
        if (iVar3 == iVar10) {
          *(undefined4 *)(pDVar11 + lVar1 + 0x48) = 0;
          iVar10 = 1;
          lVar18 = 0;
        }
        else {
          iVar10 = iVar3 + 1;
          lVar18 = (long)iVar3 << 8;
        }
        phVar19 = (hkJob *)(lVar18 + *(long *)(pDVar11 + lVar1 + 0x38));
        phVar17 = &local_368;
        uVar15 = 0xf8;
        bVar21 = ((ulong)phVar19 & 1) != 0;
        if (bVar21) {
          phVar17 = ahStack_367;
          *phVar19 = local_368;
          phVar19 = phVar19 + 1;
          uVar15 = 0xf7;
        }
        if (((ulong)phVar19 & 2) != 0) {
          uVar2 = *(undefined2 *)phVar17;
          uVar15 = uVar15 - 2;
          phVar17 = phVar17 + 2;
          *(undefined2 *)phVar19 = uVar2;
          phVar19 = phVar19 + 2;
        }
        if (((ulong)phVar19 & 4) != 0) {
          uVar14 = *(undefined4 *)phVar17;
          uVar15 = uVar15 - 4;
          phVar17 = phVar17 + 4;
          *(undefined4 *)phVar19 = uVar14;
          phVar19 = phVar19 + 4;
        }
        for (uVar13 = (ulong)(uVar15 >> 3); uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined8 *)phVar19 = *(undefined8 *)phVar17;
          phVar17 = phVar17 + ((ulong)bVar22 * -2 + 1) * 8;
          phVar19 = phVar19 + (ulong)bVar22 * -0x10 + 8;
        }
        lVar18 = 0;
        if ((uVar15 & 4) != 0) {
          *(undefined4 *)phVar19 = *(undefined4 *)phVar17;
          lVar18 = 4;
        }
        if ((uVar15 & 2) != 0) {
          *(undefined2 *)(phVar19 + lVar18) = *(undefined2 *)(phVar17 + lVar18);
          lVar18 = lVar18 + 2;
        }
        if (bVar21) {
          phVar19[lVar18] = phVar17[lVar18];
        }
        *(int *)(pDVar11 + lVar1 + 0x48) = iVar10;
      }
      *(int *)(pDVar11 + lVar1 + 0x4c) = *(int *)(pDVar11 + lVar1 + 0x4c) + 1;
      iVar16 = iVar16 + 1;
      lVar20 = lVar20 + 8;
      checkQueueAndReleaseOneWaitingThread(this,iVar9,pDVar11);
    } while (iVar16 < (int)param_1[1]);
  }
  unlockQueue((DynamicData *)this);
  puVar7 = *(undefined8 **)(lVar6 + 8);
  if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar7 = &DAT_01448397;
    uVar8 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

