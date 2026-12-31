// Multiplayer_data::add_new_player(unsigned int const&, MBNetAddress const&)  Linux 0xe8ad90

/* Multiplayer_data::add_new_player(unsigned int const&, MBNetAddress const&) */

int __thiscall
Multiplayer_data::add_new_player(Multiplayer_data *this,uint *param_1,MBNetAddress *param_2)

{
  Network_player *this_00;
  int iVar1;
  Network_player *this_01;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  
  this_01 = (Network_player *)(this + 0x158);
  iVar1 = 0;
  fVar4 = -1e+07;
  this_00 = this_01;
  do {
    if (*(int *)this_00 == 0) {
      fVar2 = (float)((&rgl_cur_msec)[*(int *)(this_00 + 8)] - *(long *)(this_00 + 0x10)) / 100000.0
      ;
      if (0.0 <= fVar2) {
        Network_player::reset(this_00);
        uVar3 = DXUtil_Timer(5);
        *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0xf628) = uVar3;
        uVar3 = DXUtil_Timer(5);
        *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0xf630) = uVar3;
        Network_player::set_active_state(this_00,1);
        this[(long)iVar1 * 0x103c8 + 0x178] = (Multiplayer_data)0x0;
        *(uint *)(this + (long)iVar1 * 0x103c8 + 0x1ac) = *param_1;
        *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0x1b0) = *(undefined8 *)param_2;
        return iVar1;
      }
      if (fVar4 <= fVar2) {
        fVar4 = fVar2;
      }
    }
    iVar1 = iVar1 + 1;
    this_00 = this_00 + 0x103c8;
  } while (iVar1 != 0xfa);
  iVar1 = 0;
  while ((*(int *)this_01 != 0 ||
         ((float)((&rgl_cur_msec)[*(int *)(this_01 + 8)] - *(long *)(this_01 + 0x10)) / 100000.0 <
          fVar4 - 0.1))) {
    iVar1 = iVar1 + 1;
    this_01 = this_01 + 0x103c8;
    if (iVar1 == 0xfa) {
      return -1;
    }
  }
  Network_player::reset(this_01);
  uVar3 = DXUtil_Timer(5);
  *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0xf628) = uVar3;
  uVar3 = DXUtil_Timer(5);
  *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0xf630) = uVar3;
  Network_player::set_active_state(this_01,1);
  this[(long)iVar1 * 0x103c8 + 0x178] = (Multiplayer_data)0x0;
  *(uint *)(this + (long)iVar1 * 0x103c8 + 0x1ac) = *param_1;
  *(undefined8 *)(this + (long)iVar1 * 0x103c8 + 0x1b0) = *(undefined8 *)param_2;
  return iVar1;
}

