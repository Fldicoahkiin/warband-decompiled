// Game::add_info_mesh(rglStrategic_entity*)  Linux 0xf14180

/* Game::add_info_mesh(rglStrategic_entity*) */

rglMesh * __thiscall Game::add_info_mesh(Game *this,rglStrategic_entity *param_1)

{
  undefined8 *puVar1;
  rglMesh *this_00;
  undefined8 uVar2;
  long lVar3;
  long in_FS_OFFSET;
  rglMesh *local_c0;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f141af to 00f141b3 has its CatchHandler @ 00f142a5 */
  rglMesh::rglMesh(this_00);
  *(undefined4 *)(this_00 + 0x15c) = 2;
  rglString::rglString(local_b8,"map_legend");
                    /* try { // try from 00f141d7 to 00f141db has its CatchHandler @ 00f142a0 */
  uVar2 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_b8);
  *(undefined8 *)(this_00 + 0x150) = uVar2;
  rglString::~rglString(local_b8);
  *(undefined4 *)(this_00 + 0x2b8) = 1;
  if (*(int *)(this_00 + 0x2c4) != 1) {
    *(undefined4 *)(this_00 + 0x2c4) = 1;
    this_00[0x3c9] = (rglMesh)0x0;
  }
  if (*(int *)(this_00 + 0x2e4) != 1) {
    *(undefined4 *)(this_00 + 0x2e4) = 1;
    this_00[0x3c9] = (rglMesh)0x0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x128);
  local_c0 = this_00;
  if (puVar1 == *(undefined8 **)(param_1 + 0x130)) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(param_1 + 0x120),&local_c0);
  }
  else {
    lVar3 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = this_00;
      lVar3 = *(long *)(param_1 + 0x128);
    }
    *(long *)(param_1 + 0x128) = lVar3 + 8;
  }
  (**(code **)(*(long *)param_1 + 0x28))(param_1);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

