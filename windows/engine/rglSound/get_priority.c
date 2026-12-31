// rglSound::get_priority() const  Windows 0x450520

float10 __fastcall FUN_00450520(int param_1)

{
  uint local_4;
  
  local_4 = *(int *)(param_1 + 4) >> 4 & 0xf;
  if (local_4 == 0) {
    local_4 = 5;
  }
  return (float10)((float)local_4 * 0.0625);
}

