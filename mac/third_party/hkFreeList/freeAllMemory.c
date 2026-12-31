// hkFreeList::freeAllMemory()  macOS 0x10080d2f0

void FUN_10080d2f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)param_1[3];
  while (puVar3 != (undefined8 *)0x0) {
    param_1[0xc] = param_1[0xc] - puVar3[3];
    param_1[0xd] = param_1[0xd] - puVar3[3];
    puVar1 = (undefined8 *)*puVar3;
    plVar2 = (long *)param_1[10];
    if (param_1[0xb] == 0) {
      (**(code **)(*plVar2 + 0x28))(plVar2,puVar3,*(undefined4 *)(param_1 + 5));
      puVar3 = puVar1;
    }
    else {
      (**(code **)(*plVar2 + 0x28))(plVar2,puVar3[1],*(undefined4 *)(param_1 + 5));
      (**(code **)(*(long *)param_1[0xb] + 0x18))((long *)param_1[0xb],puVar3,0x20);
      puVar3 = puVar1;
    }
  }
  param_1[3] = 0;
  puVar3 = (undefined8 *)param_1[4];
  while (puVar3 != (undefined8 *)0x0) {
    param_1[0xc] = param_1[0xc] - puVar3[3];
    param_1[0xd] = param_1[0xd] - puVar3[3];
    puVar1 = (undefined8 *)*puVar3;
    plVar2 = (long *)param_1[10];
    if (param_1[0xb] == 0) {
      (**(code **)(*plVar2 + 0x28))(plVar2,puVar3,*(undefined4 *)(param_1 + 5));
      puVar3 = puVar1;
    }
    else {
      (**(code **)(*plVar2 + 0x28))(plVar2,puVar3[1],*(undefined4 *)(param_1 + 5));
      (**(code **)(*(long *)param_1[0xb] + 0x18))((long *)param_1[0xb],puVar3,0x20);
      puVar3 = puVar1;
    }
  }
  param_1[4] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  return;
}

