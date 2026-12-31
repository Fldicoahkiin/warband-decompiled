// FUN_005832d0  Windows 0x5832d0

void __fastcall FUN_005832d0(int param_1)

{
  char *in_EAX;
  
  if (param_1 == 0) {
    builtin_strncpy(in_EAX,"one_handed_weapons",0x13);
    return;
  }
  if (param_1 == 1) {
    builtin_strncpy(in_EAX,"two_handed_weapons",0x13);
    return;
  }
  if (param_1 == 2) {
    builtin_strncpy(in_EAX,"polearms",9);
    return;
  }
  if (param_1 == 3) {
    builtin_strncpy(in_EAX,"archery",8);
    return;
  }
  if (param_1 == 4) {
    builtin_strncpy(in_EAX,"crossbows",10);
    return;
  }
  if (param_1 == 5) {
    builtin_strncpy(in_EAX,"throwing",9);
    return;
  }
  if (param_1 == 6) {
    builtin_strncpy(in_EAX,"firearms",9);
  }
  return;
}

