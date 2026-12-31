// hkpRigidBody::applyLinearImpulseAsCriticalOperation(hkVector4f const&)  Linux 0x125ed30

/* hkpRigidBody::applyLinearImpulseAsCriticalOperation(hkVector4f const&) */

void __thiscall
hkpRigidBody::applyLinearImpulseAsCriticalOperation(hkpRigidBody *this,hkVector4f *param_1)

{
  hkpWorld *this_00;
  BaseOperation local_28 [8];
  hkpRigidBody *local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  this_00 = *(hkpWorld **)(this + 0x10);
  if ((this_00 == (hkpWorld *)0x0) || (*(int *)(this_00 + 0xe8) == 0)) {
    hkpEntity::activate((hkpEntity *)this);
    (**(code **)(*(long *)(this + 0x150) + 0xc0))(this + 0x150,param_1);
    return;
  }
  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)(param_1 + 4);
  local_10 = *(undefined4 *)(param_1 + 8);
  local_28[0] = (BaseOperation)0x1c;
  local_20 = this;
  hkpWorld::queueOperation(this_00,local_28);
  return;
}

