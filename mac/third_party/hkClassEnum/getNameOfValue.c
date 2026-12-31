// hkClassEnum::getNameOfValue(int, char const**) const  macOS 0x10080ce10

undefined8 FUN_10080ce10(long param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    iVar1 = 0;
    do {
      if (*(int *)(puVar2 + -1) == param_2) {
        *param_3 = *puVar2;
        return 0;
      }
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  return 1;
}

