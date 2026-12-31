// FUN_100a24076  macOS 0x100a24076

void FUN_100a24076(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100dd3e10;
  puVar1 = (undefined8 *)param_1[0xc];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = (undefined8 *)param_1[0xb];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  puVar1 = (undefined8 *)param_1[10];
  if ((puVar1 != &DAT_103886bc8) && (puVar1 != (undefined8 *)0x0)) {
    operator_delete__(puVar1);
  }
  FUN_100a23abe(param_1);
  return;
}

