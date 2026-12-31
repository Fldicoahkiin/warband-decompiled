// Game::get_terrain_material(int)  Linux 0xeea220

/* Game::get_terrain_material(int) */

long __thiscall Game::get_terrain_material(Game *this,int param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_ocean");
                    /* try { // try from 00eea3d8 to 00eea3dc has its CatchHandler @ 00eea684 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 1) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_mountain");
                    /* try { // try from 00eea350 to 00eea354 has its CatchHandler @ 00eea69b */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 3) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_plain");
                    /* try { // try from 00eea428 to 00eea42c has its CatchHandler @ 00eea69f */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 2) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_steppe");
                    /* try { // try from 00eea398 to 00eea39c has its CatchHandler @ 00eea6ab */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 4) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_snow");
                    /* try { // try from 00eea478 to 00eea47c has its CatchHandler @ 00eea6a7 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 5) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_desert");
                    /* try { // try from 00eea518 to 00eea51c has its CatchHandler @ 00eea6a9 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 8) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_river");
                    /* try { // try from 00eea568 to 00eea56c has its CatchHandler @ 00eea69d */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 9) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_mountain_forest");
                    /* try { // try from 00eea5b8 to 00eea5bc has its CatchHandler @ 00eea6a1 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 7) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_bridge");
                    /* try { // try from 00eea4c8 to 00eea4cc has its CatchHandler @ 00eea689 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 0x15) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_shore");
                    /* try { // try from 00eea608 to 00eea60c has its CatchHandler @ 00eea6a5 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 0x16) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_foam");
                    /* try { // try from 00eea65f to 00eea663 has its CatchHandler @ 00eea6ad */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else if (param_1 == 0x17) {
    lVar1 = get_terrain_material(int)::cached_mat;
    if (get_terrain_material(int)::cached_mat == 0) {
      rglString::rglString(arStack_b8,"map_reverse_foam");
                    /* try { // try from 00eea303 to 00eea307 has its CatchHandler @ 00eea6a3 */
      get_terrain_material(int)::cached_mat =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_b8);
      rglString::~rglString(arStack_b8);
      lVar1 = get_terrain_material(int)::cached_mat;
    }
  }
  else {
    lVar1 = rglResource_manager::get_default_material((rglResource_manager *)rgl_rm);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar1;
}

