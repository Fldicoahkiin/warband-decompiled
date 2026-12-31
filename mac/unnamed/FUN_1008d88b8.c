// FUN_1008d88b8  macOS 0x1008d88b8

void FUN_1008d88b8(long *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvVar1;
  ulong uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = (long)param_3 - (long)param_2 >> 5;
  puVar3 = (undefined4 *)*param_1;
  if ((ulong)(param_1[2] - (long)puVar3 >> 5) < uVar4) {
    FUN_1008d8ea2(param_1);
    if (uVar4 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(param_1[2] - *param_1 >> 5) < 0x3ffffffffffffff) {
      uVar2 = param_1[2] - *param_1 >> 4;
      if (uVar2 < uVar4) {
        uVar2 = uVar4;
      }
    }
    else {
      uVar2 = 0x7ffffffffffffff;
    }
    FUN_1008d8f08(param_1,uVar2);
    if (param_2 != param_3) {
      puVar3 = (undefined4 *)param_1[1];
      do {
        *puVar3 = *param_2;
        FUN_1008d8e32(puVar3 + 2,param_2 + 2);
        puVar3 = (undefined4 *)(param_1[1] + 0x20);
        param_1[1] = (long)puVar3;
        param_2 = param_2 + 8;
      } while (param_2 != param_3);
    }
  }
  else {
    puVar5 = (undefined4 *)((long)param_2 + (param_1[1] - (long)puVar3));
    uVar2 = param_1[1] - (long)puVar3 >> 5;
    puVar6 = param_3;
    if (uVar2 < uVar4) {
      puVar6 = puVar5;
    }
    for (; puVar6 != param_2; param_2 = param_2 + 8) {
      *puVar3 = *param_2;
      if (param_2 != puVar3) {
        FUN_1008d8cfa(puVar3 + 2,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
      }
      puVar3 = puVar3 + 8;
    }
    if (uVar2 < uVar4) {
      if (puVar6 != param_3) {
        puVar3 = (undefined4 *)param_1[1];
        do {
          *puVar3 = *puVar5;
          FUN_1008d8e32(puVar3 + 2,puVar5 + 2);
          puVar3 = (undefined4 *)(param_1[1] + 0x20);
          param_1[1] = (long)puVar3;
          puVar5 = puVar5 + 8;
        } while (puVar5 != param_3);
      }
    }
    else {
      puVar5 = (undefined4 *)param_1[1];
      while (puVar6 = puVar5, puVar6 != puVar3) {
        pvVar1 = *(void **)(puVar6 + -6);
        puVar5 = puVar6 + -8;
        if (pvVar1 != (void *)0x0) {
          *(void **)(puVar6 + -4) = pvVar1;
          operator_delete(pvVar1);
        }
      }
      param_1[1] = (long)puVar3;
    }
  }
  return;
}

