// hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock(hkpProcessCollisionOutput const&, hkpAgentNnEntry const&, hkCriticalSection*)  Linux 0x125a6a0

/* hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock(hkpProcessCollisionOutput const&,
   hkpAgentNnEntry const&, hkCriticalSection*) */

void __thiscall
hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock
          (hkpMultiThreadedSimulation *this,hkpProcessCollisionOutput *param_1,
          hkpAgentNnEntry *param_2,hkCriticalSection *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  hkpProcessCollisionOutput *phVar7;
  undefined4 *puVar8;
  hkpProcessCollisionOutput *phVar9;
  undefined8 *in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  lVar6 = *(long *)*in_FS_OFFSET;
  puVar1 = *(undefined8 **)(lVar6 + 8);
  if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
    *puVar1 = "TtAgentJob.addToi";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
  }
  for (iVar5 = *(int *)(param_3 + 0x28); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock((pthread_mutex_t *)param_3);
    if (iVar4 == 0) goto LAB_0125a739;
  }
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_0125a739:
  iVar5 = *(int *)(this + 0x48);
  if (iVar5 < (int)(*(uint *)(this + 0x4c) & 0x3fffffff)) {
    *(int *)(this + 0x48) = iVar5 + 1;
    puVar8 = (undefined4 *)((long)iVar5 * 0x80 + *(long *)(this + 0x40));
    iVar5 = pthread_mutex_unlock((pthread_mutex_t *)param_3);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    lVar6 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar6 + 8);
    if (puVar1 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar3 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar3;
      *(undefined8 **)(lVar6 + 8) = puVar1 + 2;
    }
    *puVar8 = *(undefined4 *)(param_1 + 0x3030);
    *(undefined1 *)(puVar8 + 2) =
         *(undefined1 *)
          (*(long *)(*(long *)(this + 0x10) + 200) + 0x2734 + (long)(char)param_2[0x10] * 0x40);
    puVar8[1] = *(undefined4 *)(param_1 + 0x3034);
    uVar3 = *(undefined8 *)(param_1 + 0x3018);
    *(undefined8 *)(puVar8 + 0x18) = *(undefined8 *)(param_1 + 0x3010);
    *(undefined8 *)(puVar8 + 0x1a) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x3028);
    *(undefined8 *)(puVar8 + 0x1c) = *(undefined8 *)(param_1 + 0x3020);
    *(undefined8 *)(puVar8 + 0x1e) = uVar3;
    *(long *)(puVar8 + 4) =
         *(long *)(param_2 + 0x18) + (long)*(char *)(*(long *)(param_2 + 0x18) + 0x20);
    *(long *)(puVar8 + 6) =
         *(long *)(param_2 + 0x20) + (long)*(char *)(*(long *)(param_2 + 0x20) + 0x20);
    phVar7 = param_1 + 0x3068;
    *(undefined8 *)(puVar8 + 10) = *(undefined8 *)(param_1 + 0x3050);
    *(undefined8 *)(puVar8 + 0xc) = *(undefined8 *)(param_1 + 0x3058);
    *(undefined8 *)(puVar8 + 0xe) = *(undefined8 *)(param_1 + 0x3060);
    *(undefined8 *)(puVar8 + 8) = *(undefined8 *)(param_2 + 8);
    phVar9 = (hkpProcessCollisionOutput *)(puVar8 + 0x10);
    if ((phVar9 < param_1 + 0x3078) && (phVar7 < (hkpProcessCollisionOutput *)(puVar8 + 0x14))) {
      iVar5 = 7;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x3070);
      iVar5 = 3;
      *(undefined8 *)(puVar8 + 0x10) = *(undefined8 *)(param_1 + 0x3068);
      *(undefined8 *)(puVar8 + 0x12) = uVar3;
      phVar7 = param_1 + 0x3078;
      phVar9 = (hkpProcessCollisionOutput *)(puVar8 + 0x14);
    }
    lVar6 = 0;
    do {
      *(undefined4 *)(phVar9 + lVar6) = *(undefined4 *)(phVar7 + lVar6);
      lVar6 = lVar6 + 4;
    } while (lVar6 != (ulong)(iVar5 - 1) * 4 + 4);
  }
  else {
    hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_258,
               "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue"
              );
    hkErrorFwd::messageWarning
              (-0xfcdcbac,local_238,"World/Simulation/Multithreaded/hkpMultithreadedSimulation.cpp",
               0x41d);
    hkErrStream::~hkErrStream(ahStack_258);
    iVar5 = pthread_mutex_unlock((pthread_mutex_t *)param_3);
    if (iVar5 != 0) {
      __printf_chk(1,"%s:%d:%s\n",
                   "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
                   "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

