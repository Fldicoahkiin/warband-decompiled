// Network_player::add_event_to_send(MPL_event const&)  Linux 0x1075e90

/* Network_player::add_event_to_send(MPL_event const&) */

void __thiscall Network_player::add_event_to_send(Network_player *this,MPL_event *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  if (this[0x20] == (Network_player)0x0) {
    if (basic_game._32304_4_ == 1) {
      if ((-1 < DAT_03117f10) && ((&DAT_03127310)[(long)DAT_03117f10 * 0x40f2] == 1))
      goto LAB_01075ecb;
    }
    else if (*(int *)this == 2) {
      if (*(int *)(this + 0xf398) != 1) {
        return;
      }
LAB_01075ecb:
      puVar2 = *(undefined8 **)(this + 0xf410);
      if (puVar2 == *(undefined8 **)(this + 0xf418)) {
        std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                  ((vector<MPL_event,std::allocator<MPL_event>> *)(this + 0xf408),param_1);
        return;
      }
      lVar1 = 0;
      if (puVar2 != (undefined8 *)0x0) {
        for (lVar1 = 0x45; lVar1 != 0; lVar1 = lVar1 + -1) {
          *puVar2 = *(undefined8 *)param_1;
          param_1 = param_1 + 8;
          puVar2 = puVar2 + 1;
        }
        lVar1 = *(long *)(this + 0xf410);
      }
      *(long *)(this + 0xf410) = lVar1 + 0x228;
      return;
    }
  }
  return;
}

