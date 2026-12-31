// Mission::store_last_key_press()  Windows 0x4e5fe0

void __fastcall FUN_004e5fe0(int param_1)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = false;
  if (((-1 < DAT_00dd8718) && (*(int *)(&DAT_008e2494 + DAT_00dd8718 * 4) != 0)) &&
     ((&DAT_008e2894)[DAT_00dd8718] == 0)) {
    bVar1 = true;
  }
  if ((((-1 < DAT_00dd871c) && (*(int *)(&DAT_008e2494 + DAT_00dd871c * 4) != 0)) &&
      ((&DAT_008e2894)[DAT_00dd871c] == 0)) || (bVar1)) {
    *(undefined4 *)(param_1 + 0x56a8c) = 0;
    return;
  }
  bVar1 = false;
  if (((-1 < DAT_00dd8720) && (*(int *)(&DAT_008e2494 + DAT_00dd8720 * 4) != 0)) &&
     ((&DAT_008e2894)[DAT_00dd8720] == 0)) {
    bVar1 = true;
  }
  if ((((-1 < DAT_00dd8724) && (*(int *)(&DAT_008e2494 + DAT_00dd8724 * 4) != 0)) &&
      ((&DAT_008e2894)[DAT_00dd8724] == 0)) || (bVar1)) {
    *(undefined4 *)(param_1 + 0x56a8c) = 1;
    return;
  }
  cVar2 = FUN_004fe560(2);
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x56a8c) = 2;
    return;
  }
  cVar2 = FUN_004fe560(3);
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x56a8c) = 3;
  }
  return;
}

