// FUN_100807140  macOS 0x100807140

undefined8 FUN_100807140(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  
  param_2[2] = 0xffffffffffffffff;
  param_2[1] = 0xffffffffffffffff;
  *param_2 = 0xffffffffffffffff;
  lVar1 = -0x44;
  lVar2 = 0;
  do {
    lVar2 = *(int *)(param_1 + 0x16c + lVar1) * *(int *)(param_1 + 0x130 + lVar1 * 4) + lVar2;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0);
  param_2[3] = lVar2;
  param_2[5] = 0xffffffffffffffff;
  param_2[4] = 0xffffffffffffffff;
  return 0;
}

