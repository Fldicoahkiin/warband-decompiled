// hkpCharacterProxy::fireConstraintsProcessed(hkArray<hkpRootCdPoint, hkContainerHeapAllocator> const&, hkSimplexSolverInput&) const  Linux 0x131af40

/* hkpCharacterProxy::fireConstraintsProcessed(hkArray<hkpRootCdPoint, hkContainerHeapAllocator>
   const&, hkSimplexSolverInput&) const */

void __thiscall
hkpCharacterProxy::fireConstraintsProcessed
          (hkpCharacterProxy *this,hkArray *param_1,hkSimplexSolverInput *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(int *)(this + 0xd0) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = (long)(int)uVar2 * 8;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 200) + lVar3);
      lVar3 = lVar3 + -8;
      (**(code **)(*(long *)*puVar1 + 0x10))((long *)*puVar1,this,this + 0x20,param_2);
    } while (lVar3 != ((long)(int)uVar2 - (ulong)uVar2) * 8 + -8);
  }
  return;
}

