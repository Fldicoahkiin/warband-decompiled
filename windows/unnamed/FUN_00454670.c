// FUN_00454670  Windows 0x454670

void __thiscall FUN_00454670(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_90 [4];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  piVar1 = (int *)(param_1 + 0xc);
  FUN_00453c40(local_90,&param_2,piVar1);
  *piVar1 = param_2;
  uVar3 = *param_3;
  FUN_00452cd0(param_2 + 1);
  *(undefined1 *)(*(int *)(param_1 + 4) + *piVar1) = uVar3;
  *(undefined1 *)(*(int *)(param_1 + 4) + 1 + *piVar1) = 0;
  *piVar1 = *piVar1 + 1;
  if (local_8c != (undefined1 *)0x0) {
    iVar2 = *piVar1 + local_84;
    FUN_00452cd0(iVar2);
    _memcpy((void *)(*(int *)(param_1 + 4) + *piVar1),local_8c,local_84 + 1);
    *piVar1 = iVar2;
  }
  if (local_8c != local_80) {
    _free(local_8c);
  }
  return;
}

