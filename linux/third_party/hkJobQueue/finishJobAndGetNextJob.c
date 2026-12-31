// hkJobQueue::finishJobAndGetNextJob(hkJobQueue::JobQueueEntry const*, hkJobQueue::JobQueueEntry&, hkJobQueue::WaitStatus)  Linux 0x1385d70

/* hkJobQueue::finishJobAndGetNextJob(hkJobQueue::JobQueueEntry const*, hkJobQueue::JobQueueEntry&,
   hkJobQueue::WaitStatus) */

undefined8 __thiscall
hkJobQueue::finishJobAndGetNextJob(hkJobQueue *this,long param_1,undefined8 param_2,int param_4)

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
  int iVar11;
  undefined4 uVar12;
  DynamicData *pDVar13;
  long lVar14;
  hkJobQueue *phVar15;
  void *pvVar16;
  int iVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  byte *pbVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  void *pvVar24;
  hkJob *phVar25;
  byte *pbVar26;
  void *pvVar27;
  hkJob *phVar28;
  byte *pbVar29;
  undefined8 *in_FS_OFFSET;
  bool bVar30;
  byte bVar31;
  byte local_478;
  byte abStack_477 [255];
  int local_378 [4];
  hkJob local_368;
  hkJob ahStack_367 [807];
  long local_40;
  
  bVar31 = 0;
  local_40 = in_FS_OFFSET[5];
  lVar7 = *(long *)*in_FS_OFFSET;
  puVar22 = *(undefined8 **)(lVar7 + 8);
  if (puVar22 < *(undefined8 **)(lVar7 + 0x18)) {
    *puVar22 = "TtGetNextJob";
    uVar23 = rdtsc();
    *(int *)(puVar22 + 1) = (int)uVar23;
    *(undefined8 **)(lVar7 + 8) = puVar22 + 2;
  }
  iVar17 = -1;
  pDVar13 = (DynamicData *)lockQueue((char *)this);
  if (param_1 != 0) {
    iVar10 = (**(code **)(this + 0x40))(this,pDVar13,param_1,local_378);
    if (iVar10 == 0) {
      iVar17 = getQueueIndexForJob(this,&local_368);
      lVar14 = (long)iVar17 * 0x18;
      iVar10 = *(int *)(pDVar13 + lVar14 + 0x40);
      if (local_378[0] == 0) {
        if (iVar10 <= *(int *)(pDVar13 + lVar14 + 0x4c)) {
          if (iVar10 == 0) {
            pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
            lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
            if ((pvVar16 != (void *)0x0) && (lVar20 != 0)) {
              iVar10 = *(int *)(pDVar13 + lVar14 + 0x4c);
              uVar12 = 0;
              if (iVar10 != 0) {
                iVar11 = *(int *)(pDVar13 + lVar14 + 0x48);
                iVar4 = *(int *)(pDVar13 + lVar14 + 0x44);
                if (iVar4 < iVar11) {
                  pvVar27 = (void *)((long)iVar4 * 0x100 + lVar20);
                  pvVar24 = pvVar16;
                }
                else {
                  iVar10 = *(int *)(pDVar13 + lVar14 + 0x40);
                  hkString::memCpy(pvVar16,(void *)((long)iVar4 * 0x100 + lVar20),
                                   (iVar10 - iVar4) * 0x100);
                  pvVar27 = *(void **)(pDVar13 + lVar14 + 0x38);
                  pvVar24 = (void *)((long)pvVar16 + (long)(iVar10 - iVar4) * 0x100);
                  iVar10 = iVar11;
                }
                hkString::memCpy(pvVar24,pvVar27,iVar10 << 8);
                uVar12 = *(undefined4 *)(pDVar13 + lVar14 + 0x4c);
                lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
              }
              *(undefined4 *)(pDVar13 + lVar14 + 0x44) = 0;
              *(undefined4 *)(pDVar13 + lVar14 + 0x48) = uVar12;
            }
            if (*(int *)(pDVar13 + lVar14 + 0x40) != 0) {
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar20,
                         *(int *)(pDVar13 + lVar14 + 0x40) << 8);
            }
            *(void **)(pDVar13 + lVar14 + 0x38) = pvVar16;
            *(undefined4 *)(pDVar13 + lVar14 + 0x40) = 8;
          }
          else if (iVar10 < iVar10 * 2) {
            pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar10 << 9);
            lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
            if ((pvVar16 != (void *)0x0) && (lVar20 != 0)) {
              uVar12 = 0;
              if (*(int *)(pDVar13 + lVar14 + 0x4c) != 0) {
                iVar4 = *(int *)(pDVar13 + lVar14 + 0x48);
                iVar11 = *(int *)(pDVar13 + lVar14 + 0x44);
                if (iVar11 < iVar4) {
                  pvVar24 = (void *)(lVar20 + (long)iVar11 * 0x100);
                  pvVar27 = pvVar16;
                  iVar4 = *(int *)(pDVar13 + lVar14 + 0x4c);
                }
                else {
                  iVar5 = *(int *)(pDVar13 + lVar14 + 0x40);
                  hkString::memCpy(pvVar16,(void *)(lVar20 + (long)iVar11 * 0x100),
                                   (iVar5 - iVar11) * 0x100);
                  pvVar27 = (void *)((long)pvVar16 + (long)(iVar5 - iVar11) * 0x100);
                  pvVar24 = *(void **)(pDVar13 + lVar14 + 0x38);
                }
                hkString::memCpy(pvVar27,pvVar24,iVar4 << 8);
                uVar12 = *(undefined4 *)(pDVar13 + lVar14 + 0x4c);
                lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
              }
              *(undefined4 *)(pDVar13 + lVar14 + 0x44) = 0;
              *(undefined4 *)(pDVar13 + lVar14 + 0x48) = uVar12;
            }
            if (*(int *)(pDVar13 + lVar14 + 0x40) != 0) {
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar20,
                         *(int *)(pDVar13 + lVar14 + 0x40) << 8);
            }
            *(void **)(pDVar13 + lVar14 + 0x38) = pvVar16;
            *(int *)(pDVar13 + lVar14 + 0x40) = iVar10 * 2;
          }
        }
        iVar10 = *(int *)(pDVar13 + lVar14 + 0x44);
        if (iVar10 == 0) {
          iVar10 = *(int *)(pDVar13 + lVar14 + 0x40);
        }
        phVar25 = &local_368;
        *(int *)(pDVar13 + lVar14 + 0x44) = iVar10 + -1;
        phVar28 = (hkJob *)(*(long *)(pDVar13 + lVar14 + 0x38) + (long)(iVar10 + -1) * 0x100);
        uVar19 = 0xf8;
        bVar30 = ((ulong)phVar28 & 1) != 0;
        if (bVar30) {
          phVar25 = ahStack_367;
          *phVar28 = local_368;
          phVar28 = phVar28 + 1;
          uVar19 = 0xf7;
        }
        if (((ulong)phVar28 & 2) != 0) {
          uVar3 = *(undefined2 *)phVar25;
          uVar19 = uVar19 - 2;
          phVar25 = phVar25 + 2;
          *(undefined2 *)phVar28 = uVar3;
          phVar28 = phVar28 + 2;
        }
        if (((ulong)phVar28 & 4) != 0) {
          uVar12 = *(undefined4 *)phVar25;
          uVar19 = uVar19 - 4;
          phVar25 = phVar25 + 4;
          *(undefined4 *)phVar28 = uVar12;
          phVar28 = phVar28 + 4;
        }
        lVar20 = 0;
        for (uVar18 = (ulong)(uVar19 >> 3); uVar18 != 0; uVar18 = uVar18 - 1) {
          *(undefined8 *)phVar28 = *(undefined8 *)phVar25;
          phVar25 = phVar25 + ((ulong)bVar31 * -2 + 1) * 8;
          phVar28 = phVar28 + (ulong)bVar31 * -0x10 + 8;
        }
        if ((uVar19 & 4) != 0) {
          *(undefined4 *)phVar28 = *(undefined4 *)phVar25;
          lVar20 = 4;
        }
        if ((uVar19 & 2) != 0) {
          *(undefined2 *)(phVar28 + lVar20) = *(undefined2 *)(phVar25 + lVar20);
          lVar20 = lVar20 + 2;
        }
        if (bVar30) {
          phVar28[lVar20] = phVar25[lVar20];
        }
      }
      else {
        if (iVar10 <= *(int *)(pDVar13 + lVar14 + 0x4c)) {
          if (iVar10 == 0) {
            pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
            lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
            if ((pvVar16 != (void *)0x0) && (lVar20 != 0)) {
              iVar10 = *(int *)(pDVar13 + lVar14 + 0x4c);
              uVar12 = 0;
              if (iVar10 != 0) {
                iVar11 = *(int *)(pDVar13 + lVar14 + 0x48);
                iVar4 = *(int *)(pDVar13 + lVar14 + 0x44);
                if (iVar4 < iVar11) {
                  pvVar27 = (void *)((long)iVar4 * 0x100 + lVar20);
                  pvVar24 = pvVar16;
                }
                else {
                  iVar10 = *(int *)(pDVar13 + lVar14 + 0x40);
                  hkString::memCpy(pvVar16,(void *)((long)iVar4 * 0x100 + lVar20),
                                   (iVar10 - iVar4) * 0x100);
                  pvVar27 = *(void **)(pDVar13 + lVar14 + 0x38);
                  pvVar24 = (void *)((long)pvVar16 + (long)(iVar10 - iVar4) * 0x100);
                  iVar10 = iVar11;
                }
                hkString::memCpy(pvVar24,pvVar27,iVar10 << 8);
                uVar12 = *(undefined4 *)(pDVar13 + lVar14 + 0x4c);
                lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
              }
              *(undefined4 *)(pDVar13 + lVar14 + 0x44) = 0;
              *(undefined4 *)(pDVar13 + lVar14 + 0x48) = uVar12;
            }
            if (*(int *)(pDVar13 + lVar14 + 0x40) != 0) {
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar20,
                         *(int *)(pDVar13 + lVar14 + 0x40) << 8);
            }
            *(void **)(pDVar13 + lVar14 + 0x38) = pvVar16;
            iVar10 = 8;
            *(undefined4 *)(pDVar13 + lVar14 + 0x40) = 8;
          }
          else {
            iVar11 = iVar10 * 2;
            if (iVar10 < iVar11) {
              pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar10 << 9);
              lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
              if ((pvVar16 != (void *)0x0) && (lVar20 != 0)) {
                uVar12 = 0;
                if (*(int *)(pDVar13 + lVar14 + 0x4c) != 0) {
                  iVar4 = *(int *)(pDVar13 + lVar14 + 0x48);
                  iVar10 = *(int *)(pDVar13 + lVar14 + 0x44);
                  if (iVar10 < iVar4) {
                    pvVar24 = (void *)(lVar20 + (long)iVar10 * 0x100);
                    pvVar27 = pvVar16;
                    iVar4 = *(int *)(pDVar13 + lVar14 + 0x4c);
                  }
                  else {
                    iVar5 = *(int *)(pDVar13 + lVar14 + 0x40);
                    hkString::memCpy(pvVar16,(void *)(lVar20 + (long)iVar10 * 0x100),
                                     (iVar5 - iVar10) * 0x100);
                    pvVar27 = (void *)((long)pvVar16 + (long)(iVar5 - iVar10) * 0x100);
                    pvVar24 = *(void **)(pDVar13 + lVar14 + 0x38);
                  }
                  hkString::memCpy(pvVar27,pvVar24,iVar4 << 8);
                  uVar12 = *(undefined4 *)(pDVar13 + lVar14 + 0x4c);
                  lVar20 = *(long *)(pDVar13 + lVar14 + 0x38);
                }
                *(undefined4 *)(pDVar13 + lVar14 + 0x44) = 0;
                *(undefined4 *)(pDVar13 + lVar14 + 0x48) = uVar12;
              }
              if (*(int *)(pDVar13 + lVar14 + 0x40) != 0) {
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar20,
                           *(int *)(pDVar13 + lVar14 + 0x40) << 8);
              }
              *(void **)(pDVar13 + lVar14 + 0x38) = pvVar16;
              *(int *)(pDVar13 + lVar14 + 0x40) = iVar11;
              iVar10 = iVar11;
            }
          }
        }
        iVar11 = *(int *)(pDVar13 + lVar14 + 0x48);
        if (iVar11 == iVar10) {
          *(undefined4 *)(pDVar13 + lVar14 + 0x48) = 0;
          iVar10 = 1;
          lVar20 = 0;
        }
        else {
          iVar10 = iVar11 + 1;
          lVar20 = (long)iVar11 << 8;
        }
        phVar28 = (hkJob *)(lVar20 + *(long *)(pDVar13 + lVar14 + 0x38));
        phVar25 = &local_368;
        uVar19 = 0xf8;
        bVar30 = ((ulong)phVar28 & 1) != 0;
        if (bVar30) {
          phVar25 = ahStack_367;
          *phVar28 = local_368;
          phVar28 = phVar28 + 1;
          uVar19 = 0xf7;
        }
        if (((ulong)phVar28 & 2) != 0) {
          uVar3 = *(undefined2 *)phVar25;
          uVar19 = uVar19 - 2;
          phVar25 = phVar25 + 2;
          *(undefined2 *)phVar28 = uVar3;
          phVar28 = phVar28 + 2;
        }
        if (((ulong)phVar28 & 4) != 0) {
          uVar12 = *(undefined4 *)phVar25;
          uVar19 = uVar19 - 4;
          phVar25 = phVar25 + 4;
          *(undefined4 *)phVar28 = uVar12;
          phVar28 = phVar28 + 4;
        }
        for (uVar18 = (ulong)(uVar19 >> 3); uVar18 != 0; uVar18 = uVar18 - 1) {
          *(undefined8 *)phVar28 = *(undefined8 *)phVar25;
          phVar25 = phVar25 + ((ulong)bVar31 * -2 + 1) * 8;
          phVar28 = phVar28 + (ulong)bVar31 * -0x10 + 8;
        }
        lVar20 = 0;
        if ((uVar19 & 4) != 0) {
          *(undefined4 *)phVar28 = *(undefined4 *)phVar25;
          lVar20 = 4;
        }
        if ((uVar19 & 2) != 0) {
          *(undefined2 *)(phVar28 + lVar20) = *(undefined2 *)(phVar25 + lVar20);
          lVar20 = lVar20 + 2;
        }
        if (bVar30) {
          phVar28[lVar20] = phVar25[lVar20];
        }
        *(int *)(pDVar13 + lVar14 + 0x48) = iVar10;
      }
      *(int *)(pDVar13 + lVar14 + 0x4c) = *(int *)(pDVar13 + lVar14 + 0x4c) + 1;
    }
    *(short *)(pDVar13 + (ulong)*(byte *)(param_1 + 1) * 2) =
         *(short *)(pDVar13 + (ulong)*(byte *)(param_1 + 1) * 2) + -1;
  }
  do {
    if (*(int *)*in_FS_OFFSET == 0) {
      lVar14 = (long)*(int *)(this + 0x78);
    }
    else {
      lVar14 = (long)(char)this[(long)*(int *)*in_FS_OFFSET + 0x142];
    }
    phVar15 = this + lVar14 * 0x16 + 0xd4;
    do {
      iVar10 = (int)(char)*phVar15;
      if (iVar10 < 0) {
        iVar10 = -1;
        goto LAB_01385ed8;
      }
      phVar15 = phVar15 + 1;
      pDVar1 = pDVar13 + (long)iVar10 * 0x18 + 0x38;
    } while (*(int *)(pDVar1 + 0x14) == 0);
    puVar22 = (undefined8 *)((long)*(int *)(pDVar1 + 0xc) * 0x100 + *(long *)pDVar1);
    pbVar26 = &local_478;
    for (lVar14 = 0x1f; lVar14 != 0; lVar14 = lVar14 + -1) {
      *(undefined8 *)pbVar26 = *puVar22;
      puVar22 = puVar22 + (ulong)bVar31 * -2 + 1;
      pbVar26 = pbVar26 + ((ulong)bVar31 * -2 + 1) * 8;
    }
    iVar11 = *(int *)(pDVar1 + 0xc);
    *(int *)(pDVar1 + 0xc) = iVar11 + 1;
    if (iVar11 + 1 == *(int *)(pDVar1 + 8)) {
      *(undefined4 *)(pDVar1 + 0xc) = 0;
    }
    *(int *)(pDVar1 + 0x14) = *(int *)(pDVar1 + 0x14) + -1;
    iVar11 = (**(code **)(this + 0x38))(this,pDVar13,&local_478,param_2);
    if (iVar11 == 1) {
      iVar11 = *(int *)(pDVar1 + 8);
      if (iVar11 <= *(int *)(pDVar1 + 0x14)) {
        if (iVar11 == 0) {
          pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
          lVar14 = *(long *)pDVar1;
          if ((pvVar16 != (void *)0x0) && (lVar14 != 0)) {
            uVar12 = 0;
            if (*(int *)(pDVar1 + 0x14) != 0) {
              iVar11 = *(int *)(pDVar1 + 0x10);
              iVar4 = *(int *)(pDVar1 + 0xc);
              if (iVar4 < iVar11) {
                hkString::memCpy(pvVar16,(void *)(lVar14 + (long)iVar4 * 0x100),
                                 *(int *)(pDVar1 + 0x14) << 8);
                uVar12 = *(undefined4 *)(pDVar1 + 0x14);
                lVar14 = *(long *)pDVar1;
              }
              else {
                iVar5 = *(int *)(pDVar1 + 8);
                hkString::memCpy(pvVar16,(void *)(lVar14 + (long)iVar4 * 0x100),
                                 (iVar5 - iVar4) * 0x100);
                hkString::memCpy((void *)((long)pvVar16 + (long)(iVar5 - iVar4) * 0x100),
                                 *(void **)pDVar1,iVar11 << 8);
                uVar12 = *(undefined4 *)(pDVar1 + 0x14);
                lVar14 = *(long *)pDVar1;
              }
            }
            *(undefined4 *)(pDVar1 + 0xc) = 0;
            *(undefined4 *)(pDVar1 + 0x10) = uVar12;
          }
          if (*(int *)(pDVar1 + 8) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,*(int *)(pDVar1 + 8) << 8);
          }
          *(undefined4 *)(pDVar1 + 8) = 8;
          *(void **)pDVar1 = pvVar16;
        }
        else if (iVar11 < iVar11 * 2) {
          pvVar16 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar11 << 9);
          lVar14 = *(long *)pDVar1;
          if ((pvVar16 != (void *)0x0) && (lVar14 != 0)) {
            uVar12 = 0;
            if (*(int *)(pDVar1 + 0x14) != 0) {
              iVar4 = *(int *)(pDVar1 + 0x10);
              iVar5 = *(int *)(pDVar1 + 0xc);
              if (iVar5 < iVar4) {
                hkString::memCpy(pvVar16,(void *)(lVar14 + (long)iVar5 * 0x100),
                                 *(int *)(pDVar1 + 0x14) << 8);
                uVar12 = *(undefined4 *)(pDVar1 + 0x14);
                lVar14 = *(long *)pDVar1;
              }
              else {
                iVar6 = *(int *)(pDVar1 + 8);
                hkString::memCpy(pvVar16,(void *)(lVar14 + (long)iVar5 * 0x100),
                                 (iVar6 - iVar5) * 0x100);
                hkString::memCpy((void *)((long)pvVar16 + (long)(iVar6 - iVar5) * 0x100),
                                 *(void **)pDVar1,iVar4 << 8);
                uVar12 = *(undefined4 *)(pDVar1 + 0x14);
                lVar14 = *(long *)pDVar1;
              }
            }
            *(undefined4 *)(pDVar1 + 0xc) = 0;
            *(undefined4 *)(pDVar1 + 0x10) = uVar12;
          }
          if (*(int *)(pDVar1 + 8) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,*(int *)(pDVar1 + 8) << 8);
          }
          *(void **)pDVar1 = pvVar16;
          *(int *)(pDVar1 + 8) = iVar11 * 2;
        }
      }
      iVar11 = *(int *)(pDVar1 + 0xc);
      if (iVar11 == 0) {
        iVar11 = *(int *)(pDVar1 + 8);
      }
      *(int *)(pDVar1 + 0xc) = iVar11 + -1;
      pbVar21 = (byte *)(*(long *)pDVar1 + (long)(iVar11 + -1) * 0x100);
      uVar19 = 0xf8;
      bVar30 = ((ulong)pbVar21 & 1) != 0;
      pbVar26 = &local_478;
      pbVar29 = pbVar21;
      if (bVar30) {
        pbVar26 = abStack_477;
        pbVar29 = pbVar21 + 1;
        *pbVar21 = local_478;
        uVar19 = 0xf7;
      }
      if (((ulong)pbVar29 & 2) != 0) {
        uVar3 = *(undefined2 *)pbVar26;
        uVar19 = uVar19 - 2;
        pbVar26 = pbVar26 + 2;
        *(undefined2 *)pbVar29 = uVar3;
        pbVar29 = pbVar29 + 2;
      }
      if (((ulong)pbVar29 & 4) != 0) {
        uVar12 = *(undefined4 *)pbVar26;
        uVar19 = uVar19 - 4;
        pbVar26 = pbVar26 + 4;
        *(undefined4 *)pbVar29 = uVar12;
        pbVar29 = pbVar29 + 4;
      }
      lVar14 = 0;
      for (uVar18 = (ulong)(uVar19 >> 3); uVar18 != 0; uVar18 = uVar18 - 1) {
        *(undefined8 *)pbVar29 = *(undefined8 *)pbVar26;
        pbVar26 = pbVar26 + ((ulong)bVar31 * -2 + 1) * 8;
        pbVar29 = pbVar29 + ((ulong)bVar31 * -2 + 1) * 8;
      }
      if ((uVar19 & 4) != 0) {
        *(undefined4 *)pbVar29 = *(undefined4 *)pbVar26;
        lVar14 = 4;
      }
      if ((uVar19 & 2) != 0) {
        *(undefined2 *)(pbVar29 + lVar14) = *(undefined2 *)(pbVar26 + lVar14);
        lVar14 = lVar14 + 2;
      }
      if (bVar30) {
        pbVar29[lVar14] = pbVar26[lVar14];
      }
      *(int *)(pDVar1 + 0x14) = *(int *)(pDVar1 + 0x14) + 1;
      checkQueueAndReleaseOneWaitingThread(this,iVar10,pDVar13);
    }
    *(short *)(pDVar13 + (ulong)abStack_477[0] * 2) =
         *(short *)(pDVar13 + (ulong)abStack_477[0] * 2) + 1;
