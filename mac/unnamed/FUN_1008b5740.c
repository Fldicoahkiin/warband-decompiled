// FUN_1008b5740  macOS 0x1008b5740

void FUN_1008b5740(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(float *)(param_3 + 2) < *(float *)(param_1 + 8)) {
    *(float *)(param_1 + 8) = *(float *)(param_3 + 2);
    puVar1 = *(undefined8 **)(param_1 + 0x10);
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

