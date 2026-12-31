// FUN_00597000  Windows 0x597000

void __fastcall FUN_00597000(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x7ac) - *(int *)(param_1 + 0x7a8) >> 3 != 0) {
    puVar3 = (undefined4 *)
             (*(int *)(param_1 + 0x7a8) + -8 +
             (*(int *)(param_1 + 0x7ac) - *(int *)(param_1 + 0x7a8) >> 3) * 8);
    puVar1 = *(undefined4 **)(param_1 + 0x7ac);
    puVar2 = puVar3 + 2;
    if (puVar2 != puVar1) {
      do {
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 2;
      } while (puVar2 != puVar1);
    }
    *(int *)(param_1 + 0x7ac) = *(int *)(param_1 + 0x7ac) + -8;
  }
  return;
}

