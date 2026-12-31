// Multiplayer_data::set_server_value(int const&, int const&, int const&, unsigned int const&, bool const&)  Linux 0xe8b5f0

/* Multiplayer_data::set_server_value(int const&, int const&, int const&, unsigned int const&, bool
   const&) */

void __thiscall
Multiplayer_data::set_server_value
          (Multiplayer_data *this,int *param_1,int *param_2,int *param_3,uint *param_4,bool *param_5
          )

{
  long lVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  iVar2 = *(int *)(basic_game + (long)*param_1 * 4 + 0x829c) * *param_2 + *param_3;
  local_44 = iVar2 + 1;
                    /* try { // try from 00e8b65b to 00e8b65f has its CatchHandler @ 00e8b6ed */
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,param_1,&local_44);
  lVar1 = (long)iVar2 * 0x30;
  lVar3 = lVar1 + *(long *)(this + (long)*param_1 * 0x18 + 0xfdb300);
  if ((*(uint *)(lVar3 + 8) != *param_4) || (*param_5 != false)) {
    *(uint *)(lVar3 + 8) = *param_4;
    *(int *)(*(long *)(this + (long)*param_1 * 0x18 + 0xfdb300) + 0x2c + lVar1) =
         *(int *)(this + 0xfdb5c0) + 1;
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

