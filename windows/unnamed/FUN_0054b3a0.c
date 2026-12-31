// FUN_0054b3a0  Windows 0x54b3a0

void __fastcall FUN_0054b3a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  if (piVar2 < (int *)param_1[8]) {
    do {
      puVar1 = (undefined4 *)*piVar2;
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[-1] == 0) {
          FUN_00625b52(puVar1 + -1);
        }
        else {
          (**(code **)*puVar1)(3);
        }
      }
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    } while (piVar2 < (int *)param_1[8]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  return;
}

