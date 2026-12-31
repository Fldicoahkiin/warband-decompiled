// rglContainer_widget::handle_tasks()  Windows 0x45b4f0

void __fastcall FUN_0045b4f0(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((*(uint *)(param_1 + 0xdc) & *(uint *)(param_1 + 0xe0)) != 0) &&
      ((*(byte *)(param_1 + 0xe4) & 4) != 0)) && (*(int *)(param_1 + 0x2ac) != 0)) {
    uVar2 = 0xffffffff;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x368) - *(int *)(param_1 + 0x364) >> 2 != 0) {
      do {
        cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x364) + uVar3 * 4) + 0x50))(0x10000);
        if (cVar1 != '\0') {
          uVar2 = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x368) - *(int *)(param_1 + 0x364) >> 2));
      if (-1 < (int)uVar2) {
        (**(code **)(**(int **)(param_1 + 0x2ac) + 0x40))(uVar2);
      }
    }
    (**(code **)(**(int **)(param_1 + 0x2ac) + 0xa8))(0x10000);
  }
  FUN_00457ad0();
  return;
}

