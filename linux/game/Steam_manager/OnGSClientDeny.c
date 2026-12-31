// Steam_manager::OnGSClientDeny(GSClientDeny_t*)  Linux 0xeb9fd0

/* Steam_manager::OnGSClientDeny(GSClientDeny_t*) */

void __thiscall Steam_manager::OnGSClientDeny(Steam_manager *this,GSClientDeny_t *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  puVar4 = &multiplayer_data;
  bVar1 = false;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 0;
  iVar2 = 1;
  iVar5 = 0;
  while ((iVar3 = iVar2, puVar4[0x56] != 2 || (*(long *)(puVar4 + 0x3f44) != *(long *)param_1))) {
    iVar2 = iVar3 + 1;
    puVar4 = puVar4 + 0x40f2;
    bVar1 = true;
    iVar5 = iVar3;
    if (iVar2 == 0xfb) {
LAB_00eba040:
      if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  if (bVar1) {
    local_14 = iVar5;
  }
  if (*(int *)(param_1 + 8) != 0xe) {
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    if (DAT_040f3480 == DAT_040f3488) {
                    /* try { // try from 00eba0a6 to 00eba0aa has its CatchHandler @ 00eba0bb */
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
  }
  goto LAB_00eba040;
}

