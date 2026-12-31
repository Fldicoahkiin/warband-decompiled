// hkpStaticCompoundShape::getFirstKey() const  Linux 0x12e94a0

/* hkpStaticCompoundShape::getFirstKey() const */

uint __thiscall hkpStaticCompoundShape::getFirstKey(hkpStaticCompoundShape *this)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  
  lVar3 = 0;
  iVar4 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      plVar2 = (long *)(**(code **)(**(long **)(*(long *)(this + 0x30) + 0x30 + lVar3) + 0x80))();
      if (plVar2 == (long *)0x0) {
        return iVar4 << ((byte)this[0x28] & 0x1f);
      }
      uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
      if (uVar1 != 0xffffffff) {
        return iVar4 << ((byte)this[0x28] & 0x1f) | uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x50;
    } while (iVar4 < *(int *)(this + 0x38));
  }
  return 0xffffffff;
}