LAB_01385ed8:
    if ((iVar17 != iVar10) && (iVar17 != -1)) {
      checkQueueAndReleaseOneWaitingThread(this,iVar17,pDVar13);
    }
    if (iVar10 != -1) {
      unlockQueue((DynamicData *)this);
      uVar23 = 0;
      goto LAB_01386012;
    }
    iVar17 = *(int *)(this + 0x70);
    if (*(int *)(this + 0x74) <= iVar17) {
LAB_01386068:
      iVar17 = *(int *)(this + 0x48);
      if (iVar17 < 1) {
        bVar30 = true;
LAB_013860d2:
        if (*(int *)*in_FS_OFFSET != 0) {
          if (*(short *)(pDVar13 + ((long)(char)this[0x142] + 0x10) * 2 + 10) != 0) {
            *(short *)(pDVar13 + ((long)(char)this[0x142] + 0x10) * 2 + 10) =
                 *(short *)(pDVar13 + ((long)(char)this[0x142] + 0x10) * 2 + 10) + -1;
            hkSemaphore::release(*(hkSemaphore **)(this + (long)(char)this[0x142] * 8 + 0xa8),1);
          }
          goto LAB_0138615b;
        }
        if (bVar30) goto LAB_01386174;
      }
      else {
        lVar14 = 0;
        uVar19 = 0;
        do {
          while( true ) {
            iVar10 = (int)lVar14;
            bVar9 = (byte)lVar14;
            if (0 < *(short *)(pDVar13 + lVar14 * 2)) break;
            lVar14 = lVar14 + 1;
            uVar19 = uVar19 | (uint)(*(int *)(pDVar13 +
                                             (long)(*(int *)(this + 0x54) + iVar10) * 0x18 + 0x4c)
                                    != 0) << (bVar9 & 0x1f);
            if (iVar17 <= (int)lVar14) goto LAB_013860c2;
          }
          lVar14 = lVar14 + 1;
          uVar19 = uVar19 | 1 << (bVar9 & 0x1f);
        } while ((int)lVar14 < iVar17);
LAB_013860c2:
        bVar30 = uVar19 == 0;
        if ((*(uint *)(pDVar13 + 0x20) & uVar19) == 0) goto LAB_013860d2;
LAB_0138615b:
        if ((!bVar30) || (*(int *)(pDVar13 + 0x24) == 1)) goto LAB_01385f1b;
LAB_01386174:
        releaseWaitingThreads(this,pDVar13);
      }
      unlockQueue((DynamicData *)this);
      uVar23 = 2;
      goto LAB_01386012;
    }
    iVar10 = 0;
    do {
      lVar14 = (long)iVar17;
      iVar17 = iVar17 + 1;
      iVar10 = iVar10 + *(int *)(pDVar13 + lVar14 * 0x18 + 0x4c);
    } while (iVar17 != *(int *)(this + 0x74));
    if (iVar10 == 0) goto LAB_01386068;
