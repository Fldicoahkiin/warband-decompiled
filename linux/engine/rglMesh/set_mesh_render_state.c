// rglMesh::set_mesh_render_state() const  Linux 0xe0bb90

/* rglMesh::set_mesh_render_state() const */

void __thiscall rglMesh::set_mesh_render_state(rglMesh *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  if ((this[0x160] == (rglMesh)0x0) &&
     (uVar1 = *(uint *)(*(long *)(this + 0x150) + 0xb0) & 0x700, uVar2 = uVar1 >> 8, uVar1 == 0x700)
     ) {
    rglGraphics_context::set_alpha_blend_mode
              ((rglGraphics_context *)&rgl_gc,(*(uint *)(this + 0x164) & 0xff000000) != 0xff000000);
    return;
  }
  rglGraphics_context::set_alpha_blend_mode((rglGraphics_context *)&rgl_gc,uVar2);
  return;
}

