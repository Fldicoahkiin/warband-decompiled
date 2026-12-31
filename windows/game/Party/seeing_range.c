// Party::seeing_range()  Windows 0x55c0a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0055c0a0(void)

{
  char cVar1;
  int iVar2;
  float local_4;
  
  iVar2 = FUN_0055b430(0xd);
  local_4 = ((float)iVar2 * 0.1 + 1.0) * _DAT_00a6f190;
  cVar1 = FUN_004a1d20();
  if (cVar1 == '\0') {
    local_4 = local_4 * 0.5;
  }
  return (float10)local_4;
}

