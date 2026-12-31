// hkJobQueue::finishAddAndGetNextJob(hkJobType, hkJobQueue::JobPriority, hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Linux 0x1386f00

/* hkJobQueue::finishAddAndGetNextJob(hkJobType, hkJobQueue::JobPriority,
   hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus) */

undefined8 __thiscall
hkJobQueue::finishAddAndGetNextJob
          (hkJobQueue *this,int param_2,int param_3,hkJob *param_4,int param_5)

{
  DynamicData *pDVar1;
  hkJobQueue hVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  DynamicData *pDVar12;
  long lVar13;
  hkJobQueue *phVar14;
  void *pvVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  void *pvVar22;
  hkJob *phVar23;
  byte *pbVar24;
  hkJob *phVar25;
  void *pvVar26;
  int iVar27;
  undefined8 *in_FS_OFFSET;
  bool bVar28;
  byte bVar29;
  int local_384;
  byte local_368;
  byte abStack_367 [807];
  long local_40;
  
  bVar29 = 0;
  local_40 = in_FS_OFFSET[5];
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar20 = *(undefined8 **)(lVar7 + 8);
  if (puVar20 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar20 = "TtGetNextJob";
    uVar21 = rdtsc();
    *(int *)(puVar20 + 1) = (int)uVar21;
    *(undefined8 **)(lVar7 + 8) = puVar20 + 2;
  }
  pDVar12 = (DynamicData *)lockQueue((char *)this);
  *(short *)(pDVar12 + (long)param_2 * 2) = *(short *)(pDVar12 + (long)param_2 * 2) + -1;
  local_384 = getQueueIndexForJob(this,param_4);
  lVar13 = (long)local_384 * 0x18;
  if (param_3 == 0) {
    iVar27 = *(int *)(pDVar12 + lVar13 + 0x40);
    if (iVar27 <= *(int *)(pDVar12 + lVar13 + 0x4c)) {
      if (iVar27 == 0) {
        pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
        lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
        if ((pvVar15 != (void *)0x0) && (lVar18 != 0)) {
          uVar11 = 0;
          if (*(int *)(pDVar12 + lVar13 + 0x4c) != 0) {
            iVar27 = *(int *)(pDVar12 + lVar13 + 0x48);
            iVar10 = *(int *)(pDVar12 + lVar13 + 0x44);
            if (iVar10 < iVar27) {
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar10 * 0x100),
                               *(int *)(pDVar12 + lVar13 + 0x4c) << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
            else {
              iVar4 = *(int *)(pDVar12 + lVar13 + 0x40);
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar10 * 0x100),
                               (iVar4 - iVar10) * 0x100);
              hkString::memCpy((void *)((long)pvVar15 + (long)(iVar4 - iVar10) * 0x100),
                               *(void **)(pDVar12 + lVar13 + 0x38),iVar27 << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
          }
          *(undefined4 *)(pDVar12 + lVar13 + 0x44) = 0;
          *(undefined4 *)(pDVar12 + lVar13 + 0x48) = uVar11;
        }
        if (*(int *)(pDVar12 + lVar13 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                     *(int *)(pDVar12 + lVar13 + 0x40) << 8);
        }
        *(void **)(pDVar12 + lVar13 + 0x38) = pvVar15;
        *(undefined4 *)(pDVar12 + lVar13 + 0x40) = 8;
      }
      else if (iVar27 < iVar27 * 2) {
        pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar27 << 9);
        lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
        if ((pvVar15 != (void *)0x0) && (lVar18 != 0)) {
          uVar11 = 0;
          if (*(int *)(pDVar12 + lVar13 + 0x4c) != 0) {
            iVar10 = *(int *)(pDVar12 + lVar13 + 0x48);
            iVar4 = *(int *)(pDVar12 + lVar13 + 0x44);
            if (iVar4 < iVar10) {
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar4 * 0x100),
                               *(int *)(pDVar12 + lVar13 + 0x4c) << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
            else {
              iVar5 = *(int *)(pDVar12 + lVar13 + 0x40);
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar4 * 0x100),
                               (iVar5 - iVar4) * 0x100);
              hkString::memCpy((void *)((long)pvVar15 + (long)(iVar5 - iVar4) * 0x100),
                               *(void **)(pDVar12 + lVar13 + 0x38),iVar10 << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
          }
          *(undefined4 *)(pDVar12 + lVar13 + 0x44) = 0;
          *(undefined4 *)(pDVar12 + lVar13 + 0x48) = uVar11;
        }
        if (*(int *)(pDVar12 + lVar13 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                     *(int *)(pDVar12 + lVar13 + 0x40) << 8);
        }
        *(void **)(pDVar12 + lVar13 + 0x38) = pvVar15;
        *(int *)(pDVar12 + lVar13 + 0x40) = iVar27 * 2;
      }
    }
    iVar27 = *(int *)(pDVar12 + lVar13 + 0x44);
    if (iVar27 == 0) {
      iVar27 = *(int *)(pDVar12 + lVar13 + 0x40);
    }
    *(int *)(pDVar12 + lVar13 + 0x44) = iVar27 + -1;
    phVar25 = (hkJob *)(*(long *)(pDVar12 + lVar13 + 0x38) + (long)(iVar27 + -1) * 0x100);
    uVar17 = 0xf8;
    bVar28 = ((ulong)phVar25 & 1) != 0;
    phVar23 = param_4;
    if (bVar28) {
      *phVar25 = *param_4;
      phVar25 = phVar25 + 1;
      uVar17 = 0xf7;
      phVar23 = param_4 + 1;
    }
    if (((ulong)phVar25 & 2) != 0) {
      uVar3 = *(undefined2 *)phVar23;
      uVar17 = uVar17 - 2;
      phVar23 = phVar23 + 2;
      *(undefined2 *)phVar25 = uVar3;
      phVar25 = phVar25 + 2;
    }
    if (((ulong)phVar25 & 4) != 0) {
      uVar11 = *(undefined4 *)phVar23;
      uVar17 = uVar17 - 4;
      phVar23 = phVar23 + 4;
      *(undefined4 *)phVar25 = uVar11;
      phVar25 = phVar25 + 4;
    }
    lVar18 = 0;
    for (uVar16 = (ulong)(uVar17 >> 3); uVar16 != 0; uVar16 = uVar16 - 1) {
      *(undefined8 *)phVar25 = *(undefined8 *)phVar23;
      phVar23 = phVar23 + (ulong)bVar29 * -0x10 + 8;
      phVar25 = phVar25 + (ulong)bVar29 * -0x10 + 8;
    }
    if ((uVar17 & 4) != 0) {
      *(undefined4 *)phVar25 = *(undefined4 *)phVar23;
      lVar18 = 4;
    }
    if ((uVar17 & 2) != 0) {
      *(undefined2 *)(phVar25 + lVar18) = *(undefined2 *)(phVar23 + lVar18);
      lVar18 = lVar18 + 2;
    }
    if (bVar28) {
      phVar25[lVar18] = phVar23[lVar18];
    }
  }
  else {
    iVar27 = *(int *)(pDVar12 + lVar13 + 0x40);
    if (iVar27 <= *(int *)(pDVar12 + lVar13 + 0x4c)) {
      if (iVar27 == 0) {
        pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
        lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
        if ((pvVar15 != (void *)0x0) && (lVar18 != 0)) {
          uVar11 = 0;
          if (*(int *)(pDVar12 + lVar13 + 0x4c) != 0) {
            iVar27 = *(int *)(pDVar12 + lVar13 + 0x48);
            iVar10 = *(int *)(pDVar12 + lVar13 + 0x44);
            if (iVar10 < iVar27) {
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar10 * 0x100),
                               *(int *)(pDVar12 + lVar13 + 0x4c) << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
            else {
              iVar4 = *(int *)(pDVar12 + lVar13 + 0x40);
              hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar10 * 0x100),
                               (iVar4 - iVar10) * 0x100);
              hkString::memCpy((void *)((long)pvVar15 + (long)(iVar4 - iVar10) * 0x100),
                               *(void **)(pDVar12 + lVar13 + 0x38),iVar27 << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
          }
          *(undefined4 *)(pDVar12 + lVar13 + 0x44) = 0;
          *(undefined4 *)(pDVar12 + lVar13 + 0x48) = uVar11;
        }
        if (*(int *)(pDVar12 + lVar13 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                     *(int *)(pDVar12 + lVar13 + 0x40) << 8);
        }
        *(void **)(pDVar12 + lVar13 + 0x38) = pvVar15;
        iVar27 = 8;
        *(undefined4 *)(pDVar12 + lVar13 + 0x40) = 8;
      }
      else {
        iVar10 = iVar27 * 2;
        if (iVar27 < iVar10) {
          pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar27 << 9);
          lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
          if ((pvVar15 != (void *)0x0) && (lVar18 != 0)) {
            uVar11 = 0;
            if (*(int *)(pDVar12 + lVar13 + 0x4c) != 0) {
              iVar4 = *(int *)(pDVar12 + lVar13 + 0x48);
              iVar27 = *(int *)(pDVar12 + lVar13 + 0x44);
              if (iVar27 < iVar4) {
                pvVar22 = (void *)(lVar18 + (long)iVar27 * 0x100);
                pvVar26 = pvVar15;
                iVar4 = *(int *)(pDVar12 + lVar13 + 0x4c);
              }
              else {
                iVar5 = *(int *)(pDVar12 + lVar13 + 0x40);
                hkString::memCpy(pvVar15,(void *)(lVar18 + (long)iVar27 * 0x100),
                                 (iVar5 - iVar27) * 0x100);
                pvVar26 = (void *)((long)pvVar15 + (long)(iVar5 - iVar27) * 0x100);
                pvVar22 = *(void **)(pDVar12 + lVar13 + 0x38);
              }
              hkString::memCpy(pvVar26,pvVar22,iVar4 << 8);
              uVar11 = *(undefined4 *)(pDVar12 + lVar13 + 0x4c);
              lVar18 = *(long *)(pDVar12 + lVar13 + 0x38);
            }
            *(undefined4 *)(pDVar12 + lVar13 + 0x44) = 0;
            *(undefined4 *)(pDVar12 + lVar13 + 0x48) = uVar11;
          }
          if (*(int *)(pDVar12 + lVar13 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar18,
                       *(int *)(pDVar12 + lVar13 + 0x40) << 8);
          }
          *(void **)(pDVar12 + lVar13 + 0x38) = pvVar15;
          *(int *)(pDVar12 + lVar13 + 0x40) = iVar10;
          iVar27 = iVar10;
        }
      }
    }
    iVar10 = *(int *)(pDVar12 + lVar13 + 0x48);
    if (iVar10 == iVar27) {
      *(undefined4 *)(pDVar12 + lVar13 + 0x48) = 0;
      iVar27 = 1;
      lVar18 = 0;
    }
    else {
      iVar27 = iVar10 + 1;
      lVar18 = (long)iVar10 << 8;
    }
    phVar25 = (hkJob *)(lVar18 + *(long *)(pDVar12 + lVar13 + 0x38));
    uVar17 = 0xf8;
    bVar28 = ((ulong)phVar25 & 1) != 0;
    phVar23 = param_4;
    if (bVar28) {
      *phVar25 = *param_4;
      phVar25 = phVar25 + 1;
      uVar17 = 0xf7;
      phVar23 = param_4 + 1;
    }
    if (((ulong)phVar25 & 2) != 0) {
      uVar3 = *(undefined2 *)phVar23;
      uVar17 = uVar17 - 2;
      phVar23 = phVar23 + 2;
      *(undefined2 *)phVar25 = uVar3;
      phVar25 = phVar25 + 2;
    }
    if (((ulong)phVar25 & 4) != 0) {
      uVar11 = *(undefined4 *)phVar23;
      uVar17 = uVar17 - 4;
      phVar23 = phVar23 + 4;
      *(undefined4 *)phVar25 = uVar11;
      phVar25 = phVar25 + 4;
    }
    for (uVar16 = (ulong)(uVar17 >> 3); uVar16 != 0; uVar16 = uVar16 - 1) {
      *(undefined8 *)phVar25 = *(undefined8 *)phVar23;
      phVar23 = phVar23 + (ulong)bVar29 * -0x10 + 8;
      phVar25 = phVar25 + (ulong)bVar29 * -0x10 + 8;
    }
    lVar18 = 0;
    if ((uVar17 & 4) != 0) {
      *(undefined4 *)phVar25 = *(undefined4 *)phVar23;
      lVar18 = 4;
    }
    if ((uVar17 & 2) != 0) {
      *(undefined2 *)(phVar25 + lVar18) = *(undefined2 *)(phVar23 + lVar18);
      lVar18 = lVar18 + 2;
    }
    if (bVar28) {
      phVar25[lVar18] = phVar23[lVar18];
    }
    *(int *)(pDVar12 + lVar13 + 0x48) = iVar27;
  }
  *(int *)(pDVar12 + lVar13 + 0x4c) = *(int *)(pDVar12 + lVar13 + 0x4c) + 1;
  do {
    if (*(int *)*in_FS_OFFSET == 0) {
      lVar13 = (long)*(int *)(this + 0x78);
    }
    else {
      lVar13 = (long)(char)this[(long)*(int *)*in_FS_OFFSET + 0x142];
    }
    phVar14 = this + lVar13 * 0x16 + 0xd4;
    do {
      iVar27 = (int)(char)*phVar14;
      if (iVar27 < 0) {
        iVar27 = -1;
        goto LAB_013870ed;
      }
      phVar14 = phVar14 + 1;
      pDVar1 = pDVar12 + (long)iVar27 * 0x18 + 0x38;
    } while (*(int *)(pDVar1 + 0x14) == 0);
    puVar20 = (undefined8 *)((long)*(int *)(pDVar1 + 0xc) * 0x100 + *(long *)pDVar1);
    pbVar24 = &local_368;
    for (lVar13 = 0x1f; lVar13 != 0; lVar13 = lVar13 + -1) {
      *(undefined8 *)pbVar24 = *puVar20;
      puVar20 = puVar20 + (ulong)bVar29 * -2 + 1;
      pbVar24 = pbVar24 + ((ulong)bVar29 * -2 + 1) * 8;
    }
    iVar10 = *(int *)(pDVar1 + 0xc);
    *(int *)(pDVar1 + 0xc) = iVar10 + 1;
    if (iVar10 + 1 == *(int *)(pDVar1 + 8)) {
      *(undefined4 *)(pDVar1 + 0xc) = 0;
    }
    *(int *)(pDVar1 + 0x14) = *(int *)(pDVar1 + 0x14) + -1;
    iVar10 = (**(code **)(this + 0x38))(this,pDVar12,&local_368,param_4);
    if (iVar10 == 1) {
      iVar10 = *(int *)(pDVar1 + 8);
      if (iVar10 <= *(int *)(pDVar1 + 0x14)) {
        if (iVar10 == 0) {
          pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
          lVar13 = *(long *)pDVar1;
          if ((pvVar15 != (void *)0x0) && (lVar13 != 0)) {
            uVar11 = 0;
            if (*(int *)(pDVar1 + 0x14) != 0) {
              iVar10 = *(int *)(pDVar1 + 0x10);
              iVar4 = *(int *)(pDVar1 + 0xc);
              if (iVar4 < iVar10) {
                hkString::memCpy(pvVar15,(void *)(lVar13 + (long)iVar4 * 0x100),
                                 *(int *)(pDVar1 + 0x14) << 8);
                uVar11 = *(undefined4 *)(pDVar1 + 0x14);
                lVar13 = *(long *)pDVar1;
              }
              else {
                iVar5 = *(int *)(pDVar1 + 8);
                hkString::memCpy(pvVar15,(void *)(lVar13 + (long)iVar4 * 0x100),
                                 (iVar5 - iVar4) * 0x100);
                hkString::memCpy((void *)((long)pvVar15 + (long)(iVar5 - iVar4) * 0x100),
                                 *(void **)pDVar1,iVar10 << 8);
                uVar11 = *(undefined4 *)(pDVar1 + 0x14);
                lVar13 = *(long *)pDVar1;
              }
            }
            *(undefined4 *)(pDVar1 + 0xc) = 0;
            *(undefined4 *)(pDVar1 + 0x10) = uVar11;
          }
          if (*(int *)(pDVar1 + 8) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar13,*(int *)(pDVar1 + 8) << 8);
          }
          *(undefined4 *)(pDVar1 + 8) = 8;
          *(void **)pDVar1 = pvVar15;
        }
        else if (iVar10 < iVar10 * 2) {
          pvVar15 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar10 << 9);
          lVar13 = *(long *)pDVar1;
          if ((pvVar15 != (void *)0x0) && (lVar13 != 0)) {
            uVar11 = 0;
            if (*(int *)(pDVar1 + 0x14) != 0) {
              iVar4 = *(int *)(pDVar1 + 0x10);
              iVar5 = *(int *)(pDVar1 + 0xc);
              if (iVar5 < iVar4) {
                hkString::memCpy(pvVar15,(void *)(lVar13 + (long)iVar5 * 0x100),
                                 *(int *)(pDVar1 + 0x14) << 8);
                uVar11 = *(undefined4 *)(pDVar1 + 0x14);
                lVar13 = *(long *)pDVar1;
              }
              else {
                iVar6 = *(int *)(pDVar1 + 8);
                hkString::memCpy(pvVar15,(void *)(lVar13 + (long)iVar5 * 0x100),
                                 (iVar6 - iVar5) * 0x100);
                hkString::memCpy((void *)((long)pvVar15 + (long)(iVar6 - iVar5) * 0x100),
                                 *(void **)pDVar1,iVar4 << 8);
                uVar11 = *(undefined4 *)(pDVar1 + 0x14);
                lVar13 = *(long *)pDVar1;
              }
            }
            *(undefined4 *)(pDVar1 + 0xc) = 0;
            *(undefined4 *)(pDVar1 + 0x10) = uVar11;
          }
          if (*(int *)(pDVar1 + 8) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar13,*(int *)(pDVar1 + 8) << 8);
          }
          *(void **)pDVar1 = pvVar15;
          *(int *)(pDVar1 + 8) = iVar10 * 2;
        }
      }
      iVar10 = *(int *)(pDVar1 + 0xc);
      if (iVar10 == 0) {
        iVar10 = *(int *)(pDVar1 + 8);
      }
      *(int *)(pDVar1 + 0xc) = iVar10 + -1;
      pbVar19 = (byte *)(*(long *)pDVar1 + (long)(iVar10 + -1) * 0x100);
      uVar17 = 0xf8;
      bVar28 = ((ulong)pbVar19 & 1) != 0;
      pbVar24 = &local_368;
      if (bVar28) {
        *pbVar19 = local_368;
        uVar17 = 0xf7;
        pbVar24 = abStack_367;
        pbVar19 = pbVar19 + 1;
      }
      if (((ulong)pbVar19 & 2) != 0) {
        uVar3 = *(undefined2 *)pbVar24;
        uVar17 = uVar17 - 2;
        pbVar24 = pbVar24 + 2;
        *(undefined2 *)pbVar19 = uVar3;
        pbVar19 = pbVar19 + 2;
      }
      if (((ulong)pbVar19 & 4) != 0) {
        uVar11 = *(undefined4 *)pbVar24;
        uVar17 = uVar17 - 4;
        pbVar24 = pbVar24 + 4;
        *(undefined4 *)pbVar19 = uVar11;
        pbVar19 = pbVar19 + 4;
      }
      lVar13 = 0;
      for (uVar16 = (ulong)(uVar17 >> 3); uVar16 != 0; uVar16 = uVar16 - 1) {
        *(undefined8 *)pbVar19 = *(undefined8 *)pbVar24;
        pbVar24 = pbVar24 + ((ulong)bVar29 * -2 + 1) * 8;
        pbVar19 = pbVar19 + ((ulong)bVar29 * -2 + 1) * 8;
      }
      if ((uVar17 & 4) != 0) {
        *(undefined4 *)pbVar19 = *(undefined4 *)pbVar24;
        lVar13 = 4;
      }
      if ((uVar17 & 2) != 0) {
        *(undefined2 *)(pbVar19 + lVar13) = *(undefined2 *)(pbVar24 + lVar13);
        lVar13 = lVar13 + 2;
      }
      if (bVar28) {
        pbVar19[lVar13] = pbVar24[lVar13];
      }
      *(int *)(pDVar1 + 0x14) = *(int *)(pDVar1 + 0x14) + 1;
      checkQueueAndReleaseOneWaitingThread(this,iVar27,pDVar12);
    }
    *(short *)(pDVar12 + (ulong)abStack_367[0] * 2) =
         *(short *)(pDVar12 + (ulong)abStack_367[0] * 2) + 1;
