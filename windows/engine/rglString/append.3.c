// rglString::append(int const&)  Windows 0x453780

void __thiscall FUN_00453780(int param_1,int *param_2)

{
  int iVar1;
  char local_a0 [20];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  __itoa(*param_2,local_a0,10);
  FUN_00452e60(local_a0);
  if (local_8c != (undefined1 *)0x0) {
    iVar1 = *(int *)(param_1 + 0xc) + local_84;
    FUN_00452cd0(iVar1);
    _memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc)),local_8c,local_84 + 1);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  if (local_8c != local_80) {
    _free(local_8c);
  }
  return;
}

