// Agent::make_voice(bool const&, int const&)  macOS 0x100a77872

void FUN_100a77872(long param_1,undefined8 param_2,int param_3)

{
  int local_c;
  
  if ((*(uint *)(param_1 + 0x30) < DAT_1037df850) &&
     (local_c = *(int *)((ulong)*(uint *)(param_1 + 0x30) * 0x478 + DAT_1037df838 + 0x440 +
                        (long)param_3 * 4), -1 < local_c)) {
    FUN_100a778be(param_1,param_2,&local_c,0);
  }
  return;
}

