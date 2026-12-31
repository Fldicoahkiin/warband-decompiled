// hkJobQueue::hkJobQueue(hkJobQueueCinfo const&)  Linux 0x1382ee0

/* hkJobQueue::hkJobQueue(hkJobQueueCinfo const&) */

void __thiscall hkJobQueue::hkJobQueue(hkJobQueue *this,hkJobQueueCinfo *param_1)

{
  ulong *puVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  hkJobQueue *phVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  int *piVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  uint uVar22;
  undefined8 *in_FS_OFFSET;
  byte bVar23;
  int local_4c;
  pthread_mutexattr_t local_48 [2];
  long local_40;
  
  bVar23 = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_40 = in_FS_OFFSET[5];
  iVar7 = pthread_mutexattr_init(local_48);
  if (iVar7 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar7 = pthread_mutexattr_settype(local_48,1);
  if (iVar7 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar7 = pthread_mutex_init((pthread_mutex_t *)this,local_48);
  if (iVar7 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar7 = pthread_mutexattr_destroy(local_48);
  if (iVar7 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x20);
  hkJobQueueHwSetup::hkJobQueueHwSetup((hkJobQueueHwSetup *)(this + 0x80));
  *(undefined8 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x344) = 0x80000000;
  *(undefined8 *)(this + 0x348) = 0;
  *(undefined4 *)*in_FS_OFFSET = 0;
  puVar8 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x220);
  puVar17 = puVar8 + 7;
  puVar20 = puVar8;
  for (lVar14 = 0x44; lVar14 != 0; lVar14 = lVar14 + -1) {
    *puVar20 = 0;
    puVar20 = puVar20 + (ulong)bVar23 * -2 + 1;
  }
  do {
    *puVar17 = 0;
    *(undefined4 *)(puVar17 + 1) = 0;
    *(undefined4 *)((long)puVar17 + 0xc) = 0;
    *(undefined4 *)(puVar17 + 2) = 0;
    *(undefined4 *)((long)puVar17 + 0x14) = 0;
    puVar17 = puVar17 + 3;
  } while (puVar17 != puVar8 + 0x43);
  *(undefined8 **)(this + 0x30) = puVar8;
  this[0xa0] = (hkJobQueue)0x0;
  *(undefined1 *)(puVar8 + 5) = 0;
  *(undefined4 *)(*(long *)(this + 0x30) + 0x24) = 0;
  iVar7 = *(int *)(this + 0x98);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)param_1;
  *(hkJobQueueCinfo *)(this + 0x84) = param_1[4];
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x18);
  iVar15 = iVar7;
  if (iVar2 <= iVar7) {
    iVar15 = iVar2;
  }
  if ((int)(*(uint *)(this + 0x9c) & 0x3fffffff) < iVar2) {
    iVar5 = (*(uint *)(this + 0x9c) & 0x3fffffff) * 2;
    iVar16 = iVar2;
    if (iVar2 <= iVar5) {
      iVar16 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x90,iVar16,0x10);
  }
  puVar9 = *(ulong **)(this + 0x90);
  iVar7 = (iVar7 - iVar2) + -1;
  if (-1 < iVar7) {
    piVar18 = (int *)((long)puVar9 + (long)iVar7 * 0x10 + (long)iVar2 * 0x10 + 0xc);
    do {
      piVar18[-1] = 0;
      if (-1 < *piVar18) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar18 + -3),*piVar18 << 2);
      }
      iVar7 = iVar7 + -1;
      piVar18[-3] = 0;
      piVar18[-2] = 0;
      *piVar18 = -0x80000000;
      piVar18 = piVar18 + -4;
    } while (iVar7 != -1);
    puVar9 = *(ulong **)(this + 0x90);
  }
  puVar21 = *(ulong **)(param_1 + 0x10);
  if (0 < iVar15) {
    puVar1 = puVar9 + (ulong)(iVar15 - 1) * 2 + 2;
    do {
      uVar13 = *(uint *)((long)puVar9 + 0xc);
      uVar19 = (uint)puVar21[1];
      if ((int)(uVar13 & 0x3fffffff) < (int)uVar19) {
        if (-1 < (int)uVar13) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*puVar9,uVar13 << 2);
          uVar19 = (uint)puVar21[1];
        }
        local_4c = uVar19 << 2;
        uVar11 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                           (&hkContainerHeapAllocator::s_alloc,&local_4c);
        *puVar9 = uVar11;
        iVar7 = local_4c;
        if (local_4c < 0) {
          iVar7 = local_4c + 3;
        }
        *(int *)((long)puVar9 + 0xc) = iVar7 >> 2;
        uVar19 = (uint)puVar21[1];
      }
      else {
        uVar11 = *puVar9;
      }
      *(uint *)(puVar9 + 1) = uVar19;
      uVar3 = *puVar21;
      if (0 < (int)uVar19) {
        uVar22 = uVar19 >> 2;
        uVar13 = uVar22 * 4;
        if ((uVar3 < uVar11 + 0x10 && uVar11 < uVar3 + 0x10 || uVar19 < 0xc) || (uVar22 == 0)) {
          uVar13 = 0;
        }
        else {
          lVar14 = 0;
          uVar12 = 0;
          do {
            uVar6 = ((undefined8 *)(uVar3 + lVar14))[1];
            uVar12 = uVar12 + 1;
            *(undefined8 *)(uVar11 + lVar14) = *(undefined8 *)(uVar3 + lVar14);
            ((undefined8 *)(uVar11 + lVar14))[1] = uVar6;
            lVar14 = lVar14 + 0x10;
          } while (uVar12 < uVar22);
          if (uVar19 == uVar13) goto LAB_01383232;
        }
        lVar14 = 0;
        do {
          *(undefined4 *)((long)(int)uVar13 * 4 + uVar11 + lVar14 * 4) =
               *(undefined4 *)(uVar3 + (long)(int)uVar13 * 4 + lVar14 * 4);
          lVar14 = lVar14 + 1;
        } while ((int)(uVar13 + (int)lVar14) < (int)uVar19);
      }
