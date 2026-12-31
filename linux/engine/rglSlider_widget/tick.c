// rglSlider_widget::tick(float)  Linux 0xf558a0

/* rglSlider_widget::tick(float) */

void __thiscall rglSlider_widget::tick(rglSlider_widget *this,float param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  undefined1 in_register_00001204 [12];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  uint local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  auVar4._4_12_ = in_register_00001204;
  auVar4._0_4_ = param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x20))(auVar4._0_8_);
  fVar5 = (float)((&rgl_cur_msec)[*(int *)(this + 0x28)] - *(long *)(this + 0x30)) / 100000.0;
  fVar2 = (float)((&rgl_cur_msec)[*(int *)(this + 0x58)] - *(long *)(this + 0x60)) / 100000.0;
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(this + 0x68)] - *(long *)(this + 0x70)) / 100000.0;
  fVar3 = *(float *)(this + 0x88);
  if (fVar2 < fVar3) {
    local_20 = 0x3f800000;
    fVar7 = (*(float *)(this + 0x9c) * fVar2 + *(float *)(this + 0xbc) * (fVar3 - fVar2)) *
            (1.0 / fVar3);
    fVar3 = (fVar2 * *(float *)(this + 0x98) + (fVar3 - fVar2) * *(float *)(this + 0xb8)) *
            (1.0 / fVar3);
    local_28 = fVar3 / *(float *)(this + 0x19c);
    local_24 = fVar7 / *(float *)(this + 0x1a0);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = fVar7 / *(float *)(this + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = fVar3 / *(float *)(this + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)this + 0x48))(this);
    local_28 = fVar3 * 0.25;
    local_24 = *(float *)(this + 0x1b8);
    (**(code **)(*(long *)this + 0xf0))(this,&local_28);
    *(float *)(this + 0x19c) = fVar3;
    *(float *)(this + 0x1a0) = fVar7;
  }
  else if (this[0xd4] != (rglSlider_widget)0x0) {
    local_28 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
    this[0xd4] = (rglSlider_widget)0x0;
    local_24 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
    local_20 = 0x3f800000;
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)this + 0x48))(this);
    local_28 = *(float *)(this + 0x98) * 0.25;
    local_24 = *(float *)(this + 0x1b8);
    (**(code **)(*(long *)this + 0xf0))(this,&local_28);
    *(undefined8 *)(this + 0x19c) = *(undefined8 *)(this + 0x98);
  }
  fVar3 = *(float *)(this + 0x7c);
  if (fVar3 <= fVar5) {
    if (this[0xd1] != (rglSlider_widget)0x0) {
      local_2c = *(uint *)(this + 0xa4);
      this[0xd1] = (rglSlider_widget)0x0;
      *(uint *)(*(long *)(this + 0x1c8) + 0x164) =
           *(uint *)(*(long *)(this + 0x1c8) + 0x164) & 0xffffff | local_2c;
      *(uint *)(*(long *)(this + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(this + 0x1e8) + 0x164) & 0xffffff | local_2c;
      local_2c = local_2c | *(uint *)(this + 0x2e0) & 0xffffff;
      if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
        fVar3 = *(float *)(this + 0x8c);
        *(uint *)(this + 0x2e0) = local_2c;
        goto joined_r0x00f55ad6;
      }
      (**(code **)(*(long *)this + 0x180))(this,&local_2c);
    }
  }
  else {
    fVar2 = (fVar5 * (float)(byte)this[0xa7] + (fVar3 - fVar5) * (float)(byte)this[199]) *
            (1.0 / fVar3);
    fVar3 = floorf(fVar2);
    iVar1 = (int)fVar3;
    if (0.5 < fVar2 - fVar3) {
      iVar1 = (int)fVar3 + 1;
    }
    *(char *)(*(long *)(this + 0x1c8) + 0x167) = (char)iVar1;
    *(char *)(*(long *)(this + 0x1e8) + 0x167) = (char)iVar1;
    local_2c = iVar1 << 0x18 | *(uint *)(this + 0x2e0) & 0xffffff;
    if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(this + 0x2e0) = local_2c;
    }
    else {
      (**(code **)(*(long *)this + 0x180))(this,&local_2c);
    }
  }
  fVar3 = *(float *)(this + 0x8c);
joined_r0x00f55ad6:
  if (fVar6 < fVar3) {
    local_24 = (*(float *)(this + 0x94) * fVar6 + *(float *)(this + 0xb4) * (fVar3 - fVar6)) *
               (1.0 / fVar3);
    local_28 = (fVar6 * *(float *)(this + 0x90) + (fVar3 - fVar6) * *(float *)(this + 0xb0)) *
               (1.0 / fVar3);
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)&local_28);
  }
  else if (this[0xd5] != (rglSlider_widget)0x0) {
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)(this + 0x90));
    this[0xd5] = (rglSlider_widget)0x0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

