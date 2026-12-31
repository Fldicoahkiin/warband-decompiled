// hkpPhantomAgent::createNoPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120ff80

/* hkpPhantomAgent::createNoPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

undefined8
hkpPhantomAgent::createNoPhantomAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  long *plVar1;
  hkpCdBody *phVar2;
  
  if (*(char *)((long)*(long **)param_1 + 0xc) == ' ') {
    phVar2 = param_2;
    do {
      phVar2 = *(hkpCdBody **)(phVar2 + 0x18);
    } while (phVar2 != (hkpCdBody *)0x0);
    phVar2 = param_1;
    do {
      phVar2 = *(hkpCdBody **)(phVar2 + 0x18);
    } while (phVar2 != (hkpCdBody *)0x0);
    (**(code **)(**(long **)param_1 + 0x98))();
  }
  plVar1 = *(long **)param_2;
  if (*(char *)((long)plVar1 + 0xc) != ' ') {
    return 0;
  }
  do {
    param_1 = *(hkpCdBody **)(param_1 + 0x18);
  } while (param_1 != (hkpCdBody *)0x0);
  do {
    param_2 = *(hkpCdBody **)(param_2 + 0x18);
  } while (param_2 != (hkpCdBody *)0x0);
  (**(code **)(*plVar1 + 0x98))();
  return 0;
}

