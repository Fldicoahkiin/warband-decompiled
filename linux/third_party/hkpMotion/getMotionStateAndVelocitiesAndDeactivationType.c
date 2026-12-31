// hkpMotion::getMotionStateAndVelocitiesAndDeactivationType(hkpMotion*)  Linux 0x1257250

/* hkpMotion::getMotionStateAndVelocitiesAndDeactivationType(hkpMotion*) */

void __thiscall
hkpMotion::getMotionStateAndVelocitiesAndDeactivationType(hkpMotion *this,hkpMotion *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  uVar1 = *(undefined8 *)(this + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(this + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(this + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(this + 0xc0);
  *(undefined2 *)(param_1 + 0xc4) = *(undefined2 *)(this + 0xc4);
  *(undefined2 *)(param_1 + 0xc6) = *(undefined2 *)(this + 0xc6);
  *(undefined2 *)(param_1 + 200) = *(undefined2 *)(this + 200);
  param_1[0xca] = this[0xca];
  param_1[0xcb] = this[0xcb];
  param_1[0xcc] = this[0xcc];
  uVar1 = *(undefined8 *)(this + 0xe8);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(this + 0xe0);
  *(undefined8 *)(param_1 + 0xe8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(this + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  param_1[0xd] = this[0xd];
  return;
}

