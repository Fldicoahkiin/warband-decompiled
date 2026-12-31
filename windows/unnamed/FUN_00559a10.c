// FUN_00559a10  Windows 0x559a10

float10 __fastcall FUN_00559a10(int param_1)

{
  float local_4;
  
  local_4 = 0.0;
  if ((*(uint *)(param_1 + 500) & 0x100) != 0) {
    local_4 = 1.0;
  }
  return (float10)local_4;
}

