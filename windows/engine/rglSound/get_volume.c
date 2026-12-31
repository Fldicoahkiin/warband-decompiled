// rglSound::get_volume() const  Windows 0x450580

float10 __fastcall FUN_00450580(int param_1)

{
  uint local_4;
  
  local_4 = *(int *)(param_1 + 4) >> 8 & 0xf;
  if (local_4 == 0) {
    local_4 = 10;
  }
  return (float10)((float)local_4 * 0.06666667);
}

