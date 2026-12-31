// hkDataWorldDict::setClassParent(hkDataClass&, hkDataClass&)  Linux 0x134e840

/* hkDataWorldDict::setClassParent(hkDataClass&, hkDataClass&) */

void __thiscall
hkDataWorldDict::setClassParent(hkDataWorldDict *this,hkDataClass *param_1,hkDataClass *param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  hkDataClassDict *phVar5;
  
  phVar5 = (hkDataClassDict *)(**(code **)(**(long **)param_1 + 0x28))();
  lVar2 = *(long *)param_2;
  lVar3 = *(long *)param_1;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
  }
  plVar4 = *(long **)(lVar3 + 0x28);
  if (plVar4 != (long *)0x0) {
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  *(long *)(lVar3 + 0x28) = lVar2;
  ObjectTracker::retrackDerivedClass
            (*(ObjectTracker **)(this + 0x10),phVar5,*(hkDataClassDict **)param_1);
  return;
}

