// Steam_manager::OnGSClientKick(GSClientKick_t*)  Linux 0xeba0e0

/* Steam_manager::OnGSClientKick(GSClientKick_t*) */

void __thiscall Steam_manager::OnGSClientKick(Steam_manager *this,GSClientKick_t *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  bVar1 = false;
  iVar3 = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 0;
  puVar2 = &multiplayer_data;
  while ((puVar2[0x56] != 2 || (*(long *)(puVar2 + 0x3f44) != *(long *)param_1))) {
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x40f2;
    bVar1 = true;
    if (iVar3 == 0xfa) {
LAB_00eba183:
      if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  if (bVar1) {
    local_14 = iVar3;
  }
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  if (DAT_040f3480 == DAT_040f3488) {
                    /* try { // try from 00eba1a3 to 00eba1a7 has its CatchHandler @ 00eba1b5 */
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
              ((vector<int,std::allocator<int>> *)&DAT_040f3478,&local_14);
  }
  else {
    if (DAT_040f3480 != (int *)0x0) {
      *DAT_040f3480 = local_14;
    }
    DAT_040f3480 = DAT_040f3480 + 1;
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  goto LAB_00eba183;
}

