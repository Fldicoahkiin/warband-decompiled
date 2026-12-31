// hkpConstraintInstance::getSimulationIsland()  Linux 0x124b9e0

/* hkpConstraintInstance::getSimulationIsland() */

undefined8 __thiscall hkpConstraintInstance::getSimulationIsland(hkpConstraintInstance *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x28);
  if (*(char *)(lVar1 + 0x15c) == '\x05') {
    lVar1 = *(long *)(this + 0x30);
  }
  return *(undefined8 *)(lVar1 + 0x128);
}

