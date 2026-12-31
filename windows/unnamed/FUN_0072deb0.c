// FUN_0072deb0  Windows 0x72deb0

undefined4 * __thiscall FUN_0072deb0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = *puVar1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  *(undefined1 *)(puVar1 + 0xe) = 0;
  *(undefined1 *)((int)puVar1 + 0x39) = 0;
  puVar1[0x10] = 0xffffffff;
  puVar1[0x17] = 0xffffffff;
  *(undefined1 *)((int)puVar1 + 0x3a) = 0;
  *(undefined1 *)((int)puVar1 + 0x3b) = 0;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  *(undefined1 *)((int)puVar1 + 0x3d) = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = param_2;
  puVar1[0x18] = *param_3;
  FUN_0072d7e0(param_3,puVar1);
  param_2 = 0;
  iVar3 = 0;
  puVar2 = puVar1 + 3;
  do {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))
              (*(int *)(param_1 + 0x34) + iVar3,param_2,*param_3,param_3[1],puVar2,puVar2 + 1);
    param_2 = param_2 + 1;
    iVar3 = iVar3 + 0x20;
    puVar2 = puVar2 + 2;
  } while (iVar3 < 0x60);
  return puVar1;
}

