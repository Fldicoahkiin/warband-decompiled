// hkpRigidBody::applyPointImpulseAsCriticalOperation(hkVector4f const&, hkVector4f const&)  Linux 0x125edb0

/* hkpRigidBody::applyPointImpulseAsCriticalOperation(hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpRigidBody::applyPointImpulseAsCriticalOperation
          (hkpRigidBody *this,hkVector4f *param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  BaseOperation local_38 [8];
  hkpRigidBody *local_30;
  undefined8 *local_28;
  
  if ((*(long *)(this + 0x10) == 0) || (*(int *)(*(long *)(this + 0x10) + 0xe8) == 0)) {
    hkpEntity::activate((hkpEntity *)this);
    (**(code **)(*(long *)(this + 0x150) + 200))(this + 0x150,param_1,param_2);
  }
  else {
    local_38[0] = (BaseOperation)0x1d;
    local_30 = this;
    local_28 = (undefined8 *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
    uVar1 = *(undefined8 *)(param_2 + 8);
    *local_28 = *(undefined8 *)param_2;
    local_28[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 8);
    local_28[2] = *(undefined8 *)param_1;
    local_28[3] = uVar1;
    hkpWorld::queueOperation(*(hkpWorld **)(this + 0x10),local_38);
  }
  return;
}

