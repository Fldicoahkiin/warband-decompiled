// FUN_0056fa60  Windows 0x56fa60

undefined4 * __thiscall
FUN_0056fa60(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00624936(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
  }
  piVar1 = puVar3 + 2;
  *(undefined1 *)(puVar3 + 1) = param_2;
  piVar2 = (int *)*piVar1;
  *(undefined1 *)((int)puVar3 + 5) = param_3;
  *puVar3 = param_4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf0))(*(int **)(param_1 + 0x100));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),7,*(char *)(puVar3 + 1) != '\0');
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xe,*(undefined1 *)((int)puVar3 + 5));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x17,*puVar3);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf4))(*(int **)(param_1 + 0x100),piVar1);
  return puVar3;
}

