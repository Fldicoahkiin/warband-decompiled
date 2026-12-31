// hkpPhantomAgent::createPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x120fe50

/* hkpPhantomAgent::createPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

hkpPhantomAgent *
hkpPhantomAgent::createPhantomAgent
          (hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  long *plVar1;
  hkpPhantomAgent *this;
  hkpCdBody *phVar2;
  hkpCdBody *phVar3;
  undefined8 *in_FS_OFFSET;
  
  this = (hkpPhantomAgent *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  hkpPhantomAgent(this,param_1,param_2,param_4);
  if (*(int *)(this + 0x38) == 0x20) {
    plVar1 = *(long **)param_1;
    phVar2 = param_2;
    while (*(hkpCdBody **)(phVar2 + 0x18) != (hkpCdBody *)0x0) {
      phVar2 = *(hkpCdBody **)(phVar2 + 0x18);
    }
    phVar3 = param_1;
    while (*(hkpCdBody **)(phVar3 + 0x18) != (hkpCdBody *)0x0) {
      phVar3 = *(hkpCdBody **)(phVar3 + 0x18);
    }
    (**(code **)(*plVar1 + 0x98))(plVar1,phVar3,phVar2,param_3);
    *(long **)(this + 0x28) = plVar1;
  }
  if (*(int *)(this + 0x3c) == 0x20) {
    plVar1 = *(long **)param_2;
    while (*(hkpCdBody **)(param_1 + 0x18) != (hkpCdBody *)0x0) {
      param_1 = *(hkpCdBody **)(param_1 + 0x18);
    }
    while (*(hkpCdBody **)(param_2 + 0x18) != (hkpCdBody *)0x0) {
      param_2 = *(hkpCdBody **)(param_2 + 0x18);
    }
    (**(code **)(*plVar1 + 0x98))(plVar1,param_2,param_1,param_3);
    *(long **)(this + 0x30) = plVar1;
  }
  return this;
}

