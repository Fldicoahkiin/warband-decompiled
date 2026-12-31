// FUN_006f4a90  Windows 0x6f4a90

void __fastcall FUN_006f4a90(int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  
  param_1 = param_1 - (int)in_EAX;
  iVar1 = 2;
  do {
    if (*(int *)(param_1 + (int)in_EAX) != 0) {
      FUN_00644830();
      *(undefined4 *)*in_EAX = *(undefined4 *)(param_1 + (int)in_EAX);
    }
    in_EAX = in_EAX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

