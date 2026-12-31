// rglMesh::create_copy()  macOS 0x1008d7db0

void * FUN_1008d7db0(long param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  long lVar3;
  
  pvVar2 = operator_new(0x3d0);
  FUN_1008d6e5c(pvVar2);
  lVar3 = *(long *)(param_1 + 0xb0);
  if (*(long *)(param_1 + 0xb0) == 0) {
    lVar3 = param_1;
  }
  *(long *)((long)pvVar2 + 0xb0) = lVar3;
  lVar3 = *(long *)(param_1 + 0x150);
  *(long *)((long)pvVar2 + 0x150) = lVar3;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 0x1a0) = *(int *)(lVar3 + 0x1a0) + 1;
  }
  *(undefined4 *)((long)pvVar2 + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((long)pvVar2 + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((long)pvVar2 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined2 *)((long)pvVar2 + 0x230) = 0;
  FUN_100ab1816((long)pvVar2 + 8,param_1 + 8);
  *(undefined4 *)((long)pvVar2 + 0x390) = *(undefined4 *)(param_1 + 0x390);
  *(undefined4 *)((long)pvVar2 + 0x3c4) = *(undefined4 *)(param_1 + 0x3c4);
  *(undefined8 *)((long)pvVar2 + 0x3bc) = *(undefined8 *)(param_1 + 0x3bc);
  *(undefined8 *)((long)pvVar2 + 0x3b4) = *(undefined8 *)(param_1 + 0x3b4);
  *(undefined8 *)((long)pvVar2 + 0x3ac) = *(undefined8 *)(param_1 + 0x3ac);
  *(undefined8 *)((long)pvVar2 + 0x3a4) = *(undefined8 *)(param_1 + 0x3a4);
  uVar1 = *(undefined8 *)(param_1 + 0x394);
  *(undefined8 *)((long)pvVar2 + 0x39c) = *(undefined8 *)(param_1 + 0x39c);
  *(undefined8 *)((long)pvVar2 + 0x394) = uVar1;
  *(undefined1 *)((long)pvVar2 + 0x3c8) = 0;
  *(undefined4 *)((long)pvVar2 + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined1 *)((long)pvVar2 + 0x174) = *(undefined1 *)(param_1 + 0x174);
  *(undefined4 *)((long)pvVar2 + 0x2b8) = *(undefined4 *)(param_1 + 0x2b8);
  *(undefined8 *)((long)pvVar2 + 0x2b0) = *(undefined8 *)(param_1 + 0x2b0);
  *(undefined8 *)((long)pvVar2 + 0x2a8) = *(undefined8 *)(param_1 + 0x2a8);
  *(undefined8 *)((long)pvVar2 + 0x2a0) = *(undefined8 *)(param_1 + 0x2a0);
  *(undefined8 *)((long)pvVar2 + 0x298) = *(undefined8 *)(param_1 + 0x298);
  *(undefined8 *)((long)pvVar2 + 0x290) = *(undefined8 *)(param_1 + 0x290);
  *(undefined8 *)((long)pvVar2 + 0x288) = *(undefined8 *)(param_1 + 0x288);
  uVar1 = *(undefined8 *)(param_1 + 0x278);
  *(undefined8 *)((long)pvVar2 + 0x280) = *(undefined8 *)(param_1 + 0x280);
  *(undefined8 *)((long)pvVar2 + 0x278) = uVar1;
  return pvVar2;
}

