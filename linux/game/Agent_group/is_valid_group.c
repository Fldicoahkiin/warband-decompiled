// Agent_group::is_valid_group()  Linux 0x107f340

/* Agent_group::is_valid_group() */

ulong __thiscall Agent_group::is_valid_group(Agent_group *this)

{
  int iVar1;
  
  if (basic_game._32304_4_ == 0) {
    return (ulong)(*(int *)this < 8);
  }
  iVar1 = *(int *)this;
  if (iVar1 == 0xfa) {
    return 1;
  }
  return CONCAT71((int7)((ulong)((long)iVar1 * 0x103c8) >> 8),
                  (&DAT_03117f78)[(long)iVar1 * 0x40f2] == 2);
}

