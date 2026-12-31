// hkJobQueue::setQueueCapacityForJobType(hkJobType, int)  Linux 0x1383730

/* hkJobQueue::setQueueCapacityForJobType(hkJobType, int) */

void __thiscall hkJobQueue::setQueueCapacityForJobType(hkJobQueue *this,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = in_FS_OFFSET[5];
  lVar4 = lockQueue((char *)this);
  lVar7 = lVar4 + 0x30 + (long)(*(int *)(this + 0x54) + param_2) * 0x18;
  if (param_3 <= *(int *)(lVar7 + 0x10)) goto LAB_0138386e;
  iVar6 = *(int *)(lVar7 + 0x10) * 2;
  if (iVar6 <= param_3) {
    iVar6 = param_3;
  }
  pvVar5 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar6 << 8);
  lVar9 = *(long *)(lVar7 + 8);
  if ((pvVar5 != (void *)0x0) && (lVar9 != 0)) {
    uVar3 = 0;
    if (*(int *)(lVar7 + 0x1c) != 0) {
      iVar12 = *(int *)(lVar7 + 0x18);
      iVar1 = *(int *)(lVar7 + 0x14);
      if (iVar1 < iVar12) {
        hkString::memCpy(pvVar5,(void *)(lVar9 + (long)iVar1 * 0x100),*(int *)(lVar7 + 0x1c) << 8);
        lVar9 = *(long *)(lVar7 + 8);
        *(undefined4 *)(lVar7 + 0x14) = 0;
        *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(lVar7 + 0x1c);
        goto LAB_0138385b;
      }
      iVar10 = *(int *)(lVar7 + 0x10) - iVar1;
      hkString::memCpy(pvVar5,(void *)(lVar9 + (long)iVar1 * 0x100),iVar10 * 0x100);
      hkString::memCpy((void *)((long)pvVar5 + (long)iVar10 * 0x100),*(void **)(lVar7 + 8),
                       iVar12 << 8);
      uVar3 = *(undefined4 *)(lVar7 + 0x1c);
      lVar9 = *(long *)(lVar7 + 8);
    }
    *(undefined4 *)(lVar7 + 0x14) = 0;
    *(undefined4 *)(lVar7 + 0x18) = uVar3;
  }
LAB_0138385b:
  if (*(int *)(lVar7 + 0x10) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar9,*(int *)(lVar7 + 0x10) << 8);
  }
  *(void **)(lVar7 + 8) = pvVar5;
  *(int *)(lVar7 + 0x10) = iVar6;
LAB_0138386e:
  lVar7 = 0;
  if (0 < *(int *)(this + 0x6c)) {
    do {
      lVar9 = lVar4 + 0x30 + (ulong)(byte)this[lVar7 * 8 + 0x61] * 0x18;
      if (*(int *)(lVar9 + 0x10) < param_3) {
        iVar6 = *(int *)(lVar9 + 0x10) * 2;
        if (iVar6 <= param_3) {
          iVar6 = param_3;
        }
        pvVar5 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar6 << 8);
        lVar8 = *(long *)(lVar9 + 8);
        if ((pvVar5 != (void *)0x0) && (lVar8 != 0)) {
          uVar3 = 0;
          if (*(int *)(lVar9 + 0x1c) != 0) {
            iVar12 = *(int *)(lVar9 + 0x18);
            iVar1 = *(int *)(lVar9 + 0x14);
            if (iVar1 < iVar12) {
              hkString::memCpy(pvVar5,(void *)(lVar8 + (long)iVar1 * 0x100),
                               *(int *)(lVar9 + 0x1c) << 8);
              uVar3 = *(undefined4 *)(lVar9 + 0x1c);
              lVar8 = *(long *)(lVar9 + 8);
            }
            else {
              iVar10 = *(int *)(lVar9 + 0x10) - iVar1;
              hkString::memCpy(pvVar5,(void *)(lVar8 + (long)iVar1 * 0x100),iVar10 * 0x100);
              hkString::memCpy((void *)((long)pvVar5 + (long)iVar10 * 0x100),*(void **)(lVar9 + 8),
                               iVar12 << 8);
              uVar3 = *(undefined4 *)(lVar9 + 0x1c);
              lVar8 = *(long *)(lVar9 + 8);
            }
          }
          *(undefined4 *)(lVar9 + 0x14) = 0;
          *(undefined4 *)(lVar9 + 0x18) = uVar3;
        }
        if (*(int *)(lVar9 + 0x10) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar8,*(int *)(lVar9 + 0x10) << 8);
        }
        *(void **)(lVar9 + 8) = pvVar5;
        *(int *)(lVar9 + 0x10) = iVar6;
      }
      iVar6 = (int)lVar7;
      lVar7 = lVar7 + 1;
    } while (iVar6 + 1 < *(int *)(this + 0x6c));
  }
  iVar6 = *(int *)(this + 0x4c);
  if (iVar6 < *(int *)(this + 0x50)) {
    do {
      lVar7 = lVar4 + 0x30 + (long)iVar6 * 0x18;
      if (*(int *)(lVar7 + 0x10) < param_3) {
        iVar12 = *(int *)(lVar7 + 0x10) * 2;
        if (iVar12 <= param_3) {
          iVar12 = param_3;
        }
        pvVar5 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar12 << 8);
        lVar9 = *(long *)(lVar7 + 8);
        if ((pvVar5 != (void *)0x0) && (lVar9 != 0)) {
          uVar3 = 0;
          if (*(int *)(lVar7 + 0x1c) != 0) {
            iVar1 = *(int *)(lVar7 + 0x18);
            iVar10 = *(int *)(lVar7 + 0x14);
            if (iVar10 < iVar1) {
              hkString::memCpy(pvVar5,(void *)(lVar9 + (long)iVar10 * 0x100),
                               *(int *)(lVar7 + 0x1c) << 8);
              uVar3 = *(undefined4 *)(lVar7 + 0x1c);
              lVar9 = *(long *)(lVar7 + 8);
            }
            else {
              iVar11 = *(int *)(lVar7 + 0x10) - iVar10;
              hkString::memCpy(pvVar5,(void *)(lVar9 + (long)iVar10 * 0x100),iVar11 * 0x100);
              hkString::memCpy((void *)((long)pvVar5 + (long)iVar11 * 0x100),*(void **)(lVar7 + 8),
                               iVar1 << 8);
              uVar3 = *(undefined4 *)(lVar7 + 0x1c);
              lVar9 = *(long *)(lVar7 + 8);
            }
          }
          *(undefined4 *)(lVar7 + 0x14) = 0;
          *(undefined4 *)(lVar7 + 0x18) = uVar3;
        }
        if (*(int *)(lVar7 + 0x10) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar9,*(int *)(lVar7 + 0x10) << 8);
        }
        *(void **)(lVar7 + 8) = pvVar5;
        *(int *)(lVar7 + 0x10) = iVar12;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(this + 0x50));
  }
  unlockQueue((DynamicData *)this);
  if (lVar2 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

