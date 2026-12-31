// rglEntity::change_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)  Linux 0xdf39f0

/* rglEntity::change_frame_and_scale(rglMatrix_frame const&, rglVec3 const&) */

void __thiscall
rglEntity::change_frame_and_scale(rglEntity *this,rglMatrix_frame *param_1,rglVec3 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  fVar6 = *(float *)(this + 0x17c);
  *(undefined8 *)(this + 0x68) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0xa0) = *(undefined8 *)(param_1 + 0x38);
  fVar5 = *(float *)param_2;
  if (((0.01 <= ABS(fVar6 - fVar5)) ||
      (0.01 <= ABS(*(float *)(this + 0x180) - *(float *)(param_2 + 4)))) ||
     (0.01 <= ABS(*(float *)(this + 0x184) - *(float *)(param_2 + 8)))) {
    lVar3 = *(long *)(this + 0x138);
    if (*(long *)(this + 0x140) - lVar3 >> 3 != 0) {
      uVar4 = 0;
      while( true ) {
        local_48 = fVar5 / fVar6;
        plVar1 = *(long **)(lVar3 + uVar4 * 8);
        local_40 = *(float *)(param_2 + 8) / *(float *)(this + 0x184);
        local_44 = *(float *)(param_2 + 4) / *(float *)(this + 0x180);
        (**(code **)(*plVar1 + 0x40))(plVar1,&local_48);
        plVar1 = *(long **)(*(long *)(this + 0x138) + uVar4 * 8);
        uVar4 = uVar4 + 1;
        (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
        lVar3 = *(long *)(this + 0x138);
        if ((ulong)(*(long *)(this + 0x140) - lVar3 >> 3) <= uVar4) break;
        fVar5 = *(float *)param_2;
        fVar6 = *(float *)(this + 0x17c);
      }
    }
    if ((*(long *)(this + 0x150) != 0) && (rgl_physics_manager._48_8_ != 0)) {
      uVar2 = rglPhysicsManager::get_body_shape
                        ((rglBody_part *)**(undefined8 **)(this + 0x138),param_1);
      (**(code **)(**(long **)(this + 0x150) + 0x28))(*(long **)(this + 0x150),uVar2);
    }
  }
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x17c) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x184) = uVar2;
  *(float *)(this + 0x68) = *(float *)(this + 0x68) * *(float *)param_2;
  *(float *)(this + 0x6c) = *(float *)(this + 0x6c) * *(float *)param_2;
  *(float *)(this + 0x70) = *(float *)(this + 0x70) * *(float *)param_2;
  *(float *)(this + 0x78) = *(float *)(this + 0x78) * *(float *)(param_2 + 4);
  *(float *)(this + 0x7c) = *(float *)(this + 0x7c) * *(float *)(param_2 + 4);
  *(float *)(this + 0x80) = *(float *)(this + 0x80) * *(float *)(param_2 + 4);
  *(float *)(this + 0x88) = *(float *)(this + 0x88) * *(float *)(param_2 + 8);
  *(float *)(this + 0x8c) = *(float *)(this + 0x8c) * *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 8);
  this[0x171] = (rglEntity)0x1;
  *(float *)(this + 0x90) = *(float *)(this + 0x90) * fVar6;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

