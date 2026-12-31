// hkpWorld::getCinfo(hkpWorldCinfo&) const  Linux 0x1267f10

/* hkpWorld::getCinfo(hkpWorldCinfo&) const */

void __thiscall hkpWorld::getCinfo(hkpWorld *this,hkpWorldCinfo *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  hkpWorldCinfo hVar4;
  long lVar5;
  bool bVar6;
  
  uVar3 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(this + 0x428);
  uVar3 = *(undefined8 *)(this + 0x408);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x400);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x418);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(this + 0x410);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(long *)(this + 0xb8) + 0x10);
  lVar5 = *(long *)(this + 0xc0);
  if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar5 + 8);
      LOCK();
      bVar6 = uVar1 == *(uint *)(lVar5 + 8);
      if (bVar6) {
        *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
  }
  plVar2 = *(long **)(param_1 + 0x58);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(long *)(param_1 + 0x58) = lVar5;
  lVar5 = *(long *)(this + 0xd0);
  if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar5 + 8);
      LOCK();
      bVar6 = uVar1 == *(uint *)(lVar5 + 8);
      if (bVar6) {
        *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
  }
  plVar2 = *(long **)(param_1 + 0x60);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(long *)(param_1 + 0x60) = lVar5;
  param_1[0x28] = *(hkpWorldCinfo *)(this + 0x81);
  if (*(long *)(this + 0x280) == 0) {
    hVar4 = (hkpWorldCinfo)0x3;
  }
  else {
    hVar4 = *(hkpWorldCinfo *)(*(long *)(this + 0x280) + 0x60);
  }
  param_1[0x29] = hVar4;
  if (*(long *)(this + 0x280) == 0) {
    param_1[0x2a] = (hkpWorldCinfo)0x0;
  }
  else {
    param_1[0x2a] = *(hkpWorldCinfo *)(*(long *)(this + 0x280) + 100);
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(long *)(this + 200) + 0x2958);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(*(long *)(this + 200) + 0x295c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(this + 0x13c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(this + 0x140);
  param_1[0xa8] = *(hkpWorldCinfo *)(this + 0x144);
  lVar5 = *(long *)(this + 0x78);
  if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar5 + 8);
      LOCK();
      bVar6 = uVar1 == *(uint *)(lVar5 + 8);
      if (bVar6) {
        *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
  }
  plVar2 = *(long **)(param_1 + 0x78);
  if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar6 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar6) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(this + 0x78);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(this + 0x420);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(this + 0x424);
  param_1[0x84] = *(hkpWorldCinfo *)(this + 0x430);
  param_1[0x85] = *(hkpWorldCinfo *)(*(long *)(this + 0xb8) + 0x89);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(this + 0x310);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(this + 0x2b4);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(this + 0x2b8);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(this + 0x3dc);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(this + 0x3e0);
  *(float *)(param_1 + 0x98) = SQRT(*(float *)(this + 0x3f0));
  param_1[0x9c] = *(hkpWorldCinfo *)(this + 0x3ec);
  param_1[0xb4] = *(hkpWorldCinfo *)(this + 0x3ed);
  param_1[0xb5] = *(hkpWorldCinfo *)(this + 0x3ee);
  param_1[0xb6] = *(hkpWorldCinfo *)(this + 0x3ef);
  *(undefined4 *)(param_1 + 0xac) = **(undefined4 **)(*(long *)(this + 0xb8) + 0x90);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(*(long *)(*(long *)(this + 0xb8) + 0x90) + 4);
  param_1[0xa9] = *(hkpWorldCinfo *)(*(long *)(this + 0xb8) + 0x88);
  param_1[0xb7] = *(hkpWorldCinfo *)(this + 0x146);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(this + 0x14c);
  param_1[0xc0] = *(hkpWorldCinfo *)(this + 0x431);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(this + 0x150);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(this + 0x154);
  param_1[0xcc] = *(hkpWorldCinfo *)(this + 0x158);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(this + 0x15c);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(this + 0x160);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(this + 0x164);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(this + 0x148);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(this + 0x16c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(this + 0x170);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(this + 0x174);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(this + 0x178);
  param_1[0xec] = *(hkpWorldCinfo *)(this + 0x145);
  param_1[0xed] = SUB41(*(undefined4 *)(this + 0x168),0);
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(*(long *)(this + 0x10) + 0x2c);
  param_1[0xee] = *(hkpWorldCinfo *)(this + 0x138);
  param_1[0xf4] = *(hkpWorldCinfo *)(this + 0x110);
  param_1[0xf5] = *(hkpWorldCinfo *)(this + 0x111);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(this + 0x114);
  lVar5 = findWorldExtension(this,0x3e9);
  param_1[0xfc] = (hkpWorldCinfo)(lVar5 != 0);
  return;
}

