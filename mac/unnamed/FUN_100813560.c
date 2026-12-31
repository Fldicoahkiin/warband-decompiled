// FUN_100813560  macOS 0x100813560

void FUN_100813560(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
              (*(long **)(param_1 + 0x48),**(undefined8 **)(*(long *)(param_1 + 8) + 0x10),
               *(undefined4 *)(param_1 + 0x10));
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
              (*(long **)(param_1 + 0x48),*(long *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x10))
    ;
  }
  lVar1 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(param_1 + 0x48);
  *(undefined4 *)(lVar1 + 0x18) = 0;
  if (-1 < *(int *)(lVar1 + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(lVar1 + 0x10),*(int *)(lVar1 + 0x1c) << 3);
  }
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined4 *)(lVar1 + 0x1c) = 0x80000000;
  puVar3 = *(undefined8 **)(param_1 + 8);
  plVar2 = *(long **)(param_1 + 0x48);
  *(undefined4 *)(puVar3 + 1) = 0;
  if (-1 < (int)*(uint *)((long)puVar3 + 0xc)) {
    (**(code **)(*plVar2 + 0x28))
              (plVar2,*puVar3,(*(uint *)((long)puVar3 + 0xc) & 0x3fffffff) * 0x18);
  }
  *puVar3 = 0;
  *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
  (**(code **)(**(long **)(param_1 + 0x48) + 0x18))
            (*(long **)(param_1 + 0x48),*(undefined8 *)(param_1 + 8),0x28);
  *(undefined8 *)(param_1 + 8) = 0;
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x38);
    param_2[1] = *(undefined8 *)(param_1 + 0x40);
    param_2[2] = *(undefined8 *)(param_1 + 0x48);
  }
  return;
}

