// Agent::is_updated_by_server(int const&)  Linux 0x109bf30

/* Agent::is_updated_by_server(int const&) */

undefined4 __thiscall Agent::is_updated_by_server(Agent *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x120);
    if (iVar1 < 1) {
      return 1;
    }
  }
  else if (iVar1 != 2) {
    return 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(this + 0x2c) == 1);
}

