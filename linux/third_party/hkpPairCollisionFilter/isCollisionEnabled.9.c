// hkpPairCollisionFilter::isCollisionEnabled(hkpEntity const*, hkpEntity const*) const  Linux 0x1292700

/* hkpPairCollisionFilter::isCollisionEnabled(hkpEntity const*, hkpEntity const*) const */

bool __thiscall
hkpPairCollisionFilter::isCollisionEnabled
          (hkpPairCollisionFilter *this,hkpEntity *param_1,hkpEntity *param_2)

{
  long *plVar1;
  uint uVar2;
  hkpEntity *phVar3;
  hkpEntity *phVar4;
  uint uVar5;
  hkpEntity *phVar6;
  
  if ((param_2 == (hkpEntity *)0x0) || (param_1 == (hkpEntity *)0x0)) {
    return true;
  }
  phVar6 = param_2;
  if (param_1 < param_2) {
    phVar6 = param_1;
    param_1 = param_2;
  }
  uVar2 = *(uint *)(this + 0x54);
  if (0 < (int)uVar2) {
    uVar5 = (int)((ulong)(param_1 + (long)phVar6 * 0x10000000) >> 4) * -0x61c8864f;
    while( true ) {
      uVar5 = uVar5 & uVar2;
      plVar1 = (long *)(*(long *)(this + 0x48) + (ulong)uVar5 * 0x18);
      phVar3 = (hkpEntity *)*plVar1;
      phVar4 = (hkpEntity *)plVar1[1];
      if ((phVar3 == (hkpEntity *)0x0) || (phVar4 == (hkpEntity *)0x0)) break;
      if ((phVar6 == phVar3) && (param_1 == phVar4)) {
        return (int)uVar2 < (int)uVar5;
      }
      uVar5 = uVar5 + 1;
    }
  }
  return (int)uVar2 < (int)(uVar2 + 1);
}

