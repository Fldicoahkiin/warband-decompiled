// hkJobQueue::finishJob(hkJobQueue::JobQueueEntry const*, hkJobQueue::FinishJobFlag)  Linux 0x1385220

/* hkJobQueue::finishJob(hkJobQueue::JobQueueEntry const*, hkJobQueue::FinishJobFlag) */

void __thiscall hkJobQueue::finishJob(hkJobQueue *this,long param_1,int param_3)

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
  uint uVar11;
  DynamicData *pDVar12;
  void *pvVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  hkJob *phVar17;
  hkJob *phVar18;
  undefined8 *in_FS_OFFSET;
  bool bVar19;
  byte bVar20;
  int local_378 [4];
  hkJob local_368;
  hkJob ahStack_367 [807];
  long local_40;
  
  bVar20 = 0;
  local_40 = in_FS_OFFSET[5];
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar7 = *(undefined8 **)(lVar6 + 8);
  if (puVar7 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar7 = "TtfinishJob";
    uVar8 = rdtsc();
    *(int *)(puVar7 + 1) = (int)uVar8;
    *(undefined8 **)(lVar6 + 8) = puVar7 + 2;
  }
  pDVar12 = (DynamicData *)lockQueue((char *)this);
  iVar9 = (**(code **)(this + 0x40))(this,pDVar12,param_1,local_378);
  if (iVar9 == 0) {
    iVar10 = getQueueIndexForJob(this,&local_368);
    lVar1 = (long)iVar10 * 0x18;
    iVar9 = *(int *)(pDVar12 + lVar1 + 0x40);
    if (local_378[0] == 0) {
      if (iVar9 <= *(int *)(pDVar12 + lVar1 + 0x4c)) {
        if (iVar9 == 0) {
          pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
          lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
          if ((pvVar13 != (void *)0x0) && (lVar15 != 0)) {
            uVar16 = 0;
            if (*(int *)(pDVar12 + lVar1 + 0x4c) != 0) {
              iVar9 = *(int *)(pDVar12 + lVar1 + 0x48);
              iVar3 = *(int *)(pDVar12 + lVar1 + 0x44);
              if (iVar3 < iVar9) {
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar3 * 0x100),
                                 *(int *)(pDVar12 + lVar1 + 0x4c) << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
                lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
              }
              else {
                iVar4 = *(int *)(pDVar12 + lVar1 + 0x40);
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar3 * 0x100),
                                 (iVar4 - iVar3) * 0x100);
                hkString::memCpy((void *)((long)pvVar13 + (long)(iVar4 - iVar3) * 0x100),
                                 *(void **)(pDVar12 + lVar1 + 0x38),iVar9 << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
                lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
              }
            }
            *(undefined4 *)(pDVar12 + lVar1 + 0x44) = 0;
            *(undefined4 *)(pDVar12 + lVar1 + 0x48) = uVar16;
          }
          if (*(int *)(pDVar12 + lVar1 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar15,
                       *(int *)(pDVar12 + lVar1 + 0x40) << 8);
          }
          *(void **)(pDVar12 + lVar1 + 0x38) = pvVar13;
          *(undefined4 *)(pDVar12 + lVar1 + 0x40) = 8;
        }
        else if (iVar9 < iVar9 * 2) {
          pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9 << 9);
          lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
          if ((pvVar13 != (void *)0x0) && (lVar15 != 0)) {
            uVar16 = 0;
            if (*(int *)(pDVar12 + lVar1 + 0x4c) != 0) {
              iVar3 = *(int *)(pDVar12 + lVar1 + 0x48);
              iVar4 = *(int *)(pDVar12 + lVar1 + 0x44);
              if (iVar4 < iVar3) {
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar4 * 0x100),
                                 *(int *)(pDVar12 + lVar1 + 0x4c) << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
                lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
              }
              else {
                iVar5 = *(int *)(pDVar12 + lVar1 + 0x40);
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar4 * 0x100),
                                 (iVar5 - iVar4) * 0x100);
                hkString::memCpy((void *)((long)pvVar13 + (long)(iVar5 - iVar4) * 0x100),
                                 *(void **)(pDVar12 + lVar1 + 0x38),iVar3 << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
                lVar15 = *(long *)(pDVar12 + lVar1 + 0x38);
              }
            }
            *(undefined4 *)(pDVar12 + lVar1 + 0x44) = 0;
            *(undefined4 *)(pDVar12 + lVar1 + 0x48) = uVar16;
          }
          if (*(int *)(pDVar12 + lVar1 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar15,
                       *(int *)(pDVar12 + lVar1 + 0x40) << 8);
          }
          *(void **)(pDVar12 + lVar1 + 0x38) = pvVar13;
          *(int *)(pDVar12 + lVar1 + 0x40) = iVar9 * 2;
        }
      }
      iVar9 = *(int *)(pDVar12 + lVar1 + 0x44);
      if (iVar9 == 0) {
        iVar9 = *(int *)(pDVar12 + lVar1 + 0x40);
      }
      phVar17 = &local_368;
      *(int *)(pDVar12 + lVar1 + 0x44) = iVar9 + -1;
      uVar11 = 0xf8;
      phVar18 = (hkJob *)((long)(iVar9 + -1) * 0x100 + *(long *)(pDVar12 + lVar1 + 0x38));
      bVar19 = ((ulong)phVar18 & 1) != 0;
      if (bVar19) {
        phVar17 = ahStack_367;
        *phVar18 = local_368;
        phVar18 = phVar18 + 1;
        uVar11 = 0xf7;
      }
      if (((ulong)phVar18 & 2) != 0) {
        uVar2 = *(undefined2 *)phVar17;
        uVar11 = uVar11 - 2;
        phVar17 = phVar17 + 2;
        *(undefined2 *)phVar18 = uVar2;
        phVar18 = phVar18 + 2;
      }
      if (((ulong)phVar18 & 4) != 0) {
        uVar16 = *(undefined4 *)phVar17;
        uVar11 = uVar11 - 4;
        phVar17 = phVar17 + 4;
        *(undefined4 *)phVar18 = uVar16;
        phVar18 = phVar18 + 4;
      }
      lVar15 = 0;
      for (uVar14 = (ulong)(uVar11 >> 3); uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined8 *)phVar18 = *(undefined8 *)phVar17;
        phVar17 = phVar17 + ((ulong)bVar20 * -2 + 1) * 8;
        phVar18 = phVar18 + (ulong)bVar20 * -0x10 + 8;
      }
      if ((uVar11 & 4) != 0) {
        *(undefined4 *)phVar18 = *(undefined4 *)phVar17;
        lVar15 = 4;
      }
      if ((uVar11 & 2) != 0) {
        *(undefined2 *)(phVar18 + lVar15) = *(undefined2 *)(phVar17 + lVar15);
        lVar15 = lVar15 + 2;
      }
      if (bVar19) {
        phVar18[lVar15] = phVar17[lVar15];
      }
    }
    else {
      if (iVar9 <= *(int *)(pDVar12 + lVar1 + 0x4c)) {
        if (iVar9 == 0) {
          pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x800);
          if ((pvVar13 != (void *)0x0) && (lVar15 = *(long *)(pDVar12 + lVar1 + 0x38), lVar15 != 0))
          {
            uVar16 = 0;
            if (*(int *)(pDVar12 + lVar1 + 0x4c) != 0) {
              iVar9 = *(int *)(pDVar12 + lVar1 + 0x48);
              iVar3 = *(int *)(pDVar12 + lVar1 + 0x44);
              if (iVar3 < iVar9) {
                hkString::memCpy(pvVar13,(void *)((long)iVar3 * 0x100 + lVar15),
                                 *(int *)(pDVar12 + lVar1 + 0x4c) << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
              }
              else {
                iVar4 = *(int *)(pDVar12 + lVar1 + 0x40);
                hkString::memCpy(pvVar13,(void *)((long)iVar3 * 0x100 + lVar15),
                                 (iVar4 - iVar3) * 0x100);
                hkString::memCpy((void *)((long)pvVar13 + (long)(iVar4 - iVar3) * 0x100),
                                 *(void **)(pDVar12 + lVar1 + 0x38),iVar9 << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
              }
            }
            *(undefined4 *)(pDVar12 + lVar1 + 0x44) = 0;
            *(undefined4 *)(pDVar12 + lVar1 + 0x48) = uVar16;
          }
          if (*(int *)(pDVar12 + lVar1 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                       *(undefined8 *)(pDVar12 + lVar1 + 0x38),*(int *)(pDVar12 + lVar1 + 0x40) << 8
                      );
          }
          *(void **)(pDVar12 + lVar1 + 0x38) = pvVar13;
          *(undefined4 *)(pDVar12 + lVar1 + 0x40) = 8;
        }
        else if (iVar9 < iVar9 * 2) {
          pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9 << 9);
          if ((pvVar13 != (void *)0x0) && (lVar15 = *(long *)(pDVar12 + lVar1 + 0x38), lVar15 != 0))
          {
            uVar16 = 0;
            if (*(int *)(pDVar12 + lVar1 + 0x4c) != 0) {
              iVar3 = *(int *)(pDVar12 + lVar1 + 0x48);
              iVar4 = *(int *)(pDVar12 + lVar1 + 0x44);
              if (iVar4 < iVar3) {
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar4 * 0x100),
                                 *(int *)(pDVar12 + lVar1 + 0x4c) << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
              }
              else {
                iVar5 = *(int *)(pDVar12 + lVar1 + 0x40);
                hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar4 * 0x100),
                                 (iVar5 - iVar4) * 0x100);
                hkString::memCpy((void *)((long)pvVar13 + (long)(iVar5 - iVar4) * 0x100),
                                 *(void **)(pDVar12 + lVar1 + 0x38),iVar3 << 8);
                uVar16 = *(undefined4 *)(pDVar12 + lVar1 + 0x4c);
              }
            }
            *(undefined4 *)(pDVar12 + lVar1 + 0x44) = 0;
            *(undefined4 *)(pDVar12 + lVar1 + 0x48) = uVar16;
          }
          if (*(int *)(pDVar12 + lVar1 + 0x40) != 0) {
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),
                       *(undefined8 *)(pDVar12 + lVar1 + 0x38),*(int *)(pDVar12 + lVar1 + 0x40) << 8
                      );
          }
          *(void **)(pDVar12 + lVar1 + 0x38) = pvVar13;
          *(int *)(pDVar12 + lVar1 + 0x40) = iVar9 * 2;
        }
      }
      iVar9 = *(int *)(pDVar12 + lVar1 + 0x48);
      if (iVar9 == *(int *)(pDVar12 + lVar1 + 0x40)) {
        *(undefined4 *)(pDVar12 + lVar1 + 0x48) = 0;
        iVar9 = 0;
      }
      phVar17 = &local_368;
      uVar11 = 0xf8;
      phVar18 = (hkJob *)((long)iVar9 * 0x100 + *(long *)(pDVar12 + lVar1 + 0x38));
      bVar19 = ((ulong)phVar18 & 1) != 0;
      if (bVar19) {
        phVar17 = ahStack_367;
        *phVar18 = local_368;
        phVar18 = phVar18 + 1;
        uVar11 = 0xf7;
      }
      if (((ulong)phVar18 & 2) != 0) {
        uVar2 = *(undefined2 *)phVar17;
        uVar11 = uVar11 - 2;
        phVar17 = phVar17 + 2;
        *(undefined2 *)phVar18 = uVar2;
        phVar18 = phVar18 + 2;
      }
      if (((ulong)phVar18 & 4) != 0) {
        uVar16 = *(undefined4 *)phVar17;
        uVar11 = uVar11 - 4;
        phVar17 = phVar17 + 4;
        *(undefined4 *)phVar18 = uVar16;
        phVar18 = phVar18 + 4;
      }
      for (uVar14 = (ulong)(uVar11 >> 3); uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined8 *)phVar18 = *(undefined8 *)phVar17;
        phVar17 = phVar17 + ((ulong)bVar20 * -2 + 1) * 8;
        phVar18 = phVar18 + (ulong)bVar20 * -0x10 + 8;
      }
      lVar15 = 0;
      if ((uVar11 & 4) != 0) {
        *(undefined4 *)phVar18 = *(undefined4 *)phVar17;
        lVar15 = 4;
      }
      if ((uVar11 & 2) != 0) {
        *(undefined2 *)(phVar18 + lVar15) = *(undefined2 *)(phVar17 + lVar15);
        lVar15 = lVar15 + 2;
      }
      if (bVar19) {
        phVar18[lVar15] = phVar17[lVar15];
      }
      *(int *)(pDVar12 + lVar1 + 0x48) = iVar9 + 1;
    }
    *(int *)(pDVar12 + lVar1 + 0x4c) = *(int *)(pDVar12 + lVar1 + 0x4c) + 1;
    checkQueueAndReleaseOneWaitingThread(this,iVar10,pDVar12);
  }
  if (param_3 == 0) {
    *(short *)(pDVar12 + (ulong)*(byte *)(param_1 + 1) * 2) =
         *(short *)(pDVar12 + (ulong)*(byte *)(param_1 + 1) * 2) + -1;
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

