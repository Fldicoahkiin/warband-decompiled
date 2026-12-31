// rglStrategic_entity::tick(float)  Linux 0xdfd4f0

/* rglStrategic_entity::tick(float) */

void __thiscall rglStrategic_entity::tick(rglStrategic_entity *this,float param_1)

{
  undefined8 uVar1;
  rglMesh *this_00;
  rglMeta_mesh *this_01;
  long lVar2;
  rglStrategic_entity rVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  rglStrategic_entity *prVar8;
  long *plVar9;
  long in_FS_OFFSET;
  float fVar10;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_8c = param_1;
  if (*(long **)(this + 0xa8) != (long *)0x0) {
    iVar5 = (**(code **)(**(long **)(this + 0xa8) + 0x10))();
    if ((iVar5 == 3) && (rgl_disable_moveable_flag_optimization == 0)) {
      plVar9 = *(long **)(this + 0xa8);
      uVar6 = *(uint *)((long)plVar9 + 0xc);
      if ((rgl_config._196_4_ != 0) || ((uVar6 & 0x8e0000) != 0)) goto LAB_00dfd53c;
    }
    else {
      plVar9 = *(long **)(this + 0xa8);
      uVar6 = *(uint *)((long)plVar9 + 0xc);
LAB_00dfd53c:
      if ((uVar6 & 0x800000) == 0) {
LAB_00dfd547:
        if (*(float *)(this + 0x17c) == 1.0) {
          fVar10 = *(float *)(this + 0x184);
          if ((*(float *)(this + 0x180) == 1.0) && (fVar10 == 1.0)) {
            (**(code **)(**(long **)(this + 0xa8) + 0x48))(*(long **)(this + 0xa8),this + 0x68);
            goto LAB_00dfda5c;
          }
        }
        else {
          fVar10 = *(float *)(this + 0x184);
        }
        local_78 = *(undefined8 *)(this + 0x68);
        local_88 = 1.0 / *(float *)(this + 0x17c);
        local_70 = *(undefined8 *)(this + 0x70);
        local_68 = *(undefined8 *)(this + 0x78);
        local_60 = *(undefined8 *)(this + 0x80);
        local_58 = *(undefined8 *)(this + 0x88);
        local_50 = *(undefined8 *)(this + 0x90);
        local_48 = *(undefined8 *)(this + 0x98);
        local_84 = 1.0 / *(float *)(this + 0x180);
        local_40 = *(undefined8 *)(this + 0xa0);
        local_80 = 1.0 / fVar10;
        rglMat3::apply_scale_local((rglMat3 *)&local_78,(rglVec3 *)&local_88);
        (**(code **)(**(long **)(this + 0xa8) + 0x48))(*(long **)(this + 0xa8),&local_78);
        plVar9 = *(long **)(this + 0xa8);
      }
      else {
        if (*(code **)(*(long *)this + 0x90) == rglEntity::frame_changed) {
          if (((this[0x171] == (rglStrategic_entity)0x0) &&
              (this[0x172] == (rglStrategic_entity)0x0)) &&
             (this[0x158] == (rglStrategic_entity)0x0)) goto LAB_00dfd62b;
          goto LAB_00dfd547;
        }
        cVar4 = (**(code **)(*(long *)this + 0x90))(this);
        if (cVar4 != '\0') goto LAB_00dfd547;
LAB_00dfda5c:
        plVar9 = *(long **)(this + 0xa8);
      }
    }
LAB_00dfd62b:
    puVar7 = (undefined8 *)(**(code **)(*plVar9 + 0x60))();
    uVar1 = *puVar7;
    *(undefined8 *)(this + 200) = puVar7[1];
    *(undefined8 *)(this + 0xc0) = uVar1;
    puVar7 = (undefined8 *)(**(code **)(**(long **)(this + 0xa8) + 0x58))();
    uVar1 = *puVar7;
    *(undefined8 *)(this + 0xb8) = puVar7[1];
    *(undefined8 *)(this + 0xb0) = uVar1;
  }
  plVar9 = *(long **)(this + 0x318);
  if (plVar9 != *(long **)(this + 800)) {
    do {
      while( true ) {
        rglParticle_system::tick
                  ((rglParticle_system *)*plVar9,&local_8c,(rglMatrix_frame *)(this + 0x68));
        if (*(code **)(*(long *)this + 0x30) == rglEntity::radius) {
          prVar8 = this + 0x104;
        }
        else {
          prVar8 = (rglStrategic_entity *)(**(code **)(*(long *)this + 0x30))(this);
        }
        fVar10 = *(float *)(*plVar9 + 0x1c0);
        if (*(float *)prVar8 <= fVar10 && fVar10 != *(float *)prVar8) break;
LAB_00dfd690:
        plVar9 = plVar9 + 1;
        if (*(long **)(this + 800) == plVar9) goto LAB_00dfd770;
      }
      if (*(code **)(*(long *)this + 0x38) != rglEntity::set_radius) {
        (**(code **)(*(long *)this + 0x38))(this,*plVar9 + 0x1c0,1);
        goto LAB_00dfd690;
      }
      plVar9 = plVar9 + 1;
      *(float *)(this + 0x104) = fVar10;
      *(float *)(this + 0xe4) = fVar10 + *(float *)(this + 0xf4);
      *(float *)(this + 0xd4) = *(float *)(this + 0xf4) - fVar10;
      *(float *)(this + 0xe8) = fVar10 + *(float *)(this + 0xf8);
      *(float *)(this + 0xd8) = *(float *)(this + 0xf8) - fVar10;
      *(float *)(this + 0xec) = fVar10 + *(float *)(this + 0xfc);
      *(float *)(this + 0xdc) = *(float *)(this + 0xfc) - fVar10;
    } while (*(long **)(this + 800) != plVar9);
  }
LAB_00dfd770:
  if (*(rglSkeleton **)(this + 0x338) != (rglSkeleton *)0x0) {
    rglSkeleton::tick(*(rglSkeleton **)(this + 0x338),(rglEntity *)this,local_8c,
                      (rglMatrix_frame *)(this + 0x68));
  }
  puVar7 = *(undefined8 **)(this + 0x120);
  if (puVar7 < *(undefined8 **)(this + 0x128)) {
    do {
      this_00 = (rglMesh *)*puVar7;
      puVar7 = puVar7 + 1;
      rglMesh::tick_particle_systems
                (this_00,(rglEntity *)this,&local_8c,(rglMatrix_frame *)(this + 0x68));
    } while (puVar7 < *(undefined8 **)(this + 0x128));
  }
  puVar7 = *(undefined8 **)(this + 0x108);
  if (puVar7 < *(undefined8 **)(this + 0x110)) {
    do {
      this_01 = (rglMeta_mesh *)*puVar7;
      puVar7 = puVar7 + 1;
      rglMeta_mesh::tick_particle_systems
                (this_01,(rglEntity *)this,&local_8c,(rglMatrix_frame *)(this + 0x68));
    } while (puVar7 < *(undefined8 **)(this + 0x110));
  }
  if (((this[0x159] != (rglStrategic_entity)0x0) && (this[0x171] == (rglStrategic_entity)0x0)) &&
     ((this[0x172] == (rglStrategic_entity)0x0 &&
      ((*(hkpEntity **)(this + 0x150) != (hkpEntity *)0x0 && (rgl_physics_manager._48_8_ != 0))))))
  {
    cVar4 = hkpEntity::isActive(*(hkpEntity **)(this + 0x150));
    this[0x158] = (rglStrategic_entity)(cVar4 != '\0');
  }
  if (*(code **)(*(long *)this + 0x90) == rglEntity::frame_changed) {
    if (((this[0x171] == (rglStrategic_entity)0x0) && (this[0x172] == (rglStrategic_entity)0x0)) &&
       (rVar3 = (rglStrategic_entity)0x0, this[0x158] == (rglStrategic_entity)0x0))
    goto LAB_00dfd874;
  }
  else {
    cVar4 = (**(code **)(*(long *)this + 0x90))(this);
    if (cVar4 == '\0') {
      rVar3 = this[0x171];
      goto LAB_00dfd874;
    }
  }
  apply_body_movement(this,&local_8c);
  rVar3 = this[0x171];
LAB_00dfd874:
  this[0x172] = rVar3;
  this[0x171] = (rglStrategic_entity)0x0;
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x90);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x98);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0xa0);
  if ((*(rglMaterial **)(this + 0x2f0) != (rglMaterial *)0x0) && (*(int *)(this + 0x1d8) == 0)) {
    rglResource_manager::return_render_target_material
              ((rglResource_manager *)rgl_rm,*(rglMaterial **)(this + 0x2f0));
    *(undefined8 *)(this + 0x2f0) = 0;
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  if (local_30 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

