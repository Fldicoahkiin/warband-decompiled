// rglPhysicsManager::check_ragdoll(int)  Linux 0xe5cfe0

/* rglPhysicsManager::check_ragdoll(int) */

void __thiscall rglPhysicsManager::check_ragdoll(rglPhysicsManager *this,int param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  hkpConstraintProjector ahStack_58 [72];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)this + (long)param_1 * 0x48;
  lVar2 = *(long *)(lVar1 + 8);
  if (lVar2 != 0) {
    lVar5 = *(long *)(lVar1 + 0x18) - *(long *)(lVar1 + 0x10) >> 3;
    if (lVar5 != 0) {
      lVar4 = 0;
      do {
        lVar3 = *(long *)(*(long *)(lVar1 + 0x10) + lVar4 * 8);
        if (lVar3 != 0) {
          if (*(float *)(lVar3 + 0x230) * *(float *)(lVar3 + 0x230) +
              *(float *)(lVar3 + 0x234) * *(float *)(lVar3 + 0x234) +
              *(float *)(lVar3 + 0x238) * *(float *)(lVar3 + 0x238) <= 900.0) {
            if (*(float *)(lVar3 + 0x240) * *(float *)(lVar3 + 0x240) +
                *(float *)(lVar3 + 0x244) * *(float *)(lVar3 + 0x244) +
                *(float *)(lVar3 + 0x248) * *(float *)(lVar3 + 0x248) <= 81.0) goto LAB_00e5d09b;
          }
          hkpConstraintProjector::setPreset(ahStack_58,2);
          hkpConstraintProjector::project
                    (ahStack_58,(hkArray *)(lVar2 + 0x20),(hkpRigidBody *)0x0,0.0);
          break;
        }
LAB_00e5d09b:
        lVar4 = lVar4 + 1;
      } while (lVar4 != lVar5);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

