// FUN_005785b0  Windows 0x5785b0

void __fastcall FUN_005785b0(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x2c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar1[5] = 0;
  }
  for (puVar1 = *(undefined4 **)(param_1 + 0x3c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] != 0) {
      *(undefined4 *)(puVar1[1] + 0x14) = 1;
    }
    if (puVar1[2] != 0) {
      *(undefined4 *)(puVar1[2] + 0x14) = 1;
    }
  }
  return;
}

