// Mission::add_troop_or_horse_to_cur_tableau(int, int, rglMatrix_frame const&, int const&, int const&)  Linux 0xff7c20

/* Mission::add_troop_or_horse_to_cur_tableau(int, int, rglMatrix_frame const&, int const&, int
   const&) */

void Mission::add_troop_or_horse_to_cur_tableau
               (int param_1,int param_2,rglMatrix_frame *param_3,int *param_4,int *param_5)

{
  rglScene *prVar1;
  long lVar2;
  long in_FS_OFFSET;
  rglMeta_mesh *local_f8 [29];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = DAT_040f3f00 - DAT_040f3ef8 >> 3;
  if (lVar2 != 0) {
    prVar1 = *(rglScene **)(DAT_040f3ef8 + -8 + lVar2 * 8);
    add_troop_or_horse_to_scene
              (prVar1,param_1,param_2,param_3,param_4,param_5,local_f8,*(int *)(prVar1 + 0x3f8),
               *(int *)(prVar1 + 0x3fc),(int *)(prVar1 + 0x400));
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