LAB_01385f1b:
    if (param_4 == 1) {
      unlockQueue((DynamicData *)this);
      uVar23 = 1;
LAB_01386012:
      puVar22 = *(undefined8 **)(lVar7 + 8);
      if (puVar22 < *(undefined8 **)(lVar7 + 0x18)) {
        *puVar22 = &DAT_01448397;
        uVar8 = rdtsc();
        *(int *)(puVar22 + 1) = (int)uVar8;
        *(undefined8 **)(lVar7 + 8) = puVar22 + 2;
      }
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar23;
    }
    hVar2 = this[(long)*(int *)*in_FS_OFFSET + 0x142];
    *(short *)(pDVar13 + (long)(char)hVar2 * 2 + 0x2a) =
         *(short *)(pDVar13 + (long)(char)hVar2 * 2 + 0x2a) + 1;
    unlockQueue((DynamicData *)this);
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar22 = *(undefined8 **)(lVar14 + 8);
    if (puVar22 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar22 = "TtNoJobAvailable";
      uVar23 = rdtsc();
      *(int *)(puVar22 + 1) = (int)uVar23;
      *(undefined8 **)(lVar14 + 8) = puVar22 + 2;
    }
    hkSemaphore::acquire(*(hkSemaphore **)(this + (long)(char)hVar2 * 8 + 0xa8));
    lVar14 = *(long *)*in_FS_OFFSET;
    puVar22 = *(undefined8 **)(lVar14 + 8);
    if (puVar22 < *(undefined8 **)(lVar14 + 0x18)) {
      *puVar22 = &DAT_01448397;
      uVar23 = rdtsc();
      *(int *)(puVar22 + 1) = (int)uVar23;
      *(undefined8 **)(lVar14 + 8) = puVar22 + 2;
    }
    iVar17 = -1;
    pDVar13 = (DynamicData *)lockQueue((char *)this);
  } while( true );
}

