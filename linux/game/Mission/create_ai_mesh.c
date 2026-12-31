// Mission::create_ai_mesh()  Linux 0xff7cc0

/* Mission::create_ai_mesh() */

void __thiscall Mission::create_ai_mesh(Mission *this)

{
  rglAI_mesh *this_00;
  uint uVar1;
  int iVar2;
  
  if ((*(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x159) & 1
      ) == 0) {
    return;
  }
  iVar2 = 3;
  uVar1 = DAT_019dc750 - 1U & DAT_0215bb74;
  if (uVar1 != 0) {
    iVar2 = 3 - (uint)(uVar1 - 1 < 3);
  }
  this_00 = (rglAI_mesh *)(this + 0xd9d0);
  rglAI_mesh::build_from_terrain_map(this_00,*(rglTerrain_map **)(*(long *)this + 0x98),iVar2);
  rglAI_mesh::build_face_mesh(this_00,*(rglMesh **)(this + 0xdab0));
  rglAI_mesh::build_edge_mesh(this_00,*(rglMesh **)(this + 56000));
  rglAI_mesh::build_vertex_mesh(this_00,*(rglMesh **)(this + 0xdab8));
  return;
}

