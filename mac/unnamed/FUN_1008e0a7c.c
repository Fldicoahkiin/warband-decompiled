// FUN_1008e0a7c  macOS 0x1008e0a7c

void * FUN_1008e0a7c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 local_30;
  
  plVar2 = (long *)FUN_1008e0b0e(param_1,&local_30,param_2);
  pvVar3 = (void *)*plVar2;
  if (pvVar3 == (void *)0x0) {
    pvVar3 = operator_new(0x50);
    param_3 = (undefined8 *)*param_3;
    *(undefined8 *)((long)pvVar3 + 0x30) = param_3[2];
    uVar1 = *param_3;
    *(undefined8 *)((long)pvVar3 + 0x28) = param_3[1];
    *(undefined8 *)((long)pvVar3 + 0x20) = uVar1;
    param_3[2] = 0;
    param_3[1] = 0;
    *param_3 = 0;
    *(undefined8 *)((long)pvVar3 + 0x48) = 0;
    *(undefined8 *)((long)pvVar3 + 0x40) = 0;
    *(undefined8 *)((long)pvVar3 + 0x38) = 0;
    FUN_1008e0c46(param_1,local_30,plVar2,pvVar3);
  }
  return pvVar3;
}

