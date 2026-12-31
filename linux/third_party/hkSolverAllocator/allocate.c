// hkSolverAllocator::allocate(int&, bool)  Linux 0x1120420

/* hkSolverAllocator::allocate(int&, bool) */

long __thiscall hkSolverAllocator::allocate(hkSolverAllocator *this,int *param_1,bool param_2)

{
  pthread_mutex_t *__mutex;
  long *plVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  
  __mutex = (pthread_mutex_t *)(this + 0x440);
  for (iVar5 = *(int *)(this + 0x468); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_01120479;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar3 = (code *)swi(3);
    lVar6 = (*pcVar3)();
    return lVar6;
  }
LAB_01120479:
  iVar5 = *param_1;
  if (*(int *)(this + 0x20) + 1 <
      (int)((*(uint *)(this + 0x3c) & 0x3fffffff) * 2 - *(int *)(this + 0x38))) {
    iVar4 = *(int *)(this + 0x38) + -1;
    if (iVar4 < 0) {
LAB_01120670:
      lVar6 = *(long *)(this + 0x18);
      if ((int)*(undefined8 *)(this + 0x10) - (int)lVar6 < iVar5) goto LAB_01120698;
      *(long *)(this + 0x18) = iVar5 + lVar6;
      *param_1 = iVar5;
    }
    else {
      iVar13 = -1;
      iVar11 = 0x7ffffff;
      piVar9 = (int *)(*(long *)(this + 0x30) + 8 + (long)iVar4 * 0x10);
      do {
        iVar2 = *piVar9;
        if ((iVar5 <= iVar2) && (iVar2 < iVar11)) {
          iVar11 = iVar2;
          iVar13 = iVar4;
        }
        iVar4 = iVar4 + -1;
        piVar9 = piVar9 + -4;
      } while (iVar4 != -1);
      if (iVar13 == -1) goto LAB_01120670;
      lVar10 = (long)iVar13 * 0x10;
      plVar1 = (long *)(*(long *)(this + 0x30) + lVar10);
      lVar6 = *plVar1;
      if (iVar11 == iVar5) {
        if (iVar5 * 3 < iVar11 * 2) {
LAB_0112051b:
          if (0x400 < iVar5) goto LAB_01120527;
        }
LAB_01120606:
        *param_1 = (int)plVar1[1];
        lVar8 = 0;
        iVar5 = *(int *)(this + 0x38);
        *(int *)(this + 0x38) = iVar5 + -1;
        lVar12 = ((long)iVar13 + 1) * 0x10 + *(long *)(this + 0x30);
        iVar5 = ((iVar5 + -1) - iVar13) * 0x10;
        lVar10 = *(long *)(this + 0x30) + lVar10;
        if (0 < iVar5) {
          do {
            *(undefined8 *)(lVar10 + lVar8) = *(undefined8 *)(lVar12 + lVar8);
            lVar7 = lVar8 + 8;
            if (iVar5 <= (int)lVar7) break;
            *(undefined8 *)(lVar10 + lVar7) = *(undefined8 *)(lVar12 + lVar7);
            lVar8 = lVar8 + 0x10;
          } while ((int)lVar8 < iVar5);
        }
      }
      else {
        if (!param_2) {
          if (iVar5 * 3 < iVar11 * 2) goto LAB_0112051b;
          goto LAB_01120606;
        }
LAB_01120527:
        *(int *)(plVar1 + 1) = (int)plVar1[1] - iVar5;
        *plVar1 = iVar5 + lVar6;
      }
    }
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
    if (*(ulong *)(this + 0x28) < (ulong)(*(long *)(this + 0x18) - *(long *)(this + 8))) {
      *(long *)(this + 0x28) = *(long *)(this + 0x18) - *(long *)(this + 8);
    }
  }
  else {
LAB_01120698:
    lVar6 = 0;
  }
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
    return lVar6;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar3 = (code *)swi(3);
  lVar6 = (*pcVar3)();
  return lVar6;
}

