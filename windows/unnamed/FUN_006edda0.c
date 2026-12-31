// FUN_006edda0  Windows 0x6edda0

void __fastcall FUN_006edda0(int param_1)

{
  undefined4 in_EAX;
  
  *(char *)(param_1 + 1) = (char)((uint)in_EAX >> 0x18);
  *(char *)(param_1 + 2) = (char)((uint)in_EAX >> 0x10);
  *(char *)(param_1 + 3) = (char)((uint)in_EAX >> 8);
  *(char *)(param_1 + 4) = (char)in_EAX;
  return;
}

