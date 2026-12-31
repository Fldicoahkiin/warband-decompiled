// hkMemoryResourceContainer::afterReflectNew()  Linux 0x137cf70

/* hkMemoryResourceContainer::afterReflectNew() */

void __thiscall hkMemoryResourceContainer::afterReflectNew(hkMemoryResourceContainer *this)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar2 = iVar2 + 1;
      plVar1 = (long *)(*(long *)(this + 0x30) + lVar3);
      lVar3 = lVar3 + 8;
      *(hkMemoryResourceContainer **)(*plVar1 + 0x18) = this;
    } while (iVar2 < *(int *)(this + 0x38));
  }
  return;
}

