// hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker(hkPackfileData*)  Linux 0x11cb940

/* hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker(hkPackfileData*) */

uint __thiscall
hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker
          (hkPackfileObjectUpdateTracker *this,hkPackfileData *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(hkPackfileData **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  uVar2 = 0x19bbd50;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkPackfileObjectUpdateTracker_019bbd50;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined8 *)(this + 0x50) = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

