// FUN_00ec3900  Linux 0xec3900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ec3900(int *param_1)

{
  int iVar1;
  Mission *this;
  
  this = cur_mission;
  iVar1 = *param_1;
  *(int *)(cur_mission + 0xa6d0) = iVar1;
  *param_1 = iVar1 + 1;
  Mission::setup_battle_scene(this);
  basic_game[0x78c1] = 0;
  _DAT_020b5020 = 0x3f000000;
  _DAT_020b5024 = 0x3f266666;
  _DAT_020b5028 = 0x3c8b4396;
  _DAT_020b502c = 0x3c8b4396;
  DAT_020b5030 = 0;
  rglMesh::clear((rglMesh *)&DAT_020b4880);
  return;
}

