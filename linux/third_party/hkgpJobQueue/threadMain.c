// hkgpJobQueue::threadMain()  Linux 0x1400c30

/* hkgpJobQueue::threadMain() */

void __thiscall hkgpJobQueue::threadMain(hkgpJobQueue *this)

{
  uint uVar1;
  pthread_mutex_t *ppVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  bool bVar13;
  
  do {
    do {
      hkSemaphore::acquire(*(hkSemaphore **)(this + 0x58));
      ppVar2 = *(pthread_mutex_t **)(this + 0x50);
      for (iVar6 = ppVar2[1].__data.__lock; iVar6 != 0; iVar6 = iVar6 + -1) {
        iVar7 = pthread_mutex_trylock(ppVar2);
        if (iVar7 == 0) goto LAB_01400c99;
      }
      iVar6 = pthread_mutex_lock(ppVar2);
      if (iVar6 != 0) {
        __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                     "lockMutexWithSpinCount");
        perror("pthread_mutex_lock(&mutex)");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
LAB_01400c99:
      if (*(int *)(this + 0x78) == 0) {
        plVar9 = (long *)0x0;
        iVar4 = 0;
      }
      else {
        iVar6 = *(int *)(this + 0x78) + -1;
        if (iVar6 < 0) {
LAB_01401018:
          plVar9 = (long *)0x0;
          iVar4 = 0;
          hkSemaphore::release(*(hkSemaphore **)(this + 0x58),1);
        }
        else {
          lVar12 = (long)iVar6 * 8;
          plVar9 = *(long **)(*(long *)(this + 0x70) + (long)iVar6 * 8);
          iVar7 = iVar6;
          if (plVar9 != (long *)0x1) {
LAB_01400e77:
            lVar11 = lVar12 + -8;
            if (0 < (int)plVar9[3]) {
              lVar10 = 0;
              do {
                if (0 < *(int *)(this + 0x98)) {
                  piVar8 = *(int **)(this + 0x90);
                  iVar4 = *(int *)(plVar9[2] + lVar10 * 4);
                  if (*piVar8 == iVar4) goto LAB_01400f15;
                  iVar5 = 0;
                  do {
                    piVar8 = piVar8 + 1;
                    iVar5 = iVar5 + 1;
                    if (iVar5 == *(int *)(this + 0x98)) goto LAB_01400ec0;
                  } while (*piVar8 != iVar4);
                  if (iVar5 != -1) goto LAB_01400f15;
                }
LAB_01400ec0:
                lVar10 = lVar10 + 1;
                if ((int)plVar9[3] <= (int)lVar10) break;
              } while( true );
            }
            if (plVar9 == (long *)0x1) goto LAB_01400f42;
            iVar4 = *(int *)((long)plVar9 + 0xc) + -1;
            *(int *)((long)plVar9 + 0xc) = iVar4;
            if (iVar4 != 0) {
              iVar7 = *(int *)(this + 0x78);
              goto LAB_01400eec;
            }
            iVar6 = *(int *)(this + 0x78) + -1;
            goto LAB_01400f42;
          }
LAB_01400f3d:
          plVar9 = (long *)0x1;
LAB_01400f42:
          iVar4 = 0;
          *(int *)(this + 0x78) = iVar6;
          if (iVar7 != iVar6) {
            *(undefined8 *)(*(long *)(this + 0x70) + lVar12) =
                 *(undefined8 *)(*(long *)(this + 0x70) + (long)iVar6 * 8);
            iVar7 = *(int *)(this + 0x78);
          }
LAB_01400eec:
          *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + 1;
          if (iVar7 != 0) {
            hkSemaphore::release(*(hkSemaphore **)(this + 0x58),1);
          }
        }
      }
      iVar6 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x50));
      if (iVar6 != 0) {
        __printf_chk(1,"%s:%d:%s\n",
                     "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",
                     0x26,"leave");
        perror("pthread_mutex_unlock(&m_mutex)");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    } while (plVar9 == (long *)0x0);
    bVar13 = plVar9 != (long *)0x1;
    if (bVar13) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
    }
    ppVar2 = *(pthread_mutex_t **)(this + 0x50);
    for (iVar6 = ppVar2[1].__data.__lock; iVar6 != 0; iVar6 = iVar6 + -1) {
      iVar7 = pthread_mutex_trylock(ppVar2);
      if (iVar7 == 0) goto LAB_01400d41;
    }
    iVar6 = pthread_mutex_lock(ppVar2);
    if (iVar6 != 0) {
      __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                   "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
LAB_01400d41:
    *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + -1;
    if (bVar13) {
      if (iVar4 == 0) {
        uVar1 = *(uint *)(this + 0x88);
        if (uVar1 == (*(uint *)(this + 0x8c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x80,8);
          uVar1 = *(uint *)(this + 0x88);
        }
        *(long **)(*(long *)(this + 0x80) + (long)(int)uVar1 * 8) = plVar9;
        *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
      }
      iVar6 = (int)plVar9[1];
      if (iVar6 != -1) {
        iVar7 = *(int *)(this + 0x98);
        iVar4 = -1;
        if (0 < iVar7) {
          piVar8 = *(int **)(this + 0x90);
          if (iVar6 == *piVar8) {
            iVar4 = 0;
          }
          else {
            iVar4 = 0;
            do {
              piVar8 = piVar8 + 1;
              iVar4 = iVar4 + 1;
              if (iVar4 == iVar7) {
                iVar4 = -1;
                break;
              }
            } while (iVar6 != *piVar8);
          }
        }
        iVar7 = iVar7 + -1;
        *(int *)(this + 0x98) = iVar7;
        if (iVar4 != iVar7) {
          *(undefined4 *)(*(long *)(this + 0x90) + (long)iVar4 * 4) =
               *(undefined4 *)(*(long *)(this + 0x90) + (long)iVar7 * 4);
        }
      }
    }
    if (*(int *)(this + 0x78) != 0) {
      hkSemaphore::release(*(hkSemaphore **)(this + 0x58),1);
    }
    iVar6 = pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x50));
    if (iVar6 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    hkSemaphore::release(*(hkSemaphore **)(this + 0x60),1);
    if (!bVar13) {
      hkSemaphore::release(*(hkSemaphore **)(this + 0x60),1);
      hkSemaphore::release(*(hkSemaphore **)(this + 0x68),1);
      return;
    }
  } while( true );
LAB_01400f15:
  iVar7 = iVar7 + -1;
  if (iVar7 == -1) goto LAB_01401018;
  plVar9 = *(long **)(*(long *)(this + 0x70) + lVar11);
  lVar12 = lVar11;
  if (plVar9 == (long *)0x1) goto LAB_01400f3d;
  goto LAB_01400e77;
}

