// Agent::set_movement_dirf_client(float const&)  Linux 0x109c9c0

/* Agent::set_movement_dirf_client(float const&) */

void __thiscall Agent::set_movement_dirf_client(Agent *this,float *param_1)

{
  float fVar1;
  float __x;
  float local_10;
  float local_c;
  
  __x = *param_1;
  fVar1 = *(float *)(this + 0x24);
  *(float *)(this + 0x24) = __x;
  if (__x < -3.1415927) {
    do {
      __x = __x + 6.2831855;
    } while (__x < -3.1415927);
    *(float *)(this + 0x24) = __x;
  }
  if (3.1415927 < __x) {
    do {
      __x = __x - 6.2831855;
    } while (3.1415927 < __x);
    *(float *)(this + 0x24) = __x;
  }
  sincosf(__x,&local_c,&local_10);
  *(undefined4 *)(this + 0x1c) = 0;
  *(float *)(this + 0x18) = local_c * 0.0 + local_10;
  *(float *)(this + 0x14) = local_10 * 0.0 - local_c;
  for (fVar1 = fVar1 - __x; 3.1415927 < fVar1; fVar1 = fVar1 - 6.2831855) {
  }
  for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  *(float *)(this + 0x74) = fVar1 + *(float *)(this + 0x74);
  return;
}