LAB_013870ed:
    if ((local_384 != iVar27) && (local_384 != -1)) {
      checkQueueAndReleaseOneWaitingThread(this,local_384,pDVar12);
    }
    if (iVar27 != -1) {
      unlockQueue((DynamicData *)this);
      uVar21 = 0;
      goto LAB_0138722d;
    }
    iVar27 = *(int *)(this + 0x70);
    if (*(int *)(this + 0x74) <= iVar27) {
LAB_01387288:
      iVar27 = *(int *)(this + 0x48);
      if (iVar27 < 1) {
        bVar28 = true;
LAB_013872f0:
        if (*(int *)*in_FS_OFFSET != 0) {
          if (*(short *)(pDVar12 + ((long)(char)this[0x142] + 0x10) * 2 + 10) != 0) {
            *(short *)(pDVar12 + ((long)(char)this[0x142] + 0x10) * 2 + 10) =
                 *(short *)(pDVar12 + ((long)(char)this[0x142] + 0x10) * 2 + 10) + -1;
            hkSemaphore::release(*(hkSemaphore **)(this + (long)(char)this[0x142] * 8 + 0xa8),1);
          }
          goto LAB_0138736b;
        }
        if (bVar28) goto LAB_0138737f;
      }
      else {
        lVar13 = 0;
        uVar17 = 0;
        do {
          while( true ) {
            iVar10 = (int)lVar13;
            bVar9 = (byte)lVar13;
            if (0 < *(short *)(pDVar12 + lVar13 * 2)) break;
            lVar13 = lVar13 + 1;
            uVar17 = uVar17 | (uint)(*(int *)(pDVar12 +
                                             (long)(*(int *)(this + 0x54) + iVar10) * 0x18 + 0x4c)
                                    != 0) << (bVar9 & 0x1f);
            if (iVar27 <= (int)lVar13) goto LAB_013872e4;
          }
          lVar13 = lVar13 + 1;
          uVar17 = uVar17 | 1 << (bVar9 & 0x1f);
        } while ((int)lVar13 < iVar27);
LAB_013872e4:
        bVar28 = uVar17 == 0;
        if ((*(uint *)(pDVar12 + 0x20) & uVar17) == 0) goto LAB_013872f0;
LAB_0138736b:
        if ((!bVar28) || (*(int *)(pDVar12 + 0x24) == 1)) goto LAB_01387133;
LAB_0138737f:
        releaseWaitingThreads(this,pDVar12);
      }
      unlockQueue((DynamicData *)this);
      uVar21 = 2;
      goto LAB_0138722d;
    }
    iVar10 = 0;
    do {
      lVar13 = (long)iVar27;
      iVar27 = iVar27 + 1;
      iVar10 = iVar10 + *(int *)(pDVar12 + lVar13 * 0x18 + 0x4c);
    } while (iVar27 != *(int *)(this + 0x74));
    if (iVar10 == 0) goto LAB_01387288;
