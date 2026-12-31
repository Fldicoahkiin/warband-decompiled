// Multiplayer_data::set_server_value(int const&, int const&, int const&, rglVec3 const&, bool const&)  Linux 0xe8b170

/* Multiplayer_data::set_server_value(int const&, int const&, int const&, rglVec3 const&, bool
   const&) */

void __thiscall
Multiplayer_data::set_server_value
          (Multiplayer_data *this,int *param_1,int *param_2,int *param_3,rglVec3 *param_4,
          bool *param_5)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long in_FS_OFFSET;
  int local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  iVar3 = *(int *)(basic_game + (long)*param_1 * 4 + 0x829c) * *param_2 + *param_3;
  local_44 = iVar3 + 1;
                    /* try { // try from 00e8b1da to 00e8b1de has its CatchHandler @ 00e8b280 */
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager,param_1,&local_44);
  lVar2 = (long)iVar3 * 0x30 + *(long *)(this + (long)*param_1 * 0x18 + 0xfdb300);
  if ((((*(float *)(lVar2 + 0xc) != *(float *)param_4) ||
       (*(float *)(lVar2 + 0x10) != *(float *)(param_4 + 4))) ||
      (*(float *)(lVar2 + 0x14) != *(float *)(param_4 + 8))) || (*param_5 != false)) {
    iVar3 = *(int *)(this + 0xfdb5c0);
    uVar1 = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(lVar2 + 0xc) = *(undefined8 *)param_4;
    *(undefined8 *)(lVar2 + 0x14) = uVar1;
    *(int *)(lVar2 + 0x2c) = iVar3 + 1;
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

