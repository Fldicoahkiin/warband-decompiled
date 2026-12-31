// rglFill_slider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0x1065c90

/* rglFill_slider_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglFill_slider_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  rglMesh *this;
  long in_FS_OFFSET;
  float fVar1;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  param_1[0x21c] = (rglRender_context)0x1;
  param_1[0x21b] = (rglRender_context)0x1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  param_1[0x218] = (rglRender_context)0x1;
  if (*(code **)(*(long *)param_1 + 0x1e0) == update_handle) {
    if (*(long **)(param_1 + 0x1e0) != (long *)0x0) {
      if (*(float *)(param_1 + 0x334) == *(float *)(param_1 + 0x304)) goto LAB_01065e26;
      (**(code **)(**(long **)(param_1 + 0x1e0) + 8))();
    }
    if (*(rglMesh **)(param_1 + 0x328) != (rglMesh *)0x0) {
      this = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(param_1 + 0x328));
      fVar1 = 1.0 / *(float *)(param_1 + 0x1b4);
      local_48 = *(undefined8 *)(param_1 + 0x338);
      local_40 = *(undefined8 *)(param_1 + 0x340);
      *(rglMesh **)(param_1 + 0x1e0) = this;
      *(float *)((long)&local_48 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
           (*(float *)(param_1 + 0x318) * fVar1 +
           ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
           (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308))) *
           (1.0 - (fVar1 + fVar1) * *(float *)(param_1 + 0x318))) *
           *(float *)((long)&local_48 + (ulong)*(uint *)(param_1 + 0x314) * 4);
      rglMesh::scale_vertices(this,(rglVec3 *)&local_48,false,1.0);
      *(uint *)(*(long *)(param_1 + 0x1e0) + 0x164) =
           *(uint *)(*(long *)(param_1 + 0x1e0) + 0x164) & 0xffffff | *(uint *)(param_1 + 0x348);
      *(float *)(param_1 + 0x318) = *(float *)(param_1 + 0x338) * 0.008 * 0.642 * 4.0;
    }
    *(undefined4 *)(param_1 + 0x334) = *(undefined4 *)(param_1 + 0x304);
  }
  else {
    (**(code **)(*(long *)param_1 + 0x1e0))();
  }
LAB_01065e26:
  if (*(long *)(param_1 + 0x1e8) != 0) {
    fVar1 = *(float *)(param_1 + 0x318);
    *(float *)(*(long *)(param_1 + 0x1e8) + 0x2a8 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
         fVar1 + ((*(float *)(param_1 + 0x304) - *(float *)(param_1 + 0x308)) /
                 (*(float *)(param_1 + 0x30c) - *(float *)(param_1 + 0x308))) *
                 (*(float *)(param_1 + (ulong)*(uint *)(param_1 + 0x314) * 4 + 0x1b4) -
                 (fVar1 + fVar1));
  }
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

