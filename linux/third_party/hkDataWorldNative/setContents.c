// hkDataWorldNative::setContents(void*, hkClass const&)  Linux 0x1358a90

/* hkDataWorldNative::setContents(void*, hkClass const&) */

void __thiscall
hkDataWorldNative::setContents(hkDataWorldNative *this,void *param_1,hkClass *param_2)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  
  *(void **)(this + 0x40) = param_1;
  plVar1 = *(long **)(this + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar4 = hkClass::getName(param_2);
  lVar5 = (*pcVar2)(plVar1,uVar4);
  cVar3 = hkClass::hasVtable(param_2);
  if (cVar3 == '\0') {
    *(long *)(this + 0x48) = lVar5;
  }
  else {
    lVar5 = hkVariantDataUtil::findMostDerivedClass
                      (param_1,*(hkVtableClassRegistry **)(this + 0x18),
                       *(hkClassNameRegistry **)(this + 0x10));
    *(long *)(this + 0x48) = lVar5;
  }
  if (lVar5 == 0) {
    *(undefined8 *)(this + 0x40) = 0;
  }
  return;
}

