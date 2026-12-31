// hkpCollisionListener::contactPointCallback(hkpContactPointEvent const&)  Linux 0x124af60

/* hkpCollisionListener::contactPointCallback(hkpContactPointEvent const&) */

void __thiscall
hkpCollisionListener::contactPointCallback(hkpCollisionListener *this,hkpContactPointEvent *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  long local_20;
  
  local_38 = *(long *)(param_1 + 0x30);
  if (((*(byte *)(local_38 + 0x13) & 1) != 0) && (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 3)) {
    uVar2 = 0;
    if (0 >= iVar1) {
      uVar2 = **(undefined4 **)(param_1 + 0x48);
    }
    if (*(undefined4 **)(param_1 + 0x40) == (undefined4 *)0x0) {
      local_2c = hkpSimpleContactConstraintUtil::calculateSeparatingVelocity
                           (*(hkpRigidBody **)(param_1 + 8),*(hkpRigidBody **)(param_1 + 0x10),
                            (hkVector4f *)(*(hkpRigidBody **)(param_1 + 8) + 0x1c0),
                            (hkVector4f *)(*(hkpRigidBody **)(param_1 + 0x10) + 0x1c0),
                            *(hkContactPoint **)(param_1 + 0x28));
      local_38 = *(long *)(param_1 + 0x30);
    }
    else {
      local_2c = **(undefined4 **)(param_1 + 0x40);
    }
    local_48 = *(long *)(param_1 + 8);
    local_28 = (uint)(0 < iVar1);
    local_40 = *(undefined8 *)(param_1 + 0x28);
    local_58 = local_48 + 0x20;
    local_20 = *(long *)(param_1 + 0x18) + 0x20;
    local_50 = *(long *)(param_1 + 0x10) + 0x20;
    if ((*(int *)param_1 != 0) && (local_48 = 0, *(int *)param_1 == 1)) {
      local_48 = *(long *)(param_1 + 0x10);
    }
    local_30 = uVar2;
    (**(code **)(*(long *)this + 0x40))(this,&local_58);
    **(undefined4 **)(param_1 + 0x40) = local_2c;
    if (*(int *)(param_1 + 0x20) < 1) {
      **(undefined4 **)(param_1 + 0x48) = local_30;
    }
  }
  return;
}

