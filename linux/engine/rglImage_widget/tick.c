// rglImage_widget::tick(float)  Linux 0x1064230

/* rglImage_widget::tick(float) */

void __thiscall rglImage_widget::tick(rglImage_widget *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long in_FS_OFFSET;
  float fVar6;
  undefined1 in_register_00001204 [12];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  long local_30;
  
  auVar7._4_12_ = in_register_00001204;
  auVar7._0_4_ = param_1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x20))(auVar7._0_8_);
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x18)] - *(long *)(this + 0x20)) / 100000.0;
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(this + 0x28)] - *(long *)(this + 0x30)) / 100000.0;
  fVar10 = (float)((&rgl_cur_msec)[*(int *)(this + 0x58)] - *(long *)(this + 0x60)) / 100000.0;
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(this + 0x68)] - *(long *)(this + 0x70)) / 100000.0;
  fVar13 = *(float *)(this + 0x88);
  if (fVar10 < fVar13) {
    local_40 = 0x3f800000;
    fVar11 = (*(float *)(this + 0x9c) * fVar10 + *(float *)(this + 0xbc) * (fVar13 - fVar10)) *
             (1.0 / fVar13);
    fVar13 = (fVar10 * *(float *)(this + 0x98) + (fVar13 - fVar10) * *(float *)(this + 0xb8)) *
             (1.0 / fVar13);
    local_44 = fVar11 / *(float *)(this + 0x1a0);
    local_48 = fVar13 / *(float *)(this + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_48,false,1.0);
    (**(code **)(*(long *)this + 0x48))(this);
    *(float *)(this + 0x19c) = fVar13;
    *(float *)(this + 0x1a0) = fVar11;
  }
  else if (this[0xd4] != (rglImage_widget)0x0) {
    local_44 = *(float *)(this + 0x9c) / *(float *)(this + 0x1a0);
    this[0xd4] = (rglImage_widget)0x0;
    local_48 = *(float *)(this + 0x98) / *(float *)(this + 0x19c);
    local_40 = 0x3f800000;
    rglMesh::scale_vertices(*(rglMesh **)(this + 0x1c8),(rglVec3 *)&local_48,false,1.0);
    (**(code **)(*(long *)this + 0x48))(this);
    *(undefined8 *)(this + 0x19c) = *(undefined8 *)(this + 0x98);
  }
  fVar13 = *(float *)(this + 0x78);
  if (fVar13 <= fVar8) {
    if (this[0xd0] == (rglImage_widget)0x0) goto LAB_010644be;
    this[0xd0] = (rglImage_widget)0x0;
    local_4c = *(uint *)(this + 0x2e0) & 0xff000000 | *(uint *)(this + 0xa0) & 0xffffff;
    *(uint *)(*(long *)(this + 0x1c8) + 0x164) = local_4c;
    if (*(code **)(*(long *)this + 0x180) != rglWidget_base::set_text_color) {
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
      goto LAB_010644be;
    }
    fVar13 = *(float *)(this + 0x7c);
    *(uint *)(this + 0x2e0) = local_4c;
    if (fVar9 < fVar13) goto LAB_010644cc;
LAB_01064630:
    if (this[0xd1] != (rglImage_widget)0x0) {
      local_4c = *(uint *)(this + 0xa4);
      this[0xd1] = (rglImage_widget)0x0;
      *(uint *)(*(long *)(this + 0x1c8) + 0x164) =
           *(uint *)(*(long *)(this + 0x1c8) + 0x164) & 0xffffff | local_4c;
      local_4c = local_4c | *(uint *)(this + 0x2e0) & 0xffffff;
      if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
        fVar13 = *(float *)(this + 0x8c);
        *(uint *)(this + 0x2e0) = local_4c;
        goto joined_r0x0106469e;
      }
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
    }
  }
  else {
    uVar1 = *(uint *)(this + 0xc0);
    fVar11 = 1.0 / fVar13;
    uVar2 = *(uint *)(this + 0xa0);
    fVar13 = fVar13 - fVar8;
    fVar12 = ((float)(uVar1 & 0xff) * fVar13 + (float)(uVar2 & 0xff) * fVar8) * fVar11;
    fVar10 = floorf(fVar12);
    iVar5 = (int)fVar10 + 1;
    if (fVar12 - fVar10 <= 0.5) {
      iVar5 = (int)fVar10;
    }
    fVar12 = ((float)(uVar1 >> 8 & 0xff) * fVar13 + (float)(uVar2 >> 8 & 0xff) * fVar8) * fVar11;
    fVar10 = floorf(fVar12);
    iVar3 = (int)fVar10;
    if (0.5 < fVar12 - fVar10) {
      iVar3 = (int)fVar10 + 1;
    }
    fVar11 = (fVar8 * (float)((uVar2 & 0xff0000) >> 0x10) +
             fVar13 * (float)((uVar1 & 0xff0000) >> 0x10)) * fVar11;
    fVar13 = floorf(fVar11);
    iVar4 = (int)fVar13;
    if (0.5 < fVar11 - fVar13) {
      iVar4 = (int)fVar13 + 1;
    }
    local_4c = iVar3 * 0x100 + iVar5 + iVar4 * 0x10000 | *(uint *)(this + 0x2e0) & 0xff000000;
    *(uint *)(*(long *)(this + 0x1c8) + 0x164) = local_4c;
    if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(this + 0x2e0) = local_4c;
    }
    else {
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
    }
LAB_010644be:
    fVar13 = *(float *)(this + 0x7c);
    if (fVar13 <= fVar9) goto LAB_01064630;
LAB_010644cc:
    fVar8 = (fVar9 * (float)(byte)this[0xa7] + (fVar13 - fVar9) * (float)(byte)this[199]) *
            (1.0 / fVar13);
    fVar13 = floorf(fVar8);
    iVar5 = (int)fVar13;
    if (0.5 < fVar8 - fVar13) {
      iVar5 = (int)fVar13 + 1;
    }
    *(char *)(*(long *)(this + 0x1c8) + 0x167) = (char)iVar5;
    local_4c = *(uint *)(this + 0x2e0) & 0xffffff | iVar5 << 0x18;
    if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(this + 0x2e0) = local_4c;
    }
    else {
      (**(code **)(*(long *)this + 0x180))(this,&local_4c);
    }
  }
  fVar13 = *(float *)(this + 0x8c);
joined_r0x0106469e:
  if (fVar6 < fVar13) {
    local_44 = (*(float *)(this + 0xb4) * (fVar13 - fVar6) + *(float *)(this + 0x94) * fVar6) *
               (1.0 / fVar13);
    local_48 = ((fVar13 - fVar6) * *(float *)(this + 0xb0) + *(float *)(this + 0x90) * fVar6) *
               (1.0 / fVar13);
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)&local_48);
  }
  else if (this[0xd5] != (rglImage_widget)0x0) {
    rglWidget_base::set_position((rglWidget_base *)this,(rglVec2 *)(this + 0x90));
    this[0xd5] = (rglImage_widget)0x0;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

