// update_sun_flare_entity(rglRender_context const*, rglMatrix_frame*, rglMesh::rglRender_rec_copy_data*)  Linux 0xfdd5e0

/* update_sun_flare_entity(rglRender_context const*, rglMatrix_frame*,
   rglMesh::rglRender_rec_copy_data*) */

void update_sun_flare_entity
               (rglRender_context *param_1,rglMatrix_frame *param_2,rglRender_rec_copy_data *param_3
               )

{
  float fVar1;
  float fVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  uint uVar7;
  long in_FS_OFFSET;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_60;
  float local_5c;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  plVar6 = cur_mission;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_60 = 1.0;
  lVar3 = **(long **)(*cur_mission + 0x140);
  fVar10 = *(float *)(lVar3 + 0x4c);
  uVar4 = *(ulong *)(lVar3 + 0x4c);
  fVar8 = *(float *)(lVar3 + 0x48);
  fVar9 = *(float *)(lVar3 + 0x44);
  uVar5 = *(undefined8 *)(lVar3 + 0x44);
  fVar1 = *(float *)(param_1 + 0x1b4);
  fVar2 = *(float *)(param_1 + 0x1b0);
  *(float *)(param_2 + 0x38) = *(float *)(param_1 + 0x1b8) - fVar10 * 500.0;
  *(float *)(param_2 + 0x34) = fVar1 - fVar8 * 500.0;
  *(float *)(param_2 + 0x30) = fVar2 - fVar9 * 500.0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x10) = uVar5;
  local_5c = 0.0;
  *(ulong *)(param_2 + 0x18) = uVar4 & 0xffffffff00000000 | (ulong)(uint)fVar10;
  rglMat3::ortogonalize((rglMat3 *)param_2);
  fVar8 = ((fVar10 * *(float *)(param_1 + 0x1a8) +
           fVar8 * *(float *)(param_1 + 0x1a4) + fVar9 * *(float *)(param_1 + 0x1a0)) - 0.3) / 0.7;
  fVar10 = local_5c;
  if ((0.0 <= fVar8) && (fVar10 = local_60, fVar8 < 1.0)) {
    fVar10 = fVar8 * fVar8;
  }
  fVar8 = *(float *)((long)*(int *)((long)plVar6 + 0xd8d4) * 0x170 + skyboxes + 0xa4);
  fVar9 = 1.0 - 150.0 / *(float *)(plVar6 + 0x1b1b);
  if (0.0 <= fVar9) {
    local_5c = (float)(-(uint)(1.0 <= fVar9) & 0x3f800000 | ~-(uint)(1.0 <= fVar9) & (uint)fVar9);
  }
  local_5c = fVar8 * fVar10 * *(float *)(param_1 + 0x290) * local_5c;
  local_48 = local_5c * 1.1;
  local_44 = local_5c;
  local_40 = local_5c * 0.8;
  uVar7 = rgl_vec4_to_argb((rglVec3 *)&local_48);
  *(uint *)(param_3 + 0x1c) = uVar7 | 0xff000000;
  if ((local_5c * 0.8 != 0.0 || local_5c * 1.1 != 0.0) || (local_5c != 0.0)) {
    fVar8 = (fVar10 * fVar10 * 5.0 + 2.0) * 50.0 * fVar8;
    *(float *)(param_2 + 0x10) = *(float *)(param_2 + 0x10) * fVar8;
    *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) * fVar8;
    *(float *)(param_2 + 0x18) = *(float *)(param_2 + 0x18) * fVar8;
    *(float *)param_2 = *(float *)param_2 * fVar8;
    *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * fVar8;
    *(float *)(param_2 + 8) = *(float *)(param_2 + 8) * fVar8;
    *(float *)(param_2 + 0x20) = *(float *)(param_2 + 0x20) * fVar8;
    *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) * fVar8;
    *(float *)(param_2 + 0x28) = fVar8 * *(float *)(param_2 + 0x28);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

