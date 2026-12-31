// hkpCollisionDispatcher::resetCreationFunctions()  macOS 0x10087d9c0

void FUN_10087d9c0(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  
  *(undefined4 *)(param_1 + 0x2ac) = 1;
  *(undefined4 *)(param_1 + 0x1648) = 1;
  puVar5 = (undefined1 *)(param_1 + 0x1b20);
  lVar6 = 0;
  lVar1 = 2;
  do {
    lVar3 = 0x23;
    lVar2 = lVar1;
    puVar4 = puVar5;
    do {
      if (*(long *)(param_1 + 0x2938) != 0) {
        *(undefined1 *)(*(long *)(param_1 + 0x2938) + lVar2) = 100;
        *(undefined1 *)(*(long *)(param_1 + 0x2940) + lVar2) = 100;
        *(undefined1 *)(*(long *)(param_1 + 0x2948) + lVar2) = 100;
        *(undefined1 *)(*(long *)(param_1 + 0x2950) + lVar2) = 100;
      }
      puVar4[-0x1870] = 0;
      puVar4[-0x4d0] = 0;
      puVar4[-0x13a7] = 0;
      *puVar4 = 0;
      lVar2 = lVar2 + 3;
      puVar4 = puVar4 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    lVar6 = lVar6 + 1;
    lVar1 = lVar1 + 0x69;
    puVar5 = puVar5 + 0x23;
  } while (lVar6 != 0x23);
  *(code **)(param_1 + 0xc48) = FUN_1008b6c20;
  *(code **)(param_1 + 0xc50) = FUN_1008b6c00;
  *(code **)(param_1 + 0xc58) = FUN_1008b6bf0;
  *(code **)(param_1 + 0xc60) = FUN_1008b6c10;
  *(undefined1 *)(param_1 + 0xc68) = 0;
  *(undefined1 *)(param_1 + 0xc69) = 1;
  *(code **)(param_1 + 0x1ff0) = FUN_10087d990;
  *(code **)(param_1 + 0x1ff8) = FUN_10087d9a0;
  *(undefined8 *)(param_1 + 0x2038) = 0;
  *(undefined8 *)(param_1 + 0x2030) = 0;
  *(undefined8 *)(param_1 + 0x2028) = 0;
  *(undefined8 *)(param_1 + 0x2020) = 0;
  *(undefined8 *)(param_1 + 0x2018) = 0;
  *(undefined8 *)(param_1 + 0x2010) = 0;
  *(undefined8 *)(param_1 + 0x2008) = 0;
  *(undefined8 *)(param_1 + 0x2000) = 0;
  *(code **)(param_1 + 0x2040) = FUN_10087d9b0;
  *(undefined4 *)(param_1 + 0x204c) = 0;
  FUN_100883c70(param_1);
  *(undefined1 *)(param_1 + 0x2920) = 0;
  lVar1 = 0;
  lVar6 = 2;
  if (*(long *)(param_1 + 0x2948) != 0) {
    do {
      lVar3 = 0x23;
      lVar2 = lVar6;
      do {
        *(undefined1 *)(*(long *)(param_1 + 0x2948) + lVar2) = 100;
        *(undefined1 *)(*(long *)(param_1 + 0x2950) + lVar2) = 100;
        lVar2 = lVar2 + 3;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      lVar1 = lVar1 + 1;
      lVar6 = lVar6 + 0x69;
    } while (lVar1 != 0x23);
  }
  return;
}

