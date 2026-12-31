// FUN_00597b00  Windows 0x597b00

int * __fastcall FUN_00597b00(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_00624936(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
  }
  *param_1 = (int)puVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  piVar2 = (int *)FUN_00624936(4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = (int)(param_1 + 8);
  }
  param_1[8] = (int)piVar2;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  piVar2 = param_1 + 0x10;
  puVar1 = (undefined4 *)FUN_00624936(4);
  if (puVar1 == (undefined4 *)0x0) {
    *piVar2 = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    return param_1;
  }
  *puVar1 = piVar2;
  *piVar2 = (int)puVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}

