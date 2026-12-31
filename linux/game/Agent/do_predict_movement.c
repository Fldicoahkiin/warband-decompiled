// Agent::do_predict_movement() const  Linux 0x1090340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Agent::do_predict_movement() const */

undefined8 __thiscall Agent::do_predict_movement(Agent *this)

{
  if ((*(int *)(this + 0x2c) == 1) && (*(int *)(this + 0x124) == *(int *)(cur_mission + 0xd0))) {
    return CONCAT71((int7)((ulong)(DAT_040ff1b0 - _DAT_040f33e8) >> 8),
                    DAT_040ff1b0 - _DAT_040f33e8 <= DAT_040f3458);
  }
  return 1;
}

