// rglPhysicsManager::get_ragdoll_bone_global_frame(hkpRigidBody*)  Linux 0xe5d160

/* rglPhysicsManager::get_ragdoll_bone_global_frame(hkpRigidBody*) */

hkpRigidBody * rglPhysicsManager::get_ragdoll_bone_global_frame(hkpRigidBody *param_1)

{
  long lVar1;
  long in_RDX;
  long in_FS_OFFSET;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkTransformf::get4x4ColumnMajor((hkTransformf *)(in_RDX + 0x170),(float *)&local_58);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)param_1 = local_58;
  *(undefined8 *)(param_1 + 8) = local_50;
  *(undefined8 *)(param_1 + 0x10) = local_48;
  *(undefined8 *)(param_1 + 0x18) = local_40;
  *(undefined8 *)(param_1 + 0x20) = local_38;
  *(undefined8 *)(param_1 + 0x28) = local_30;
  *(undefined8 *)(param_1 + 0x30) = local_28;
  *(undefined8 *)(param_1 + 0x38) = local_20;
  if (local_10 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

