// rglFill_slider_widget::tick(float)  Linux 0x1063c30

/* rglFill_slider_widget::tick(float) */

void __thiscall rglFill_slider_widget::tick(rglFill_slider_widget *this,float param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  undefined1 in_register_00001204 [12];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  uint local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  auVar6._4_12_ = in_register_00001204;
  auVar6._0_4_ = param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x20))(auVar6._0_8_);
  fVar7 = (float)((&rgl_cur_msec)[*(int *)(this + 0x28)] - *(long *)(this + 0x30)) / 100000.0;
  fVar4 = (float)((&rgl_cur_msec)[*(int *)(this + 0x58)] - *(long *)(this + 0x60)) / 100000.0;
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x68)] - *(long *)(this + 0x70)) / 100000.0;
  fVar5 = *(float *)(this + 0x88);
  if (fVar4 < fVar5) {
    *(undefined4 *)(this + 0x340) = 0x3f800000;
    *(undefined4 *)(this + 0x334) = 0xcbb14326;
    local_20 = 0x3f800000;
    fVar9 = (*(float *)(this + 0x9c) * fVar4 + *(float *)(this + 0xbc) * (fVar5 - fVar4)) *
            (1.0 / fVar5);
    *(float *)(this + 0x33c) = fVar9;
    fVar5 = (fVar4 * *(float *)(this + 0x98) + (fVar5 - fVar4) * *(float *)(this + 0xb8)) *
            (1.0 / fVar5);
    local_28 = fVar5 / *(float *)(this + 0x19c);
    *(float *)(this + 0x338) = (fVar5 * 0.25) / 0.642;
    local_24 = fVar9 / *(float *)(this + 0x1a0);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = fVar9 / *(float *)(this + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = fVar5 / *(float *)(this + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)this + 0x48))(this);
    local_24 = *(float *)(this + 0x1b8);
    local_28 = fVar5 * 0.25;
    (**(code **)(*(long *)this + 0xf0))(this,&local_28);
    *(float *)(this + 0x19c) = fVar5;
    *(float *)(this + 0x1a0) = fVar9;
  }
  else if (this[0xd4] != (rglFill_slider_widget)0x0) {
    *(float *)(this + 0x33c) = *(float *)(this + 0x9c);
    local_24 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
    this[0xd4] = (rglFill_slider_widget)0x0;
    *(undefined4 *)(this + 0x334) = 0xcbb14326;
    local_28 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
    *(float *)(this + 0x338) = (*(float *)(this + 0x98) * 0.25) / 0.642;
    *(undefined4 *)(this + 0x340) = 0x3f800000;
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
  fVar5 = *(float *)(this + 0x7c);
  if (fVar5 <= fVar7) {
    if (this[0xd1] != (rglFill_slider_widget)0x0) {
      local_2c = *(uint *)(this + 0xa4);
      this[0xd1] = (rglFill_slider_widget)0x0;
      *(undefined4 *)(this + 0x334) = 0xcbb14326;
      uVar1 = *(uint *)(*(long *)(this + 0x1c8) + 0x164);
      *(uint *)(this + 0x348) = local_2c;
      *(uint *)(*(long *)(this + 0x1c8) + 0x164) = uVar1 & 0xffffff | local_2c;
      *(uint *)(*(long *)(this + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(this + 0x1e8) + 0x164) & 0xffffff | local_2c;
      local_2c = local_2c | *(uint *)(this + 0x2e0) & 0xffffff;
      pcVar2 = *(code **)(*(long *)this + 0x180);
      goto joined_r0x01063e77;
    }
  }
  else {
    fVar4 = (fVar7 * (float)(byte)this[0xa7] + (fVar5 - fVar7) * (float)(byte)this[199]) *
            (1.0 / fVar5);
    fVar5 = floorf(fVar4);
    *(undefined4 *)(this + 0x334) = 0xcbb14326;
    iVar3 = (int)fVar5;
    if (0.5 < fVar4 - fVar5) {
      iVar3 = (int)fVar5 + 1;
    }
    *(int *)(this + 0x348) = iVar3 << 0x18;
    *(char *)(*(long *)(this + 0x1c8) + 0x167) = (char)iVar3;
    *(char *)(*(long *)(this + 0x1e8) + 0x167) = (char)iVar3;
    local_2c = iVar3 << 0x18 | *(uint *)(this + 0x2e0) & 0xffffff;
    pcVar2 = *(code **)(*(long *)this + 0x180);
joined_r0x01063e77:
    if (pcVar2 != rglWidget_base::set_text_color) {
      (*pcVar2)(this,&local_2c);
      fVar5 = *(float *)(this + 0x8c);
      goto joined_r0x01063e9e;
    }
    *(uint *)(this + 0x2e0) = local_2c;
  }
  fVar5 = *(float *)(this + 0x8c);
joined_r0x01063e9e:
  if (fVar8 < fVar5) {
    local_24 = (*(float *)(this + 0x94) * fVar8 + *(float *)(this + 0xb4) * (fVar5 - fVar8)) *
               (1.0 / fVar5);
    local_28 = (fVar8 * *(float *)(this + 0x90) + (fVar5 - fVar8) * *(float *)(this + 0xb0)) *
               (1.0 / fVar5);
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)&local_28);
  }
  else if (this[0xd5] != (rglFill_slider_widget)0x0) {
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)(this + 0x90));
    this[0xd5] = (rglFill_slider_widget)0x0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

