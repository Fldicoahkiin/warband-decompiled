// rglSlider_widget::tick(float)  Linux 0xf558a0

/* rglSlider_widget::tick(float) */

void rglSlider_widget::tick(float param_1)

{
  uint uVar1;
  int iVar2;
  rglWidget_base *in_RDI;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  undefined1 in_register_00001204 [12];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  auVar5._4_12_ = in_register_00001204;
  auVar5._0_4_ = param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)in_RDI + 0x20))(auVar5._0_8_);
  fVar6 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x28)] - *(long *)(in_RDI + 0x30)) / 100000.0;
  fVar3 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x58)] - *(long *)(in_RDI + 0x60)) / 100000.0;
  fVar7 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x68)] - *(long *)(in_RDI + 0x70)) / 100000.0;
  fVar4 = *(float *)(in_RDI + 0x88);
  if (fVar3 < fVar4) {
    local_20 = 0x3f800000;
    fVar8 = (*(float *)(in_RDI + 0x9c) * fVar3 + *(float *)(in_RDI + 0xbc) * (fVar4 - fVar3)) *
            (1.0 / fVar4);
    fVar4 = (fVar3 * *(float *)(in_RDI + 0x98) + (fVar4 - fVar3) * *(float *)(in_RDI + 0xb8)) *
            (1.0 / fVar4);
    local_28 = fVar4 / *(float *)(in_RDI + 0x19c);
    local_24 = fVar8 / *(float *)(in_RDI + 0x1a0);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = fVar8 / *(float *)(in_RDI + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = fVar4 / *(float *)(in_RDI + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)in_RDI + 0x48))();
    local_28 = fVar4 * 0.25;
    local_24 = *(float *)(in_RDI + 0x1b8);
    (**(code **)(*(long *)in_RDI + 0xf0))();
    *(float *)(in_RDI + 0x19c) = fVar4;
    *(float *)(in_RDI + 0x1a0) = fVar8;
  }
  else if (in_RDI[0xd4] != (rglWidget_base)0x0) {
    local_28 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
    in_RDI[0xd4] = (rglWidget_base)0x0;
    local_24 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
    local_20 = 0x3f800000;
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)in_RDI + 0x48))();
    local_28 = *(float *)(in_RDI + 0x98) * 0.25;
    local_24 = *(float *)(in_RDI + 0x1b8);
    (**(code **)(*(long *)in_RDI + 0xf0))();
    *(undefined8 *)(in_RDI + 0x19c) = *(undefined8 *)(in_RDI + 0x98);
  }
  fVar4 = *(float *)(in_RDI + 0x7c);
  if (fVar4 <= fVar6) {
    if (in_RDI[0xd1] != (rglWidget_base)0x0) {
      uVar1 = *(uint *)(in_RDI + 0xa4);
      in_RDI[0xd1] = (rglWidget_base)0x0;
      *(uint *)(*(long *)(in_RDI + 0x1c8) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1c8) + 0x164) & 0xffffff | uVar1;
      *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) & 0xffffff | uVar1;
      if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
        fVar4 = *(float *)(in_RDI + 0x8c);
        *(uint *)(in_RDI + 0x2e0) = uVar1 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
        goto joined_r0x00f55ad6;
      }
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
  }
  else {
    fVar3 = (fVar6 * (float)(byte)in_RDI[0xa7] + (fVar4 - fVar6) * (float)(byte)in_RDI[199]) *
            (1.0 / fVar4);
    fVar4 = floorf(fVar3);
    iVar2 = (int)fVar4;
    if (0.5 < fVar3 - fVar4) {
      iVar2 = (int)fVar4 + 1;
    }
    *(char *)(*(long *)(in_RDI + 0x1c8) + 0x167) = (char)iVar2;
    *(char *)(*(long *)(in_RDI + 0x1e8) + 0x167) = (char)iVar2;
    if (*(code **)(*(long *)in_RDI + 0x180) == rglWidget_base::set_text_color) {
      *(uint *)(in_RDI + 0x2e0) = iVar2 << 0x18 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
    }
    else {
      (**(code **)(*(long *)in_RDI + 0x180))();
    }
  }
  fVar4 = *(float *)(in_RDI + 0x8c);
joined_r0x00f55ad6:
  if (fVar7 < fVar4) {
    local_24 = (*(float *)(in_RDI + 0x94) * fVar7 + *(float *)(in_RDI + 0xb4) * (fVar4 - fVar7)) *
               (1.0 / fVar4);
    local_28 = (fVar7 * *(float *)(in_RDI + 0x90) + (fVar4 - fVar7) * *(float *)(in_RDI + 0xb0)) *
               (1.0 / fVar4);
    rglWidget_base::set_position(in_RDI,(rglVec2 *)&local_28);
  }
  else if (in_RDI[0xd5] != (rglWidget_base)0x0) {
    rglWidget_base::set_position(in_RDI,(rglVec2 *)(in_RDI + 0x90));
    in_RDI[0xd5] = (rglWidget_base)0x0;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

