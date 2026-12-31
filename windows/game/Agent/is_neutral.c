// Agent::is_neutral(Agent const&) const  Windows 0x4ae000

undefined4 FUN_004ae000(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004adcc0(param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_004ade60(param_1);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}

