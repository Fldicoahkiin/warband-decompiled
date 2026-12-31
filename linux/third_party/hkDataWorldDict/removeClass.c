// hkDataWorldDict::removeClass(hkDataClass&)  Linux 0x134f310

/* hkDataWorldDict::removeClass(hkDataClass&) */

void __thiscall hkDataWorldDict::removeClass(hkDataWorldDict *this,hkDataClass *param_1)

{
  hkDataClassDict *phVar1;
  hkDataClassDict *phVar2;
  char *pcVar3;
  Type *pTVar4;
  
  pcVar3 = (char *)(**(code **)(**(long **)param_1 + 0x18))();
  pTVar4 = (Type *)hkTypeManager::getClass((hkTypeManager *)(this + 0x20),pcVar3);
  if (pTVar4 != (Type *)0x0) {
    hkTypeManager::removeClass((hkTypeManager *)(this + 0x20),pTVar4);
  }
  phVar2 = *(hkDataClassDict **)param_1;
  *(undefined8 *)param_1 = 0;
  ObjectTracker::untrackClass(*(ObjectTracker **)(this + 0x10),phVar2);
  phVar1 = phVar2 + 0xc;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if (*(int *)phVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0134f38d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)phVar2 + 8))(phVar2);
    return;
  }
  return;
}

