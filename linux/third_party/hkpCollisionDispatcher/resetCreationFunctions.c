// hkpCollisionDispatcher::resetCreationFunctions()  Linux 0x11fdb20

/* hkpCollisionDispatcher::resetCreationFunctions() */

void __thiscall hkpCollisionDispatcher::resetCreationFunctions(hkpCollisionDispatcher *this)

{
  hkpCollisionDispatcher *phVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined4 *)(this + 0x2ac) = 1;
  *(undefined4 *)(this + 0x1648) = 1;
  do {
    iVar2 = 0;
    phVar1 = this + (long)iVar5 * 0x23 + 0x2b0;
    do {
      if (*(long *)(this + 0x2938) != 0) {
        lVar3 = (long)iVar2 * 3 + (long)iVar5 * 0x69;
        *(undefined1 *)(*(long *)(this + 0x2938) + 2 + lVar3) = 100;
        *(undefined1 *)(*(long *)(this + 0x2940) + lVar3 + 2) = 100;
        *(undefined1 *)(*(long *)(this + 0x2948) + lVar3 + 2) = 100;
        *(undefined1 *)(lVar3 + *(long *)(this + 0x2950) + 2) = 100;
      }
      iVar2 = iVar2 + 1;
      *phVar1 = (hkpCollisionDispatcher)0x0;
      phVar1[0x13a0] = (hkpCollisionDispatcher)0x0;
      phVar1[0x4c9] = (hkpCollisionDispatcher)0x0;
      phVar1[0x1870] = (hkpCollisionDispatcher)0x0;
      phVar1 = phVar1 + 1;
    } while (iVar2 != 0x23);
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x23);
  this[0xc68] = (hkpCollisionDispatcher)0x0;
  this[0xc69] = (hkpCollisionDispatcher)0x1;
  *(undefined8 *)(this + 0x2000) = 0;
  *(undefined8 *)(this + 0x2008) = 0;
  *(code **)(this + 0xc48) = hkpNullAgent::createNullAgent;
  *(undefined8 *)(this + 0x2010) = 0;
  *(undefined8 *)(this + 0x2018) = 0;
  *(undefined8 *)(this + 0x2020) = 0;
  *(code **)(this + 0xc50) = hkpNullAgent::staticGetPenetrations;
  *(undefined8 *)(this + 0x2038) = 0;
  *(undefined8 *)(this + 0x2028) = 0;
  *(undefined8 *)(this + 0x2030) = 0;
  *(code **)(this + 0xc58) = hkpNullAgent::staticGetClosestPoints;
  *(undefined4 *)(this + 0x204c) = 0;
  *(code **)(this + 0xc60) = hkpNullAgent::staticLinearCast;
  *(code **)(this + 0x1ff0) = hkNullAgent3::create;
  *(code **)(this + 0x1ff8) = hkNullAgent3::destroy;
  *(code **)(this + 0x2040) = hkNullAgent3::process;
  hkAgent3Bridge::registerAgent3(this);
  lVar3 = *(long *)(this + 0x2948);
  iVar5 = 0;
  this[0x2920] = (hkpCollisionDispatcher)0x0;
  if (lVar3 != 0) {
    while( true ) {
      iVar2 = 0;
      while( true ) {
        lVar4 = (long)iVar2;
        iVar2 = iVar2 + 1;
        lVar4 = lVar4 * 3 + (long)iVar5 * 0x69;
        *(undefined1 *)(lVar3 + 2 + lVar4) = 100;
        *(undefined1 *)(lVar4 + *(long *)(this + 0x2950) + 2) = 100;
        if (iVar2 == 0x23) break;
        lVar3 = *(long *)(this + 0x2948);
      }
      iVar5 = iVar5 + 1;
      if (iVar5 == 0x23) break;
      lVar3 = *(long *)(this + 0x2948);
    }
  }
  return;
}

