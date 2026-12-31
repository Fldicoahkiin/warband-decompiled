// rglMesh::create_reference_copy()  macOS 0x100911a46

void * FUN_100911a46(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar1);
  lVar2 = *(long *)(param_1 + 0xb0);
  if (*(long *)(param_1 + 0xb0) == 0) {
    lVar2 = param_1;
  }
  *(long *)((long)pvVar1 + 0xb0) = lVar2;
  lVar2 = *(long *)(param_1 + 0x150);
  *(long *)((long)pvVar1 + 0x150) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0x1a0) = *(int *)(lVar2 + 0x1a0) + 1;
  }
  *(undefined4 *)((long)pvVar1 + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((long)pvVar1 + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((long)pvVar1 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined2 *)((long)pvVar1 + 0x230) = 0;
  FUN_100ab1816((long)pvVar1 + 8,param_1 + 8);
  *(undefined4 *)((long)pvVar1 + 0x390) = *(undefined4 *)(param_1 + 0x390);
  return pvVar1;
}

