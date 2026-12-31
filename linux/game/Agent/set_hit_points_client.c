// Agent::set_hit_points_client(int const&)  Linux 0x109e490

/* Agent::set_hit_points_client(int const&) */

void __thiscall Agent::set_hit_points_client(Agent *this,int *param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *param_1;
  *(float *)(this + 0x92a8) = (float)iVar1;
  fVar2 = ceilf((float)iVar1);
  *(int *)(this + 0x92ac) = (int)fVar2;
  return;
}

