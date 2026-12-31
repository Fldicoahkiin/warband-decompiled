// hkDefaultError::message(hkError::Message, int, char const*, char const*, int)  Linux 0x10f6120

/* hkDefaultError::message(hkError::Message, int, char const*, char const*, int) */

ulong __thiscall
hkDefaultError::message
          (hkDefaultError *this,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
          undefined4 param_6)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  
  __mutex = (pthread_mutex_t *)(this + 0x48);
  for (iVar5 = *(int *)(this + 0x70); iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = pthread_mutex_trylock(__mutex);
    if (iVar4 == 0) goto LAB_010f617d;
  }
  iVar5 = pthread_mutex_lock(__mutex);
  if (iVar5 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar1 = (code *)swi(3);
    uVar6 = (*pcVar1)();
    return uVar6;
  }
LAB_010f617d:
  if ((param_3 == -1) && (*(int *)(this + 0x28) != 0)) {
    param_3 = *(int *)(*(long *)(this + 0x20) + -4 + (long)*(int *)(this + 0x28) * 4);
    iVar5 = (**(code **)(*(long *)this + 0x48))(this);
  }
  else {
    iVar5 = (**(code **)(*(long *)this + 0x48))(this);
  }
  if ((param_2 < iVar5) ||
     (cVar2 = (**(code **)(*(long *)this + 0x38))(this,param_3), cVar2 == '\0')) {
    uVar6 = 0;
    goto LAB_010f619c;
  }
  pcVar7 = "Warning";
  uVar3 = 0;
  if (param_2 != 1) {
    if (param_2 < 2) {
      pcVar7 = "Report";
      if (param_2 != 0) {
LAB_010f629a:
        pcVar7 = "";
      }
    }
    else if (param_2 == 2) {
      pcVar7 = "Assert";
      uVar3 = 1;
    }
    else {
      if (param_2 != 3) goto LAB_010f629a;
      pcVar7 = "Error";
      uVar3 = 1;
    }
  }
  (**(code **)(*(long *)this + 0x68))(this,pcVar7,param_3,param_4,param_5,param_6,uVar3);
  uVar6 = (ulong)(param_2 - 2U < 2);
LAB_010f619c:
  iVar5 = pthread_mutex_unlock(__mutex);
  if (iVar5 == 0) {
    return uVar6;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar1 = (code *)swi(3);
  uVar6 = (*pcVar1)();
  return uVar6;
}

