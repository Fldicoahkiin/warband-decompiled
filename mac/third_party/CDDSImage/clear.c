// nv_dds::CDDSImage::clear()  macOS 0x100aadd64

void FUN_100aadd64(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar6;
  long lVar5;
  long *plVar7;
  undefined8 *puVar8;
  
  puVar4 = *(undefined8 **)(param_1 + 8);
  puVar6 = *(undefined8 **)(param_1 + 0x10);
  uVar2 = *(ulong *)(param_1 + 0x20);
  plVar7 = puVar4 + uVar2 / 0x33;
  if (puVar6 == puVar4) {
    puVar3 = (undefined8 *)0x0;
    puVar8 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)((uVar2 % 0x33) * 0x50 + *plVar7);
    uVar2 = uVar2 + *(long *)(param_1 + 0x28);
    puVar8 = (undefined8 *)((uVar2 % 0x33) * 0x50 + puVar4[uVar2 / 0x33]);
  }
  if (puVar8 != puVar3) {
    do {
      (**(code **)*puVar3)(puVar3);
      puVar3 = puVar3 + 10;
      if ((long)puVar3 - *plVar7 == 0xff0) {
        puVar3 = (undefined8 *)plVar7[1];
        plVar7 = plVar7 + 1;
      }
    } while (puVar8 != puVar3);
    puVar4 = *(undefined8 **)(param_1 + 8);
    puVar6 = *(undefined8 **)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  lVar5 = (long)puVar6 - (long)puVar4;
  while (uVar2 = lVar5 >> 3, 2 < uVar2) {
    operator_delete((void *)*puVar4);
    puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar4;
    lVar5 = *(long *)(param_1 + 0x10) - (long)puVar4;
  }
  if (uVar2 == 1) {
    uVar1 = 0x19;
  }
  else {
    if (uVar2 != 2) {
      return;
    }
    uVar1 = 0x33;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}

