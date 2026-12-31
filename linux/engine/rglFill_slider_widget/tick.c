// rglFill_slider_widget::tick(float)  Linux 0x1063c30

/* rglFill_slider_widget::tick(float) */

void rglFill_slider_widget::tick(float param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  rglWidget_base *in_RDI;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  undefined1 in_register_00001204 [12];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float local_28;
  float local_24;
  undefined4 local_20;
  long local_10;
  
  auVar7._4_12_ = in_register_00001204;
  auVar7._0_4_ = param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)in_RDI + 0x20))(auVar7._0_8_);
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x28)] - *(long *)(in_RDI + 0x30)) / 100000.0;
  fVar5 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x58)] - *(long *)(in_RDI + 0x60)) / 100000.0;
  fVar9 = (float)((&rgl_cur_msec)[*(int *)(in_RDI + 0x68)] - *(long *)(in_RDI + 0x70)) / 100000.0;
  fVar6 = *(float *)(in_RDI + 0x88);
  if (fVar5 < fVar6) {
    *(undefined4 *)(in_RDI + 0x340) = 0x3f800000;
    *(undefined4 *)(in_RDI + 0x334) = 0xcbb14326;
    local_20 = 0x3f800000;
    fVar10 = (*(float *)(in_RDI + 0x9c) * fVar5 + *(float *)(in_RDI + 0xbc) * (fVar6 - fVar5)) *
             (1.0 / fVar6);
    *(float *)(in_RDI + 0x33c) = fVar10;
    fVar6 = (fVar5 * *(float *)(in_RDI + 0x98) + (fVar6 - fVar5) * *(float *)(in_RDI + 0xb8)) *
            (1.0 / fVar6);
    local_28 = fVar6 / *(float *)(in_RDI + 0x19c);
    *(float *)(in_RDI + 0x338) = (fVar6 * 0.25) / 0.642;
    local_24 = fVar10 / *(float *)(in_RDI + 0x1a0);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1c8),(rglVec3 *)&local_28,false,1.0);
    local_24 = fVar10 / *(float *)(in_RDI + 0x1a0);
    local_20 = 0x3f800000;
    local_28 = fVar6 / *(float *)(in_RDI + 0x19c);
    rglMesh::scale_vertices(*(rglMesh **)(in_RDI + 0x1e8),(rglVec3 *)&local_28,false,1.0);
    (**(code **)(*(long *)in_RDI + 0x48))();
    local_24 = *(float *)(in_RDI + 0x1b8);
    local_28 = fVar6 * 0.25;
    (**(code **)(*(long *)in_RDI + 0xf0))();
    *(float *)(in_RDI + 0x19c) = fVar6;
    *(float *)(in_RDI + 0x1a0) = fVar10;
  }
  else if (in_RDI[0xd4] != (rglWidget_base)0x0) {
    *(float *)(in_RDI + 0x33c) = *(float *)(in_RDI + 0x9c);
    local_24 = *(float *)(in_RDI + 0x9c) / *(float *)(in_RDI + 0x1a0);
    in_RDI[0xd4] = (rglWidget_base)0x0;
    *(undefined4 *)(in_RDI + 0x334) = 0xcbb14326;
    local_28 = *(float *)(in_RDI + 0x98) / *(float *)(in_RDI + 0x19c);
    *(float *)(in_RDI + 0x338) = (*(float *)(in_RDI + 0x98) * 0.25) / 0.642;
    *(undefined4 *)(in_RDI + 0x340) = 0x3f800000;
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
  fVar6 = *(float *)(in_RDI + 0x7c);
  if (fVar6 <= fVar8) {
    if (in_RDI[0xd1] != (rglWidget_base)0x0) {
      uVar4 = *(uint *)(in_RDI + 0xa4);
      in_RDI[0xd1] = (rglWidget_base)0x0;
      *(undefined4 *)(in_RDI + 0x334) = 0xcbb14326;
      uVar1 = *(uint *)(*(long *)(in_RDI + 0x1c8) + 0x164);
      *(uint *)(in_RDI + 0x348) = uVar4;
      *(uint *)(*(long *)(in_RDI + 0x1c8) + 0x164) = uVar1 & 0xffffff | uVar4;
      *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) =
           *(uint *)(*(long *)(in_RDI + 0x1e8) + 0x164) & 0xffffff | uVar4;
      uVar4 = uVar4 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
      pcVar2 = *(code **)(*(long *)in_RDI + 0x180);
      goto joined_r0x01063e77;
    }
  }
  else {
    fVar5 = (fVar8 * (float)(byte)in_RDI[0xa7] + (fVar6 - fVar8) * (float)(byte)in_RDI[199]) *
            (1.0 / fVar6);
    fVar6 = floorf(fVar5);
    *(undefined4 *)(in_RDI + 0x334) = 0xcbb14326;
    iVar3 = (int)fVar6;
    if (0.5 < fVar5 - fVar6) {
      iVar3 = (int)fVar6 + 1;
    }
    *(int *)(in_RDI + 0x348) = iVar3 << 0x18;
    *(char *)(*(long *)(in_RDI + 0x1c8) + 0x167) = (char)iVar3;
    *(char *)(*(long *)(in_RDI + 0x1e8) + 0x167) = (char)iVar3;
    uVar4 = iVar3 << 0x18 | *(uint *)(in_RDI + 0x2e0) & 0xffffff;
    pcVar2 = *(code **)(*(long *)in_RDI + 0x180);
joined_r0x01063e77:
    if (pcVar2 != rglWidget_base::set_text_color) {
      (*pcVar2)();
      fVar6 = *(float *)(in_RDI + 0x8c);
      goto joined_r0x01063e9e;
    }
    *(uint *)(in_RDI + 0x2e0) = uVar4;
  }
  fVar6 = *(float *)(in_RDI + 0x8c);
joined_r0x01063e9e:
  if (fVar9 < fVar6) {
    local_24 = (*(float *)(in_RDI + 0x94) * fVar9 + *(float *)(in_RDI + 0xb4) * (fVar6 - fVar9)) *
               (1.0 / fVar6);
    local_28 = (fVar9 * *(float *)(in_RDI + 0x90) + (fVar6 - fVar9) * *(float *)(in_RDI + 0xb0)) *
               (1.0 / fVar6);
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

