// hkpRigidBody::getCinfo(hkpRigidBodyCinfo&) const  Linux 0x125e390

/* hkpRigidBody::getCinfo(hkpRigidBodyCinfo&) const */

void __thiscall hkpRigidBody::getCinfo(hkpRigidBody *this,hkpRigidBodyCinfo *param_1)

{
  undefined8 uVar1;
  hkpRigidBodyCinfo hVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  
  param_1[0xd0] = (hkpRigidBodyCinfo)((byte)this[0x41] & 1);
  param_1[0xcd] = *(hkpRigidBodyCinfo *)(this + 0x130);
  param_1[0xcf] = *(hkpRigidBodyCinfo *)(this + 0x131);
  *(undefined2 *)(param_1 + 0xca) = *(undefined2 *)(this + 0xf6);
  hVar2 = (hkpRigidBodyCinfo)isDeactivationEnabled(this);
  param_1[0xb5] = hVar2;
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(this + 0x2b0);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(this + 0xcc);
  *(int *)(param_1 + 0xa4) = (int)*(short *)(this + 0xca) << 0x10;
  param_1[200] = *(hkpRigidBodyCinfo *)(this + 200);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(this + 0xd0);
  *(int *)(param_1 + 0x94) = (int)*(short *)(this + 0x214) << 0x10;
  *(int *)(param_1 + 0x98) = (int)*(short *)(this + 0x216) << 0x10;
  uVar1 = *(undefined8 *)(this + 0x238);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x230);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x248);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(this + 0x240);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar5 = hkpMotion::getMass((hkpMotion *)(this + 0x150));
  *(undefined4 *)(param_1 + 0x90) = uVar5;
  (**(code **)(*(long *)(this + 0x150) + 0x48))((hkpMotion *)(this + 0x150),param_1 + 0x50);
  param_1[0xb4] = *(hkpRigidBodyCinfo *)(this + 0x15c);
  param_1[0xb6] = *(hkpRigidBodyCinfo *)(this + 0x21c);
  uVar3 = hkUFloat8::getEncodedFloat((uchar)this[0x21a]);
  iVar4 = 0;
  if (uVar3 != 0) {
    iVar4 = (uVar3 + 0x3b800) * 0x1000;
  }
  *(int *)(param_1 + 0xac) = iVar4;
  uVar3 = hkUFloat8::getEncodedFloat((uchar)this[0x21b]);
  iVar4 = 0;
  if (uVar3 != 0) {
    iVar4 = (uVar3 + 0x3b800) * 0x1000;
  }
  *(int *)(param_1 + 0xb0) = iVar4;
  uVar1 = *(undefined8 *)(this + 0x1a8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x1a0);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x1e8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x1e0);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x1f8);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(this + 0x1f0);
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x20);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(this + 0x88);
  param_1[0xcc] = *(hkpRigidBodyCinfo *)(this + 0x4a);
  *(int *)(param_1 + 0x9c) = (int)*(short *)(this + 0x282) << 0x10;
  return;
}

