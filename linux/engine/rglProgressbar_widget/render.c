// rglProgressbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xf5a0b0

/* rglProgressbar_widget::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void rglProgressbar_widget::render
               (rglRender_context *param_1,float *param_2,rglVec2 *param_3,rglVec2 *param_4)

{
  float fVar1;
  long lVar2;
  rglMesh *this;
  long in_FS_OFFSET;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  param_1[0x21c] = (rglRender_context)0x1;
  param_1[0x218] = (rglRender_context)0x1;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*(long *)param_1 + 0x1e0) == update_handle) {
    if (*(long **)(param_1 + 0x1e8) != (long *)0x0) {
      if (param_1[0x328] == (rglRender_context)0x0) goto LAB_00f5a1b9;
      (**(code **)(**(long **)(param_1 + 0x1e8) + 8))();
    }
    if (*(rglMesh **)(param_1 + 800) != (rglMesh *)0x0) {
      this = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(param_1 + 800));
      fVar1 = *(float *)(param_1 + 0x304);
      *(rglMesh **)(param_1 + 0x1e8) = this;
      local_48 = *(undefined8 *)(param_1 + 0x32c);
      local_40 = *(undefined8 *)(param_1 + 0x334);
      *(float *)((long)&local_48 + (ulong)*(uint *)(param_1 + 0x314) * 4) =
           *(float *)((long)&local_48 + (ulong)*(uint *)(param_1 + 0x314) * 4) * fVar1;
      rglMesh::scale_vertices(this,(rglVec3 *)&local_48,true,fVar1);
      lVar2 = *(long *)(param_1 + 0x1e8);
      if (*(int *)(lVar2 + 0x2c4) != 1) {
        *(undefined4 *)(lVar2 + 0x2c4) = 1;
        *(undefined1 *)(lVar2 + 0x3c9) = 0;
      }
      param_1[0x328] = (rglRender_context)0x0;
    }
  }
  else {
    (**(code **)(*(long *)param_1 + 0x1e0))();
  }
LAB_00f5a1b9:
  rglWidget_base::render(param_1,param_2,param_3,param_4);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

