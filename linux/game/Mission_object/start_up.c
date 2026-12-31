// Mission_object::start_up(bool const&)  Linux 0x10db780

/* Mission_object::start_up(bool const&) */

void __thiscall Mission_object::start_up(Mission_object *this,bool *param_1)

{
  rglMatrix_frame *prVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long in_FS_OFFSET;
  uint uVar11;
  float local_64;
  rglQuad *local_60;
  undefined8 local_58;
  float local_50;
  undefined4 uStack_4c;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  uVar11 = -(uint)(0.0 < *(float *)(this + 0x270));
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  bVar3 = *param_1;
  *(uint *)(this + 0x274) = (uint)*(float *)(this + 0x270) & uVar11 | ~uVar11 & 0x42c80000;
  if ((bVar3 != false) && (lVar9 = *(long *)(this + 0x268), lVar9 != 0)) {
    local_58 = *(undefined8 *)(lVar9 + 0x98);
    local_60 = (rglQuad *)0x0;
    local_50 = (float)*(undefined8 *)(lVar9 + 0xa0);
    _local_50 = CONCAT44((int)((ulong)*(undefined8 *)(lVar9 + 0xa0) >> 0x20),local_50 + 1.0);
    rglScene::get_ground_height_at
              ((rglScene *)*cur_mission,(rglVec3 *)&local_58,&local_64,&local_60);
    if ((local_60 != (rglQuad *)0x0) && (iVar4 = *(int *)(local_60 + 0x10), -1 < iVar4)) {
      lVar9 = *cur_mission;
      for (plVar8 = *(long **)(lVar9 + 0xe0); plVar8 < *(long **)(lVar9 + 0xe8); plVar8 = plVar8 + 1
          ) {
        lVar6 = *plVar8;
        if (iVar4 == *(int *)(lVar6 + 0x10)) goto LAB_010db8b8;
      }
      lVar6 = 0;
      for (plVar8 = *(long **)(lVar9 + 0xf8); plVar8 < *(long **)(lVar9 + 0x100);
          plVar8 = plVar8 + 1) {
        if (iVar4 == *(int *)(*plVar8 + 0x10)) {
          lVar6 = *plVar8;
        }
      }
LAB_010db8b8:
      if ((*(long *)(lVar6 + 0x140) - (long)*(long **)(lVar6 + 0x138) >> 3 != 0) &&
         ((*(byte *)(**(long **)(lVar6 + 0x138) + 0xe) & 4) != 0)) {
        *(long *)(*(long *)(this + 0x268) + 0x1a8) = lVar6;
      }
      plVar8 = *(long **)(this + 0x268);
      prVar1 = (rglMatrix_frame *)(this + 0x1c);
      *(float *)(this + 0x54) = local_64 + 0.1;
      if (*(code **)(*plVar8 + 0xd0) == rglEntity::change_frame_and_scale) {
        plVar8[0xd] = *(long *)(this + 0x1c);
        plVar8[0xe] = *(long *)(this + 0x24);
        plVar8[0xf] = *(long *)(this + 0x2c);
        plVar8[0x10] = *(long *)(this + 0x34);
        plVar8[0x11] = *(long *)(this + 0x3c);
        plVar8[0x12] = *(long *)(this + 0x44);
        plVar8[0x13] = *(long *)(this + 0x4c);
        plVar8[0x14] = *(long *)(this + 0x54);
        fVar2 = *(float *)(this + 0x15c);
        if (((0.01 <= ABS(*(float *)((long)plVar8 + 0x17c) - fVar2)) ||
            (0.01 <= ABS(*(float *)(plVar8 + 0x30) - *(float *)(this + 0x160)))) ||
           (0.01 <= ABS(*(float *)((long)plVar8 + 0x184) - *(float *)(this + 0x164)))) {
          lVar9 = plVar8[0x27];
          if (plVar8[0x28] - lVar9 >> 3 != 0) {
            uVar10 = 0;
            while( true ) {
              local_48 = fVar2 / *(float *)((long)plVar8 + 0x17c);
              plVar5 = *(long **)(lVar9 + uVar10 * 8);
              local_40 = *(float *)(this + 0x164) / *(float *)((long)plVar8 + 0x184);
              local_44 = *(float *)(this + 0x160) / *(float *)(plVar8 + 0x30);
              (**(code **)(*plVar5 + 0x40))(plVar5,&local_48);
              plVar5 = *(long **)(plVar8[0x27] + uVar10 * 8);
              uVar10 = uVar10 + 1;
              (**(code **)(*plVar5 + 0x48))(plVar5,prVar1);
              lVar9 = plVar8[0x27];
              if ((ulong)(plVar8[0x28] - lVar9 >> 3) <= uVar10) break;
              fVar2 = *(float *)(this + 0x15c);
            }
          }
          if ((plVar8[0x2a] != 0) && (rgl_physics_manager._48_8_ != 0)) {
            uVar7 = rglPhysicsManager::get_body_shape(*(rglBody_part **)plVar8[0x27],prVar1);
            (**(code **)(*(long *)plVar8[0x2a] + 0x28))((long *)plVar8[0x2a],uVar7);
          }
        }
        uVar7 = *(undefined8 *)(this + 0x164);
        *(undefined8 *)((long)plVar8 + 0x17c) = *(undefined8 *)(this + 0x15c);
        *(undefined8 *)((long)plVar8 + 0x184) = uVar7;
        *(float *)(plVar8 + 0xd) = *(float *)(plVar8 + 0xd) * *(float *)(this + 0x15c);
        *(float *)((long)plVar8 + 0x6c) = *(float *)((long)plVar8 + 0x6c) * *(float *)(this + 0x15c)
        ;
        *(float *)(plVar8 + 0xe) = *(float *)(plVar8 + 0xe) * *(float *)(this + 0x15c);
        *(float *)(plVar8 + 0xf) = *(float *)(plVar8 + 0xf) * *(float *)(this + 0x160);
        *(float *)((long)plVar8 + 0x7c) = *(float *)((long)plVar8 + 0x7c) * *(float *)(this + 0x160)
        ;
        *(float *)(plVar8 + 0x10) = *(float *)(plVar8 + 0x10) * *(float *)(this + 0x160);
        *(float *)(plVar8 + 0x11) = *(float *)(plVar8 + 0x11) * *(float *)(this + 0x164);
        *(float *)((long)plVar8 + 0x8c) = *(float *)((long)plVar8 + 0x8c) * *(float *)(this + 0x164)
        ;
        fVar2 = *(float *)(this + 0x164);
        *(undefined1 *)((long)plVar8 + 0x171) = 1;
        *(float *)(plVar8 + 0x12) = *(float *)(plVar8 + 0x12) * fVar2;
      }
      else {
        (**(code **)(*plVar8 + 0xd0))(plVar8,prVar1,this + 0x15c);
      }
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

