// Party::compute_path(int, rglVec2)  Linux 0xe725f0

/* Party::compute_path(int, rglVec2) */

void __thiscall Party::compute_path(undefined8 param_1_00,Party *this,int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long in_FS_OFFSET;
  bool local_25;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_25 = *(int *)(cur_game + 0x738) == *(int *)(this + 0xc);
  if (module_ini_options._264_4_ == 0) {
    iVar2 = -1;
    iVar3 = -1;
    iVar4 = -1;
    iVar6 = -1;
    iVar5 = -1;
  }
  else if (((byte)this[0x259] & 2) == 0) {
    iVar4 = -1;
    iVar2 = 8;
    iVar3 = 0;
    iVar6 = -1;
    iVar5 = -1;
  }
  else {
    iVar2 = -1;
    iVar4 = 8;
    iVar6 = 7;
    iVar3 = -1;
    iVar5 = 0;
  }
  local_24 = -1.0;
  rglManifold::get_path_bwn_faces
            (*(rglManifold **)(basic_game._31976_8_ + 0x130),*(int *)(*(long *)(this + 0x5360) + 8),
             param_1,(int *)(this + 0x358),(rglVec3 *)(this + 0x1358),(int *)(this + 0x535c),
             (int *)(this + 0x5e08),&local_24,iVar5,iVar6,iVar4,iVar3,iVar2,&local_25);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 0x348) = param_1_00;
  *(undefined4 *)(this + 0x5358) = 0;
  if (local_20 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

