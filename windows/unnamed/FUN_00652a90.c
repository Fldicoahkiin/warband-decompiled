// FUN_00652a90  Windows 0x652a90

void __thiscall FUN_00652a90(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    *(bool *)param_2 = *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14);
    return;
  }
  uStack_4 = param_1;
  puVar1 = (undefined1 *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((int)&uStack_4 + 3);
  *unaff_retaddr = *puVar1;
  return;
}

