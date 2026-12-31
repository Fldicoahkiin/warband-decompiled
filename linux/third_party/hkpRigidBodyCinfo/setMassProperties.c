// hkpRigidBodyCinfo::setMassProperties(hkMassProperties const&)  Linux 0x125f140

/* hkpRigidBodyCinfo::setMassProperties(hkMassProperties const&) */

void __thiscall
hkpRigidBodyCinfo::setMassProperties(hkpRigidBodyCinfo *this,hkMassProperties *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x68) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x78) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x88) = uVar1;
  return;
}

