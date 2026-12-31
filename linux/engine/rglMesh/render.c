// rglMesh::render(rglRender_context*, rglMatrix_frame const&)  Linux 0xe155f0

/* rglMesh::render(rglRender_context*, rglMatrix_frame const&) */

undefined8 rglMesh::render(rglRender_context *param_1,rglMatrix_frame *param_2)

{
  if ((*(uint *)(param_1 + 0x2b8) & *(uint *)(param_2 + 0x244)) == 0) {
    return 0;
  }
  FUN_00e14470();
  return 0;
}

