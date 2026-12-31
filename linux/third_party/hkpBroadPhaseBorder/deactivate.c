// hkpBroadPhaseBorder::deactivate()  Linux 0x1282710

/* hkpBroadPhaseBorder::deactivate() */

void __thiscall hkpBroadPhaseBorder::deactivate(hkpBroadPhaseBorder *this)

{
  uint uVar1;
  hkpPhantom *phVar2;
  hkpBroadPhaseBorder *phVar3;
  bool bVar4;
  
  if (*(hkpWorld **)(this + 0x28) != (hkpWorld *)0x0) {
    hkpWorld::removePhantomBatch(*(hkpWorld **)(this + 0x28),(hkpPhantom **)(this + 0x30),6);
    phVar3 = this;
    do {
      hkpPhantom::removePhantomOverlapListener
                (*(hkpPhantom **)(phVar3 + 0x30),(hkpPhantomOverlapListener *)(this + 0x18));
      phVar2 = *(hkpPhantom **)(phVar3 + 0x30);
      if (*(short *)(phVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(phVar2 + 8);
          LOCK();
          bVar4 = uVar1 == *(uint *)(phVar2 + 8);
          if (bVar4) {
            *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar4);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)phVar2 + 0x20))();
        }
      }
      *(hkpPhantom **)(phVar3 + 0x30) = (hkpPhantom *)0x0;
      phVar3 = phVar3 + 8;
    } while (phVar3 != this + 0x30);
    (**(code **)(*(long *)this + 0x50))(this,*(undefined8 *)(this + 0x28));
    *(undefined8 *)(this + 0x28) = 0;
  }
  return;
}

