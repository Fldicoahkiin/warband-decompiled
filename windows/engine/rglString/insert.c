// rglString::insert(int, rglString const&)  Windows 0x4545b0

void __thiscall FUN_004545b0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_90 [4];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  piVar1 = (int *)(param_1 + 0xc);
  FUN_00453c40(local_90,&param_2,piVar1);
  iVar3 = param_3;
  *piVar1 = param_2;
  if (*(int *)(param_3 + 4) != 0) {
    iVar2 = *(int *)(param_3 + 0xc) + param_2;
    FUN_00452cd0(iVar2);
    _memcpy((void *)(*(int *)(param_1 + 4) + *piVar1),*(void **)(iVar3 + 4),
            *(int *)(iVar3 + 0xc) + 1);
    *piVar1 = iVar2;
  }
  if (local_8c != (undefined1 *)0x0) {
    iVar3 = *piVar1 + local_84;
    FUN_00452cd0(iVar3);
    _memcpy((void *)(*(int *)(param_1 + 4) + *piVar1),local_8c,local_84 + 1);
    *piVar1 = iVar3;
  }
  if (local_8c != local_80) {
    _free(local_8c);
  }
  return;
}

