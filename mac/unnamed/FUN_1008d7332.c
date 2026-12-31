// FUN_1008d7332  macOS 0x1008d7332

void FUN_1008d7332(long param_1,int param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_20;
  
  lVar3 = (long)param_2;
  puVar2 = *(undefined8 **)(param_1 + 0x50 + lVar3 * 0x18);
  if (puVar2 == *(undefined8 **)(param_1 + 0x58 + lVar3 * 0x18)) {
    local_20 = param_3;
    FUN_1008d7c88(param_1 + 0x48 + lVar3 * 0x18,&local_20);
  }
  else {
    plVar1 = (long *)(param_1 + 0x50 + lVar3 * 0x18);
    *puVar2 = param_3;
    *plVar1 = *plVar1 + 8;
  }
  if (*(int *)(param_1 + 0xc0) <= param_2) {
    *(int *)(param_1 + 0xc0) = param_2 + 1;
  }
  return;
}

