// FUN_1000073f0  macOS 0x1000073f0

void FUN_1000073f0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = PTR_vtable_100c10270 + 0x10;
  lVar1 = param_1[5];
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0x1008) == 0) {
      param_1[5] = *(undefined8 *)(lVar1 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0x1008) + 0x1010) = *(undefined8 *)(lVar1 + 0x1010);
    }
    if (*(long *)(lVar1 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0x1010) + 0x1008) = *(undefined8 *)(lVar1 + 0x1008);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0x1020);
    lVar1 = param_1[5];
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  lVar1 = param_1[2];
  while (lVar1 != 0) {
    if (*(long *)(lVar1 + 0xa08) == 0) {
      param_1[2] = *(undefined8 *)(lVar1 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar1 + 0xa08) + 0xa10) = *(undefined8 *)(lVar1 + 0xa10);
    }
    if (*(long *)(lVar1 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar1 + 0xa10) + 0xa08) = *(undefined8 *)(lVar1 + 0xa08);
    }
    (**(code **)(DAT_103b87f60 + 0x18))(&DAT_103b87f60,lVar1,0xa20);
    lVar1 = param_1[2];
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x40;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010000753c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

