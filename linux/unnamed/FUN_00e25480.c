// FUN_00e25480  Linux 0xe25480

void FUN_00e25480(long *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = operator_new__(0x40);
    *param_1 = (long)puVar2;
  }
  uVar1 = *param_2;
  puVar2[1] = param_2[1];
  *puVar2 = uVar1;
  return;
}

