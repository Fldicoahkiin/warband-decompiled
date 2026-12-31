// FUN_01212860  Linux 0x1212860

void FUN_01212860(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(float *)(param_3 + 2) < *(float *)(param_1 + 8)) {
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    *(float *)(param_1 + 8) = *(float *)(param_3 + 2);
    uVar2 = param_3[1];
    *puVar1 = *param_3;
    puVar1[1] = uVar2;
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10) = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = *(undefined4 *)((long)param_3 + 0x14);
    *(undefined4 *)
     (*(long *)(param_1 + 0x10) + 0x20 + (long)*(int *)(*(long *)(param_1 + 0x10) + 0x40) * 4) =
         0xffffffff;
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return;
}

