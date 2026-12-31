// FUN_0056fb20  Windows 0x56fb20

undefined4 * __thiscall
FUN_0056fb20(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
            )

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00624936(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[3] = 0;
  }
  *puVar3 = param_2;
  piVar1 = puVar3 + 3;
  *(undefined1 *)((int)puVar3 + 9) = param_5;
  piVar2 = (int *)*piVar1;
  puVar3[1] = param_3;
  *(undefined1 *)(puVar3 + 2) = param_4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf0))(*(int **)(param_1 + 0x100));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x16,*puVar3);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),8,puVar3[1]);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xa1,*(undefined1 *)(puVar3 + 2));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xae,*(undefined1 *)((int)puVar3 + 9));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf4))(*(int **)(param_1 + 0x100),piVar1);
  return puVar3;
}

