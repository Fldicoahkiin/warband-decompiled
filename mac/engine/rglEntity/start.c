// rglEntity::start()  macOS 0x10090a0ec

void FUN_10090a0ec(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x68);
  plVar1 = *(long **)(param_1 + 0xa8);
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xa0);
    return;
  }
  if ((((*(float *)(param_1 + 0x17c) != 1.0) || (NAN(*(float *)(param_1 + 0x17c)))) ||
      (*(float *)(param_1 + 0x180) != 1.0)) ||
     (((NAN(*(float *)(param_1 + 0x180)) || (*(float *)(param_1 + 0x184) != 1.0)) ||
      (NAN(*(float *)(param_1 + 0x184)))))) {
    (**(code **)(*plVar1 + 0x48))();
  }
  else {
    (**(code **)(*plVar1 + 0x48))(plVar1,param_1 + 0x68);
  }
  puVar3 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0xa8) + 0x58))();
  uVar2 = *puVar3;
  *(undefined8 *)(param_1 + 0xb8) = puVar3[1];
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  puVar3 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0xa8) + 0x60))();
  uVar2 = puVar3[1];
  *(undefined8 *)(param_1 + 0xc0) = *puVar3;
  *(undefined8 *)(param_1 + 200) = uVar2;
  return;
}

