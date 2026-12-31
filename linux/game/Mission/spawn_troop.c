// Mission::spawn_troop(int)  Linux 0x106a830

/* Mission::spawn_troop(int) */

undefined4 __thiscall Mission::spawn_troop(Mission *this,int param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long in_FS_OFFSET;
  int local_40;
  uint local_3c;
  long local_38 [5];
  long local_10 [2];
  
  local_10[0] = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = local_38;
  do {
    *(int *)plVar2 = -1;
    plVar2 = (long *)((long)plVar2 + 4);
  } while (plVar2 != local_10);
  local_40 = 0;
  local_3c = (uint)*(undefined8 *)((long)param_1 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) &
             0xf;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar1 = add_agent(this,(rglMatrix_frame *)(cur_game + 0x164a0),-1,param_1,-1,-1,0,&local_40,
                    vc_rand_seed >> 0x10 & 0x7fff,(int *)&local_3c,0,0,0,(int *)local_38,-1,-1);
  if (local_10[0] != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

