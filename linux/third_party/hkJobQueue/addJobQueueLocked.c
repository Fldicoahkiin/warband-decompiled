// hkJobQueue::addJobQueueLocked(hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry const&, hkJobQueue::JobPriority)  Linux 0x1383d70

/* hkJobQueue::addJobQueueLocked(hkJobQueue::DynamicData*, hkJobQueue::JobQueueEntry const&,
   hkJobQueue::JobPriority) */

void __thiscall
hkJobQueue::addJobQueueLocked(hkJobQueue *this,DynamicData *param_1,hkJob *param_2,int param_4)

{
  long lVar1;
  hkJob hVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  void *pvVar10;
  ulong uVar11;
  int iVar12;
  hkJob *phVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *in_FS_OFFSET;
  bool bVar16;
  byte bVar17;
  
  bVar17 = 0;
  iVar7 = getQueueIndexForJob(this,param_2);
  lVar1 = (long)iVar7 * 0x18;
  iVar12 = *(int *)(param_1 + lVar1 + 0x40);
  if (param_4 == 0) {
    if (iVar12 <= *(int *)(param_1 + lVar1 + 0x4c)) {
      if (iVar12 == 0) {
        pvVar10 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
        lVar14 = *(long *)(param_1 + lVar1 + 0x38);
        if ((pvVar10 != (void *)0x0) && (lVar14 != 0)) {
          uVar8 = 0;
          if (*(int *)(param_1 + lVar1 + 0x4c) != 0) {
            iVar12 = *(int *)(param_1 + lVar1 + 0x48);
            iVar4 = *(int *)(param_1 + lVar1 + 0x44);
            if (iVar4 < iVar12) {
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar4 * 0x100),
                               *(int *)(param_1 + lVar1 + 0x4c) << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
            else {
              iVar5 = *(int *)(param_1 + lVar1 + 0x40);
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar4 * 0x100),
                               (iVar5 - iVar4) * 0x100);
              hkString::memCpy((void *)((long)pvVar10 + (long)(iVar5 - iVar4) * 0x100),
                               *(void **)(param_1 + lVar1 + 0x38),iVar12 << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
          }
          *(undefined4 *)(param_1 + lVar1 + 0x44) = 0;
          *(undefined4 *)(param_1 + lVar1 + 0x48) = uVar8;
        }
        if (*(int *)(param_1 + lVar1 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,
                     *(int *)(param_1 + lVar1 + 0x40) << 8);
        }
        *(void **)(param_1 + lVar1 + 0x38) = pvVar10;
        *(undefined4 *)(param_1 + lVar1 + 0x40) = 8;
      }
      else if (iVar12 < iVar12 * 2) {
        pvVar10 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar12 << 9);
        lVar14 = *(long *)(param_1 + lVar1 + 0x38);
        if ((pvVar10 != (void *)0x0) && (lVar14 != 0)) {
          uVar8 = 0;
          if (*(int *)(param_1 + lVar1 + 0x4c) != 0) {
            iVar4 = *(int *)(param_1 + lVar1 + 0x48);
            iVar5 = *(int *)(param_1 + lVar1 + 0x44);
            if (iVar5 < iVar4) {
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar5 * 0x100),
                               *(int *)(param_1 + lVar1 + 0x4c) << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
            else {
              iVar6 = *(int *)(param_1 + lVar1 + 0x40);
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar5 * 0x100),
                               (iVar6 - iVar5) * 0x100);
              hkString::memCpy((void *)((long)pvVar10 + (long)(iVar6 - iVar5) * 0x100),
                               *(void **)(param_1 + lVar1 + 0x38),iVar4 << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
          }
          *(undefined4 *)(param_1 + lVar1 + 0x44) = 0;
          *(undefined4 *)(param_1 + lVar1 + 0x48) = uVar8;
        }
        if (*(int *)(param_1 + lVar1 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,
                     *(int *)(param_1 + lVar1 + 0x40) << 8);
        }
        *(void **)(param_1 + lVar1 + 0x38) = pvVar10;
        *(int *)(param_1 + lVar1 + 0x40) = iVar12 * 2;
      }
    }
    iVar12 = *(int *)(param_1 + lVar1 + 0x44);
    if (iVar12 == 0) {
      iVar12 = *(int *)(param_1 + lVar1 + 0x40);
    }
    *(int *)(param_1 + lVar1 + 0x44) = iVar12 + -1;
    uVar9 = 0xf8;
    phVar13 = (hkJob *)(*(long *)(param_1 + lVar1 + 0x38) + (long)(iVar12 + -1) * 0x100);
    bVar16 = ((ulong)phVar13 & 1) != 0;
    if (bVar16) {
      hVar2 = *param_2;
      param_2 = param_2 + 1;
      *phVar13 = hVar2;
      phVar13 = phVar13 + 1;
      uVar9 = 0xf7;
    }
    if (((ulong)phVar13 & 2) != 0) {
      uVar3 = *(undefined2 *)param_2;
      uVar9 = uVar9 - 2;
      param_2 = param_2 + 2;
      *(undefined2 *)phVar13 = uVar3;
      phVar13 = phVar13 + 2;
    }
    if (((ulong)phVar13 & 4) != 0) {
      uVar8 = *(undefined4 *)param_2;
      uVar9 = uVar9 - 4;
      param_2 = param_2 + 4;
      *(undefined4 *)phVar13 = uVar8;
      phVar13 = phVar13 + 4;
    }
    lVar14 = 0;
    for (uVar15 = (ulong)(uVar9 >> 3); uVar15 != 0; uVar15 = uVar15 - 1) {
      *(undefined8 *)phVar13 = *(undefined8 *)param_2;
      param_2 = param_2 + (ulong)bVar17 * -0x10 + 8;
      phVar13 = phVar13 + (ulong)bVar17 * -0x10 + 8;
    }
    if ((uVar9 & 4) != 0) {
      *(undefined4 *)phVar13 = *(undefined4 *)param_2;
      lVar14 = 4;
    }
    if ((uVar9 & 2) != 0) {
      *(undefined2 *)(phVar13 + lVar14) = *(undefined2 *)(param_2 + lVar14);
      lVar14 = lVar14 + 2;
    }
    if (bVar16) {
      phVar13[lVar14] = param_2[lVar14];
    }
  }
  else {
    if (iVar12 <= *(int *)(param_1 + lVar1 + 0x4c)) {
      if (iVar12 == 0) {
        pvVar10 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
        lVar14 = *(long *)(param_1 + lVar1 + 0x38);
        if ((pvVar10 != (void *)0x0) && (lVar14 != 0)) {
          uVar8 = 0;
          if (*(int *)(param_1 + lVar1 + 0x4c) != 0) {
            iVar12 = *(int *)(param_1 + lVar1 + 0x48);
            iVar4 = *(int *)(param_1 + lVar1 + 0x44);
            if (iVar4 < iVar12) {
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar4 * 0x100),
                               *(int *)(param_1 + lVar1 + 0x4c) << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
            else {
              iVar5 = *(int *)(param_1 + lVar1 + 0x40);
              hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar4 * 0x100),
                               (iVar5 - iVar4) * 0x100);
              hkString::memCpy((void *)((long)pvVar10 + (long)(iVar5 - iVar4) * 0x100),
                               *(void **)(param_1 + lVar1 + 0x38),iVar12 << 8);
              uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
              lVar14 = *(long *)(param_1 + lVar1 + 0x38);
            }
          }
          *(undefined4 *)(param_1 + lVar1 + 0x44) = 0;
          *(undefined4 *)(param_1 + lVar1 + 0x48) = uVar8;
        }
        if (*(int *)(param_1 + lVar1 + 0x40) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,
                     *(int *)(param_1 + lVar1 + 0x40) << 8);
        }
        *(void **)(param_1 + lVar1 + 0x38) = pvVar10;
        iVar12 = 8;
        *(undefined4 *)(param_1 + lVar1 + 0x40) = 8;
      }
      else {
        iVar4 = iVar12 * 2;
        if (iVar12 < iVar4) {
          pvVar10 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar12 << 9);
          lVar14 = *(long *)(param_1 + lVar1 + 0x38);
          if ((pvVar10 != (void *)0x0) && (lVar14 != 0)) {
            uVar8 = 0;
            if (*(int *)(param_1 + lVar1 + 0x4c) != 0) {
              iVar12 = *(int *)(param_1 + lVar1 + 0x48);
              iVar5 = *(int *)(param_1 + lVar1 + 0x44);
              if (iVar5 < iVar12) {
                hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar5 * 0x100),
                                 *(int *)(param_1 + lVar1 + 0x4c) << 8);
                uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
                lVar14 = *(long *)(param_1 + lVar1 + 0x38);
              }
              else {
                iVar6 = *(int *)(param_1 + lVar1 + 0x40);
                hkString::memCpy(pvVar10,(void *)(lVar14 + (long)iVar5 * 0x100),
                                 (iVar6 - iVar5) * 0x100);
                hkString::memCpy((void *)((long)pvVar10 + (long)(iVar6 - iVar5) * 0x100),
                                 *(void **)(param_1 + lVar1 + 0x38),iVar12 << 8);
                uVar8 = *(undefined4 *)(param_1 + lVar1 + 0x4c);
                lVar14 = *(long *)(param_1 + lVar1 + 0x38);
              }
            }
            *(undefined4 *)(param_1 + lVar1 + 0x44) = 0;
            *(undefined4 *)(param_1 + lVar1 + 0x48) = uVar8;
          }
          if (*(int *)(param_1 + lVar1 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar14,
                       *(int *)(param_1 + lVar1 + 0x40) << 8);
          }
          *(void **)(param_1 + lVar1 + 0x38) = pvVar10;
          *(int *)(param_1 + lVar1 + 0x40) = iVar4;
          iVar12 = iVar4;
        }
      }
    }
    iVar4 = *(int *)(param_1 + lVar1 + 0x48);
    if (iVar4 == iVar12) {
      *(undefined4 *)(param_1 + lVar1 + 0x48) = 0;
      iVar12 = 1;
      lVar14 = 0;
    }
    else {
      iVar12 = iVar4 + 1;
      lVar14 = (long)iVar4 << 8;
    }
    uVar15 = 0xf8;
    phVar13 = (hkJob *)(*(long *)(param_1 + lVar1 + 0x38) + lVar14);
    bVar16 = ((ulong)phVar13 & 1) != 0;
    if (bVar16) {
      hVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar15 = 0xf7;
      *phVar13 = hVar2;
      phVar13 = phVar13 + 1;
    }
    if (((ulong)phVar13 & 2) != 0) {
      uVar3 = *(undefined2 *)param_2;
      uVar15 = (ulong)((int)uVar15 - 2);
      param_2 = param_2 + 2;
      *(undefined2 *)phVar13 = uVar3;
      phVar13 = phVar13 + 2;
    }
    if (((ulong)phVar13 & 4) != 0) {
      uVar8 = *(undefined4 *)param_2;
      uVar15 = (ulong)((int)uVar15 - 4);
      param_2 = param_2 + 4;
      *(undefined4 *)phVar13 = uVar8;
      phVar13 = phVar13 + 4;
    }
    lVar14 = 0;
    for (uVar11 = uVar15 >> 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined8 *)phVar13 = *(undefined8 *)param_2;
      param_2 = param_2 + (ulong)bVar17 * -0x10 + 8;
      phVar13 = phVar13 + (ulong)bVar17 * -0x10 + 8;
    }
    if ((uVar15 & 4) != 0) {
      *(undefined4 *)phVar13 = *(undefined4 *)param_2;
      lVar14 = 4;
    }
    if ((uVar15 & 2) != 0) {
      *(undefined2 *)(phVar13 + lVar14) = *(undefined2 *)(param_2 + lVar14);
      lVar14 = lVar14 + 2;
    }
    if (bVar16) {
      phVar13[lVar14] = param_2[lVar14];
    }
    *(int *)(param_1 + lVar1 + 0x48) = iVar12;
  }
  *(int *)(param_1 + lVar1 + 0x4c) = *(int *)(param_1 + lVar1 + 0x4c) + 1;
  checkQueueAndReleaseOneWaitingThread(this,iVar7,param_1);
  return;
}

