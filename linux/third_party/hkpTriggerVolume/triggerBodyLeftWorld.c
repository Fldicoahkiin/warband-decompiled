// hkpTriggerVolume::triggerBodyLeftWorld()  Linux 0x132efd0

/* hkpTriggerVolume::triggerBodyLeftWorld() */

void __thiscall hkpTriggerVolume::triggerBodyLeftWorld(hkpTriggerVolume *this)

{
  hkpWorldExtension *phVar1;
  hkpWorld *this_00;
  hkpWorldExtension *phVar2;
  
  this_00 = *(hkpWorld **)(*(long *)(this + 0x48) + 0x10);
  hkpWorld::removeWorldPostSimulationListener
            (this_00,(hkpWorldPostSimulationListener *)(this + 0x18));
  phVar2 = (hkpWorldExtension *)hkpWorld::findWorldExtension(this_00,0x3e9);
  phVar1 = phVar2 + 0x1c;
  *(short *)phVar1 = *(short *)phVar1 + -1;
  if (*(short *)phVar1 == 0) {
    hkpWorld::removeWorldExtension(this_00,phVar2);
  }
  triggerBodyLeftBroadphase(this);
  return;
}

