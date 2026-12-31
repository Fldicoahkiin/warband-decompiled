// FUN_00546c60  Windows 0x546c60

void __thiscall FUN_00546c60(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 < *(undefined4 **)(param_1 + 8)) {
    do {
      FUN_00419c10((void *)*puVar1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 < *(undefined4 **)(param_1 + 8));
  }
  return;
}

