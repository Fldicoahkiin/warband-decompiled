// Multiplayer_data::edit_server_value_without_update(int const&, int const&, int const&, int const&)  Linux 0xe8b710

/* Multiplayer_data::edit_server_value_without_update(int const&, int const&, int const&, int
   const&) */

void __thiscall
Multiplayer_data::edit_server_value_without_update
          (Multiplayer_data *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  iVar1 = *(int *)(basic_game + (long)*param_1 * 4 + 0x829c) * *param_2 + *param_3;
  local_44 = iVar1 + 1;
                    /* try { // try from 00e8b772 to 00e8b776 has its CatchHandler @ 00e8b7cb */
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,param_1,&local_44);
  *(int *)((long)iVar1 * 0x30 + *(long *)(this + (long)*param_1 * 0x18 + 0xfdb300)) = *param_4;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