LAB_01383232:
      puVar9 = puVar9 + 2;
      puVar21 = puVar21 + 2;
    } while (puVar9 != puVar1);
    puVar21 = *(ulong **)(param_1 + 0x10);
    puVar9 = *(ulong **)(this + 0x90);
  }
  puVar9 = puVar9 + (long)iVar15 * 2;
  puVar21 = puVar21 + (long)iVar15 * 2;
  if (0 < iVar2 - iVar15) {
    puVar1 = puVar9 + (ulong)((iVar2 - iVar15) - 1) * 2 + 2;
    do {
      *puVar9 = 0;
      uVar11 = 0;
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined4 *)((long)puVar9 + 0xc) = 0x80000000;
      uVar13 = (uint)puVar21[1];
      if (uVar13 == 0) {
LAB_013832a8:
        iVar7 = -0x80000000;
      }
      else {
        local_4c = uVar13 * 4;
        uVar11 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                           (&hkContainerHeapAllocator::s_alloc,&local_4c);
        iVar7 = local_4c;
        if (local_4c < 0) {
          iVar7 = local_4c + 3;
        }
        iVar7 = iVar7 >> 2;
        if (iVar7 == 0) goto LAB_013832a8;
      }
      *puVar9 = uVar11;
      *(uint *)(puVar9 + 1) = uVar13;
      *(int *)((long)puVar9 + 0xc) = iVar7;
      uVar3 = *puVar21;
      if (0 < (int)uVar13) {
        uVar22 = uVar13 >> 2;
        uVar19 = uVar22 * 4;
        if ((uVar3 < uVar11 + 0x10 && uVar11 < uVar3 + 0x10 || uVar13 < 0xc) || (uVar22 == 0)) {
          uVar19 = 0;
        }
        else {
          lVar14 = 0;
          uVar12 = 0;
          do {
            uVar6 = ((undefined8 *)(uVar3 + lVar14))[1];
            uVar12 = uVar12 + 1;
            *(undefined8 *)(uVar11 + lVar14) = *(undefined8 *)(uVar3 + lVar14);
            ((undefined8 *)(uVar11 + lVar14))[1] = uVar6;
            lVar14 = lVar14 + 0x10;
          } while (uVar12 < uVar22);
          if (uVar13 == uVar19) goto LAB_01383349;
        }
        lVar14 = 0;
        do {
          *(undefined4 *)((long)(int)uVar19 * 4 + uVar11 + lVar14 * 4) =
               *(undefined4 *)(uVar3 + (long)(int)uVar19 * 4 + lVar14 * 4);
          lVar14 = lVar14 + 1;
        } while ((int)(uVar19 + (int)lVar14) < (int)uVar13);
      }
LAB_01383349:
      puVar9 = puVar9 + 2;
      puVar21 = puVar21 + 2;
    } while (puVar9 != puVar1);
  }
  *(int *)(this + 0x98) = iVar2;
  iVar7 = 0;
  *(undefined4 *)(*(long *)(this + 0x30) + 0x20) = 0;
  phVar10 = this;
  if (0 < *(int *)(this + 0x48)) {
    do {
      *(undefined4 *)(phVar10 + 0x158) = 0;
      *(code **)(phVar10 + 0x160) = FUN_01382500;
      *(undefined8 *)(phVar10 + 0x150) = 0;
      *(code **)(phVar10 + 0x168) = FUN_01382510;
      phVar10 = phVar10 + 0x20;
      *(undefined2 *)(*(long *)(this + 0x30) + (long)iVar7 * 2) = 0;
      bVar23 = (byte)iVar7;
      iVar7 = iVar7 + 1;
      *(uint *)(*(long *)(this + 0x30) + 0x20) =
           *(uint *)(*(long *)(this + 0x30) + 0x20) | 1 << (bVar23 & 0x1f);
    } while (iVar7 < *(int *)(this + 0x48));
  }
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0x330) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(code **)(this + 0x38) = defaultPopDispatchFunc;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(code **)(this + 0x40) = defaultFinishDispatchFunc;
  updateJobQueryRules(this);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

