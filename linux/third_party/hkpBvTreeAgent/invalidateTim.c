// hkpBvTreeAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x11efae0

/* hkpBvTreeAgent::invalidateTim(hkpCollisionInput const&) */

void __thiscall hkpBvTreeAgent::invalidateTim(hkpBvTreeAgent *this,hkpCollisionInput *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x18);
  lVar3 = (long)*(int *)(this + 0x20) * 0x10 + lVar2;
  for (; lVar2 != lVar3; lVar2 = lVar2 + 0x10) {
    plVar1 = *(long **)(lVar2 + 8);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x58))(plVar1,param_1);
    }
  }
  return;
}

