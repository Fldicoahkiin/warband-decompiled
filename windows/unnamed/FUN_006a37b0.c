// FUN_006a37b0  Windows 0x6a37b0

void __fastcall FUN_006a37b0(int param_1)

{
  byte *in_EAX;
  
  if (*(int *)(param_1 + 200) == 0) {
    *in_EAX = 0;
    return;
  }
  *in_EAX = *(byte *)(*(int *)(param_1 + 200) + 0x26) >> 2 & 3;
  return;
}

