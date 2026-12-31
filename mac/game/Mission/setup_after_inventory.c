// Mission::setup_after_inventory(Agent&)  macOS 0x1009959b2

void FUN_1009959b2(long param_1,long param_2)

{
  void *pvVar1;
  undefined8 local_38;
  
  FUN_100947740();
  pvVar1 = *(void **)(param_2 + 0x870);
  if (pvVar1 != (void *)0x0) {
    FUN_100932062(*(undefined8 *)(*(long *)(param_2 + 0xa38) + 0x338),pvVar1);
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_2 + 0x870) = 0;
  }
  pvVar1 = *(void **)(param_2 + 0x880);
  if (pvVar1 != (void *)0x0) {
    FUN_100932062(*(undefined8 *)(*(long *)(param_2 + 0xa38) + 0x338),pvVar1);
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_2 + 0x880) = 0;
  }
  pvVar1 = *(void **)(param_2 + 0x878);
  if (pvVar1 != (void *)0x0) {
    FUN_100932062(*(undefined8 *)(*(long *)(param_2 + 0xa38) + 0x338),pvVar1);
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_2 + 0x878) = 0;
  }
  pvVar1 = *(void **)(param_2 + 0x888);
  if (pvVar1 != (void *)0x0) {
    FUN_100932062(*(undefined8 *)(*(long *)(param_2 + 0xa38) + 0x338),pvVar1);
    FUN_10090b22e(pvVar1);
    operator_delete(pvVar1);
    *(undefined8 *)(param_2 + 0x888) = 0;
  }
  FUN_100aa1308(param_2);
  local_38 = 0xffffffff00000000;
  FUN_100a75140(param_2,&local_38,(long)&local_38 + 4);
  local_38 = 0xffffffff00000001;
  FUN_100a75140(param_2,&local_38,(long)&local_38 + 4);
  FUN_100a75294(param_2);
  if ((*(int *)(param_2 + 0xc) == *(int *)(param_1 + 0xd0)) &&
     (((*(byte *)(param_1 + 0xd77c) & 1) != 0 ||
      ((*(byte *)(DAT_103839480 + 0x130 + (long)*(int *)(param_1 + 0xc858) * 0x208) & 2) != 0)))) {
    FUN_100a86bde(param_2,0);
    FUN_100a86bde(param_2,1);
  }
  FUN_100947862(param_2,0,0x14);
  FUN_100947862(param_2,1,0x14);
  return;
}

