// FUN_0056f980  Windows 0x56f980

undefined1 * __thiscall
FUN_0056f980(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)FUN_00624936(0x14);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(puVar3 + 0x10) = 0;
  }
  *puVar3 = param_2;
  piVar1 = (int *)(puVar3 + 0x10);
  *(undefined4 *)(puVar3 + 0xc) = param_5;
  piVar2 = (int *)*piVar1;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined4 *)(puVar3 + 8) = param_4;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf0))(*(int **)(param_1 + 0x100));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))(*(int **)(param_1 + 0x100),0x1b,*puVar3);
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0xab,*(undefined4 *)(puVar3 + 0xc));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x13,*(undefined4 *)(puVar3 + 4));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xe4))
            (*(int **)(param_1 + 0x100),0x14,*(undefined4 *)(puVar3 + 8));
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf4))(*(int **)(param_1 + 0x100),piVar1);
  return puVar3;
}

