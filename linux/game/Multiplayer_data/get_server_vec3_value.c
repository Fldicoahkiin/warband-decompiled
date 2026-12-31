// Multiplayer_data::get_server_vec3_value(int const&, int const&, int const&) const  Linux 0xe8b8d0

/* Multiplayer_data::get_server_vec3_value(int const&, int const&, int const&) const */

undefined1  [16] __thiscall
Multiplayer_data::get_server_vec3_value
          (Multiplayer_data *this,int *param_1,int *param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  iVar2 = *(int *)(basic_game + (long)*param_1 * 4 + 0x829c) * *param_2 + *param_3;
  local_34 = iVar2 + 1;
                    /* try { // try from 00e8b92e to 00e8b932 has its CatchHandler @ 00e8b99d */
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,param_1,&local_34);
  auVar1 = *(undefined1 (*) [16])
            ((long)iVar2 * 0x30 + *(long *)(this + (long)*param_1 * 0x18 + 0xfdb300) + 0xc);
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return auVar1;
}

