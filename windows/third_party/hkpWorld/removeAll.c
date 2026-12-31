// hkpWorld::removeAll()  Windows 0x6a65e0

void __fastcall FUN_006a65e0(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_4;
  
  iVar1 = *(int *)((int)param_1 + 0x108);
  uStack_4 = param_1;
  while (0 < iVar1) {
    FUN_006a5470(**(undefined4 **)((int)param_1 + 0x104));
    iVar1 = *(int *)((int)param_1 + 0x108);
  }
  iVar1 = *(int *)((int)param_1 + 0x2c);
  while ((0 < iVar1 && (*(int *)(**(int **)((int)param_1 + 0x28) + 0x4c) != 0))) {
    FUN_006a5390(param_1,(undefined1 *)((int)&uStack_4 + 3),
                 (int *)**(undefined4 **)(**(int **)((int)param_1 + 0x28) + 0x48));
    iVar1 = *(int *)((int)param_1 + 0x2c);
  }
  iVar1 = *(int *)((int)param_1 + 0x38);
  while (0 < iVar1) {
    FUN_006a5390(param_1,(undefined1 *)((int)&uStack_4 + 3),
                 (int *)**(undefined4 **)(**(int **)((int)param_1 + 0x34) + 0x48));
    iVar1 = *(int *)((int)param_1 + 0x38);
  }
  FUN_00644790(*(int *)((int)param_1 + 0x24));
  FUN_006a5390(param_1,(undefined1 *)((int)&uStack_4 + 3),*(int **)((int)param_1 + 0x24));
  iVar1 = *(int *)((int)param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 0x4c);
  while (0 < iVar2) {
    FUN_006a5390(param_1,(undefined1 *)((int)&uStack_4 + 3),(int *)**(undefined4 **)(iVar1 + 0x48));
    iVar1 = *(int *)((int)param_1 + 0x20);
    iVar2 = *(int *)(iVar1 + 0x4c);
  }
  FUN_006a5240(*(undefined4 *)((int)param_1 + 0x24),1);
  FUN_00644830(*(undefined4 **)((int)param_1 + 0x24));
  if (*(char *)((int)param_1 + 0xc4) == '\0') {
    FUN_006c6220(param_1,*(undefined4 *)
                          (*(int *)((int)param_1 + 0x28) + -4 + *(int *)((int)param_1 + 0x2c) * 4));
    puVar3 = *(undefined4 **)
              (*(int *)((int)param_1 + 0x28) + -4 + *(int *)((int)param_1 + 0x2c) * 4);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -1;
  }
  FUN_006d01c0(param_1);
  return;
}

