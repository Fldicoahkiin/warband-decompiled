// hkDefaultClassWrapper::hkDefaultClassWrapper(hkClassNameRegistry const*)  Linux 0x136bdd0

/* hkDefaultClassWrapper::hkDefaultClassWrapper(hkClassNameRegistry const*) */

undefined ** __thiscall
hkDefaultClassWrapper::hkDefaultClassWrapper
          (hkDefaultClassWrapper *this,hkClassNameRegistry *param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  undefined **ppuVar4;
  hkClassNameRegistry *phVar5;
  bool bVar6;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  ppuVar4 = &PTR__hkDefaultClassWrapper_019d8b10;
  *(undefined ***)this = &PTR__hkDefaultClassWrapper_019d8b10;
  if (((param_1 != (hkClassNameRegistry *)0x0) ||
      (ppuVar4 = (undefined **)
                 (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))(),
      param_1 = (hkClassNameRegistry *)ppuVar4,
      (hkClassNameRegistry *)ppuVar4 != (hkClassNameRegistry *)0x0)) &&
     (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      ppuVar4 = (undefined **)(ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
  }
  plVar3 = *(long **)(this + 0x10);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      ppuVar4 = (undefined **)(ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      phVar5 = (hkClassNameRegistry *)(**(code **)(*plVar3 + 0x20))();
      *(hkClassNameRegistry **)(this + 0x10) = param_1;
      return (undefined **)phVar5;
    }
  }
  *(hkClassNameRegistry **)(this + 0x10) = param_1;
  return ppuVar4;
}

