// Server_network::handle_packet_losses()  Linux 0xea6e80

/* Server_network::handle_packet_losses() */

void Server_network::handle_packet_losses(void)

{
  Packet_contents_rec *pPVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *__dest;
  size_t __n;
  long *plVar5;
  vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *this;
  long lVar6;
  long in_FS_OFFSET;
  double dVar7;
  Packet_contents_rec *local_28;
  long local_20;
  
  this = (vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)&DAT_03137780;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  dVar7 = (double)DXUtil_Timer(5);
  do {
    if (*(int *)(this + -0xf440) != 0) {
      plVar5 = *(long **)(this + 0x20);
      lVar4 = *(long *)(this + 0x18);
      if ((int)((long)plVar5 - lVar4 >> 3) != 0) {
        lVar6 = 0;
        do {
          __dest = (long *)(lVar4 + lVar6 * 8);
          pPVar1 = (Packet_contents_rec *)*__dest;
          if (dVar7 - 3.0 < *(double *)(pPVar1 + 8) || dVar7 - 3.0 == *(double *)(pPVar1 + 8)) {
            plVar5 = *(long **)(this + 0x20);
          }
          else {
            plVar2 = __dest + 1;
            local_28 = pPVar1;
            if (plVar2 != plVar5) {
              __n = (long)plVar5 - (long)plVar2;
              plVar5 = plVar2;
              if ((long)__n >> 3 != 0) {
                __dest = memmove(__dest,plVar2,__n);
              }
            }
            plVar2 = *(long **)(this + 8);
            plVar5 = (long *)((long)__dest + (*(long *)(this + 0x20) - (long)plVar5));
            *(long **)(this + 0x20) = plVar5;
            if (plVar2 == *(long **)(this + 0x10)) {
              std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
              _M_emplace_back_aux<Packet_contents_rec*const&>(this,&local_28);
              plVar5 = *(long **)(this + 0x20);
            }
            else {
              lVar4 = 0;
              if (plVar2 != (long *)0x0) {
                *plVar2 = (long)local_28;
                lVar4 = *(long *)(this + 8);
                plVar5 = *(long **)(this + 0x20);
              }
              *(long *)(this + 8) = lVar4 + 8;
            }
            *(int *)(this + 300) = *(int *)(this + 300) + 1;
            lVar4 = *(long *)(this + 0x18);
          }
          iVar3 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar3 + 1U < (uint)((long)plVar5 - lVar4 >> 3));
      }
    }
    this = this + 0x103c8;
  } while (this != (vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                   (game_variables_ini + 0x2e68));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

