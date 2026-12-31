// Network_player::reset()  Linux 0x10760e0

/* Network_player::reset() */

void __thiscall Network_player::reset(Network_player *this)

{
  long lVar1;
  long lVar2;
  Network_player *pNVar3;
  long lVar4;
  
  pNVar3 = this + 0xf3a4;
  this[0xf381] = (Network_player)0x0;
  this[0xf558] = (Network_player)0x0;
  *(undefined4 *)(this + 0xf384) = 0xffffffff;
  this[0xf388] = (Network_player)0x0;
  *(undefined4 *)(this + 0xf38c) = 2;
  *(undefined4 *)(this + 0xf390) = 0xffffffff;
  *(undefined4 *)(this + 0xf394) = 0;
  *(undefined4 *)(this + 0xf398) = 0;
  *(undefined4 *)(this + 0xf39c) = 0;
  *(undefined2 *)(this + 0xf510) = 0;
  *(undefined2 *)(this + 0xf512) = 0;
  *(undefined2 *)(this + 0xf514) = 0;
  *(undefined4 *)(this + 0xf4e8) = 0;
  *(undefined4 *)(this + 0xf4ec) = 0;
  *(undefined4 *)(this + 0xf4f0) = 0;
  *(undefined4 *)(this + 0xf4f8) = 0;
  *(undefined4 *)(this + 0xf4fc) = 0;
  *(undefined4 *)(this + 0xf500) = 0;
  do {
    *(undefined4 *)pNVar3 = 0xffffffff;
    *(undefined4 *)(pNVar3 + 0x24) = 0;
    pNVar3 = pNVar3 + 4;
  } while (this + 0xf3c8 != pNVar3);
  *(undefined4 *)(this + 0xf1b0) = 0;
  *(undefined8 *)(this + 0xf3f8) = *(undefined8 *)(this + 0xf3f0);
  *(undefined8 *)(this + 0xf320) = *(undefined8 *)(this + 0xf318);
  rglString::operator=((rglString *)(this + 0xf1b8),"UNASSIGNED");
  *(undefined4 *)(this + 0xf2e8) = 0;
  *(undefined4 *)(this + 0xf2ec) = 0xffffffff;
  set_active_state(this,0);
  lVar1 = *(long *)(this + 0xf4a0);
  lVar2 = *(long *)(this + 0xf4a8);
  *(undefined8 *)(this + 0x18) = 0;
  this[0x20] = (Network_player)0x0;
  *(undefined8 *)(this + 0xf478) = *(undefined8 *)(this + 0xf470);
  *(undefined8 *)(this + 0x40) = 0xc08f400000000000;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x48] = (Network_player)0x0;
  *(undefined8 *)(this + 0xf2f0) = 0;
  *(undefined8 *)(this + 0xf2f8) = 0;
  *(undefined8 *)(this + 0xf300) = 0;
  *(undefined8 *)(this + 0xf308) = 0;
  *(undefined4 *)(this + 0xf310) = 0;
  *(undefined4 *)(this + 0xf314) = 0;
  this[0xf3a0] = (Network_player)0x0;
  this[0xf3a1] = (Network_player)0x0;
  *(undefined8 *)(this + 0xf4d0) = 0;
  *(undefined8 *)(this + 0xf4d8) = 0;
  *(undefined8 *)(this + 0xf490) = *(undefined8 *)(this + 0xf488);
  for (lVar4 = lVar1; lVar4 != lVar2; lVar4 = lVar4 + 0x608) {
    if (*(void **)(lVar4 + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(lVar4 + 0x5e8));
    }
  }
  *(long *)(this + 0xf4a8) = lVar1;
  *(undefined4 *)(this + 0xf518) = 0;
  *(undefined8 *)(this + 0xf528) = 0xc08f400000000000;
  *(undefined2 *)(this + 0xf516) = 0;
  *(undefined4 *)(this + 0xf51c) = 0;
  *(undefined8 *)(this + 0xf4c0) = *(undefined8 *)(this + 0xf4b8);
  this[0xf520] = (Network_player)0x0;
  *(undefined8 *)(this + 0xf530) = 0;
  *(undefined4 *)(this + 0xf544) = 100000;
  *(undefined4 *)(this + 0xf53c) = 200;
  find_packet_size_and_average_dt_to_send_packet(this);
  pNVar3 = this + 0xf574;
  *(undefined4 *)(this + 0xf56c) = 0;
  *(undefined4 *)(this + 0xf564) = 0;
  *(undefined4 *)(this + 0xf568) = 0;
  *(undefined4 *)(this + 0xf570) = 0;
  do {
    *(undefined4 *)pNVar3 = 0xbf800000;
    *(undefined4 *)(pNVar3 + 800) = 0;
    pNVar3 = pNVar3 + 4;
  } while (pNVar3 != this + 0xf894);
  reset_packet_data(this);
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x7900) = 0;
  *(undefined2 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0xf1a8) = 0;
  *(undefined4 *)(this + 0xf55c) = 0;
  *(undefined4 *)(this + 0xf560) = 0;
  *(undefined8 *)(this + 0xfbb8) = 0;
  this[0x103c4] = (Network_player)0x0;
  *(undefined4 *)(this + 0x103c0) = 0;
  *(undefined8 *)(this + 0x10) = (&rgl_cur_msec)[*(int *)(this + 8)];
  return;
}

