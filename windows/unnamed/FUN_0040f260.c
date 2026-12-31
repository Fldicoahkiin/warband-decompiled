// FUN_0040f260  Windows 0x40f260

void __fastcall FUN_0040f260(int param_1)

{
  float10 fVar1;
  int local_4;
  
  local_4 = param_1;
  fVar1 = (float10)FUN_0040e890(5);
  if (*(float *)(param_1 + 0x18) < (float)fVar1 - *(float *)(param_1 + 0x1c)) {
    local_4 = 0;
    Ordinal_3(*(undefined4 *)(param_1 + 0x10),&local_4);
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}

