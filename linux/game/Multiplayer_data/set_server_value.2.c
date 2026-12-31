// Multiplayer_data::set_server_value(int const&, int const&, int const&, rglVec2 const&, bool const&)  Linux 0xe8b2a0

/* Multiplayer_data::set_server_value(int const&, int const&, int const&, rglVec2 const&, bool
   const&) */

void __thiscall
Multiplayer_data::set_server_value
          (Multiplayer_data *this,int *param_1,int *param_2,int *param_3,rglVec2 *param_4,
          bool *param_5)

{
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  iVar2 = *(int *)(basic_game + (long)*param_1 * 4 + 0x829c) * *param_2 + *param_3;
  local_44 = iVar2 + 1;
                    /* try { // try from 00e8b30a to 00e8b30e has its CatchHandler @ 00e8b39b */
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,param_1,&local_44);
  lVar1 = (long)iVar2 * 0x30 + *(long *)(this + (long)*param_1 * 0x18 + 0xfdb300);
  if (((*(float *)(lVar1 + 0xc) != *(float *)param_4) ||
      (*(float *)(param_4 + 4) != *(float *)(lVar1 + 0x10))) || (*param_5 != false)) {
    *(undefined8 *)(lVar1 + 0xc) = *(undefined8 *)param_4;
    *(int *)(lVar1 + 0x2c) = *(int *)(this + 0xfdb5c0) + 1;
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

