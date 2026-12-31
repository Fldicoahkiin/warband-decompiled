// FUN_0055a1f0  Windows 0x55a1f0

float10 __fastcall FUN_0055a1f0(int param_1)

{
  int iVar1;
  char cVar2;
  float local_4;
  
  if ((*(uint *)(param_1 + 0x238) & 0x200) != 0) {
    return (float10)(*(float *)(param_1 + 0x25c) * 15.0);
  }
  local_4 = *(float *)(param_1 + 0x25c) * *(float *)(param_1 + 600);
  iVar1 = *(int *)(param_1 + 0x5334);
  if ((((iVar1 == 0xb) || (iVar1 == 0xc)) || (iVar1 == 10)) || (iVar1 == 0xd)) {
    local_4 = local_4 * 0.7;
  }
  cVar2 = FUN_004a1d20();
  if (cVar2 == '\0') {
    local_4 = local_4 * 0.6;
  }
  return (float10)local_4;
}