LAB_01387133:
    if (param_5 == 1) {
      unlockQueue((DynamicData *)this);
      uVar21 = 1;
LAB_0138722d:
      puVar20 = *(undefined8 **)(lVar7 + 8);
      if (puVar20 < *(undefined8 **)(lVar7 + 0x18)) {
        *puVar20 = &DAT_01448397;
        uVar8 = rdtsc();
        *(int *)(puVar20 + 1) = (int)uVar8;
        *(undefined8 **)(lVar7 + 8) = puVar20 + 2;
      }
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar21;
    }
    hVar2 = this[(long)*(int *)*in_FS_OFFSET + 0x142];
    *(short *)(pDVar12 + (long)(char)hVar2 * 2 + 0x2a) =
         *(short *)(pDVar12 + (long)(char)hVar2 * 2 + 0x2a) + 1;
    unlockQueue((DynamicData *)this);
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar20 = *(undefined8 **)(lVar13 + 8);
    if (puVar20 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar20 = "TtNoJobAvailable";
      uVar21 = rdtsc();
      *(int *)(puVar20 + 1) = (int)uVar21;
      *(undefined8 **)(lVar13 + 8) = puVar20 + 2;
    }
    hkSemaphore::acquire(*(hkSemaphore **)(this + (long)(char)hVar2 * 8 + 0xa8));
    lVar13 = *(long *)*in_FS_OFFSET;
    puVar20 = *(undefined8 **)(lVar13 + 8);
    if (puVar20 < *(undefined8 **)(lVar13 + 0x18)) {
      *puVar20 = &DAT_01448397;
      uVar21 = rdtsc();
      *(int *)(puVar20 + 1) = (int)uVar21;
      *(undefined8 **)(lVar13 + 8) = puVar20 + 2;
    }
    pDVar12 = (DynamicData *)lockQueue((char *)this);
    local_384 = -1;
  } while( true );
}

