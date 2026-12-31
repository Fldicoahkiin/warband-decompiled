// hkThread::startThread(void* (*)(void*), void*, char const*, int)  Linux 0x111d990

/* hkThread::startThread(void* (*)(void*), void*, char const*, int) */

bool hkThread::startThread(_func_void_ptr_void_ptr *param_1,void *param_2,char *param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  hkMemoryAllocator *phVar3;
  undefined8 *__arg;
  undefined8 uVar4;
  undefined4 in_register_0000000c;
  long in_FS_OFFSET;
  pthread_t local_78 [2];
  pthread_attr_t local_68;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pthread_attr_init(&local_68);
  pthread_attr_setdetachstate(&local_68,0);
  plVar2 = (long *)hkMemorySystem::getInstance();
  phVar3 = (hkMemoryAllocator *)(**(code **)(*plVar2 + 0x60))(plVar2);
  __arg = (undefined8 *)hkMemoryRouter::easyAlloc(phVar3,0x18);
  *__arg = param_2;
  __arg[1] = param_3;
  plVar2 = (long *)hkMemorySystem::getInstance();
  phVar3 = (hkMemoryAllocator *)(**(code **)(*plVar2 + 0x60))(plVar2);
  uVar4 = hkString::strDup((char *)CONCAT44(in_register_0000000c,param_4),phVar3);
  __arg[2] = uVar4;
  iVar1 = pthread_create(local_78,&local_68,FUN_0111d880,__arg);
  pthread_attr_destroy(&local_68);
  if (iVar1 != 0) {
    perror("Thread Error\n");
  }
  else {
    *(undefined8 *)(param_1 + 8) = 1;
    *(pthread_t *)param_1 = local_78[0];
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1 != 0;
}

