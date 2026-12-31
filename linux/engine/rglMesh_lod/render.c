// rglMesh_lod::render(rglRender_context*, rglMatrix_frame const&)  Linux 0xe15620

/* rglMesh_lod::render(rglRender_context*, rglMatrix_frame const&) */

void __thiscall
rglMesh_lod::render(rglMesh_lod *this,rglRender_context *param_1,rglMatrix_frame *param_2)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)this;
  if (plVar2 < *(long **)(this + 8)) {
    do {
      while ((lVar1 = *plVar2, lVar1 == 0 ||
             ((*(uint *)(lVar1 + 0x2b8) & *(uint *)(param_1 + 0x244)) == 0))) {
        plVar2 = plVar2 + 1;
        if (*(long **)(this + 8) <= plVar2) {
          return;
        }
      }
      plVar2 = plVar2 + 1;
      FUN_00e14470(lVar1,param_1,param_2);
    } while (plVar2 < *(long **)(this + 8));
  }
  return;
}

