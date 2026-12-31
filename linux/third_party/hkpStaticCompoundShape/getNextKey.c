// hkpStaticCompoundShape::getNextKey(unsigned int) const  Linux 0x12e9550

/* hkpStaticCompoundShape::getNextKey(unsigned int) const */

uint __thiscall hkpStaticCompoundShape::getNextKey(hkpStaticCompoundShape *this,uint param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  uVar1 = *(uint *)(this + 0x2c);
  uVar3 = param_1 >> ((byte)this[0x28] & 0x1f);
  plVar2 = (long *)(**(code **)(**(long **)((long)(int)uVar3 * 0x50 + *(long *)(this + 0x30) + 0x30)
                               + 0x80))();
  if ((plVar2 == (long *)0x0) ||
     (uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,uVar1 & param_1), uVar1 == 0xffffffff)) {
    lVar4 = ((long)(int)uVar3 * 5 + 5) * 0x10;
    do {
      uVar3 = uVar3 + 1;
      if (*(int *)(this + 0x38) <= (int)uVar3) {
        return 0xffffffff;
      }
      plVar2 = (long *)(**(code **)(**(long **)(*(long *)(this + 0x30) + 0x30 + lVar4) + 0x80))();
      if (plVar2 == (long *)0x0) {
        return uVar3 << ((byte)this[0x28] & 0x1f);
      }
      lVar4 = lVar4 + 0x50;
      uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
    } while (uVar1 == 0xffffffff);
  }
  return uVar3 << ((byte)this[0x28] & 0x1f) | uVar1;
}

