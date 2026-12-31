// hkSolverAllocator::bufFree(void*, int)  Linux 0x111fdf0

/* hkSolverAllocator::bufFree(void*, int) */

void __thiscall hkSolverAllocator::bufFree(hkSolverAllocator *this,void *param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  void *pvVar1;
  code *pcVar2;
  int iVar3;
  ulong *puVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  int iVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  __mutex = (pthread_mutex_t *)(this + 0x440);
  for (iVar3 = *(int *)(this + 0x468); iVar3 != 0; iVar3 = iVar3 + -1) {
    iVar8 = pthread_mutex_trylock(__mutex);
    if (iVar8 == 0) goto LAB_0111fe49;
  }
  iVar3 = pthread_mutex_lock(__mutex);
  if (iVar3 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_0111fe49:
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + -1;
  lVar6 = (long)param_1 + (long)param_2;
  if (*(long *)(this + 0x18) == lVar6) {
    *(long *)(this + 0x18) = *(long *)(this + 0x18) - (long)param_2;
    iVar3 = *(int *)(this + 0x38);
    if (iVar3 != 0) {
      plVar5 = (long *)(*(long *)(this + 0x30) + ((long)iVar3 + -1) * 0x10);
      lVar6 = *plVar5;
      if (param_1 == (void *)((int)plVar5[1] + lVar6)) {
        piVar7 = (int *)(*(long *)(this + 0x30) + 8 + ((long)iVar3 + -2) * 0x10);
        do {
          iVar3 = iVar3 + -1;
          *(long *)(this + 0x18) = lVar6;
          *(int *)(this + 0x38) = iVar3;
          if (iVar3 == 0) break;
          lVar6 = *(long *)(piVar7 + -2);
          iVar8 = *piVar7;
          piVar7 = piVar7 + -4;
        } while (param_1 == (void *)(iVar8 + lVar6));
      }
    }
  }
  else {
    iVar3 = *(int *)(this + 0x38);
    if (iVar3 == 0) {
      puVar9 = *(undefined8 **)(this + 0x30);
      *(undefined4 *)(this + 0x38) = 1;
      *puVar9 = param_1;
      *(int *)(puVar9 + 1) = param_2;
    }
    else {
      lVar12 = *(long *)(this + 0x30);
      iVar13 = iVar3 + -1;
      iVar8 = iVar13;
      if (-1 < iVar13) {
        lVar11 = (long)iVar13 * 0x10;
        if (param_1 <= *(void **)(lVar12 + lVar11)) {
          puVar4 = (ulong *)(lVar12 + -0x10 + lVar11);
          do {
            iVar8 = iVar8 + -1;
            if (iVar8 == -1) goto LAB_0111febc;
            lVar11 = (long)puVar4 - lVar12;
            pvVar1 = (void *)*puVar4;
            puVar4 = puVar4 + -2;
          } while (param_1 <= pvVar1);
        }
        plVar5 = (long *)(lVar11 + lVar12);
        if (param_1 == (void *)((long)(int)plVar5[1] + *plVar5)) {
          iVar3 = (int)plVar5[1] + param_2;
          *(int *)(plVar5 + 1) = iVar3;
          if (iVar8 < *(int *)(this + 0x38) + -1) {
            iVar8 = iVar8 + 1;
            lVar12 = (long)iVar8 * 0x10;
            plVar10 = (long *)(*(long *)(this + 0x30) + lVar12);
            if (*plVar10 == lVar6) {
              *(int *)(plVar5 + 1) = iVar3 + (int)plVar10[1];
              iVar3 = *(int *)(this + 0x38);
              *(int *)(this + 0x38) = iVar3 + -1;
              lVar6 = *(long *)(this + 0x30);
              iVar3 = ((iVar3 + -1) - iVar8) * 0x10;
              lVar11 = 0;
              if (0 < iVar3) {
                do {
                  *(undefined8 *)(lVar6 + lVar12 + lVar11) =
                       *(undefined8 *)(lVar6 + ((long)iVar8 + 1) * 0x10 + lVar11);
                  lVar11 = lVar11 + 8;
                } while ((int)lVar11 < iVar3);
              }
            }
          }
          goto LAB_0111ff2e;
        }
      }
LAB_0111febc:
      if (iVar8 < iVar13) {
        lVar11 = (long)(iVar8 + 1);
        plVar5 = (long *)(lVar11 * 0x10 + lVar12);
        if (*plVar5 == lVar6) {
          *(int *)(plVar5 + 1) = (int)plVar5[1] + param_2;
          *plVar5 = (long)param_1;
          goto LAB_0111ff2e;
        }
      }
      else {
        lVar11 = (long)(iVar8 + 1);
      }
      *(int *)(this + 0x38) = iVar3 + 1;
      if (iVar8 + 1 < iVar3) {
        lVar6 = (long)iVar3 << 4;
        while( true ) {
          *(undefined8 *)(lVar12 + lVar6) = *(undefined8 *)(lVar12 + -0x10 + lVar6);
          *(undefined8 *)(lVar12 + 8 + lVar6) = *(undefined8 *)(lVar12 + -8 + lVar6);
          lVar12 = *(long *)(this + 0x30);
          if (lVar6 == ((long)iVar3 - (ulong)(uint)(iVar13 - (iVar8 + 1))) * 0x10) break;
          lVar6 = lVar6 + -0x10;
        }
      }
      puVar9 = (undefined8 *)(lVar12 + lVar11 * 0x10);
      *puVar9 = param_1;
      *(int *)(puVar9 + 1) = param_2;
    }
  }
LAB_0111ff2e:
  iVar3 = pthread_mutex_unlock(__mutex);
  if (iVar3 == 0) {
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

