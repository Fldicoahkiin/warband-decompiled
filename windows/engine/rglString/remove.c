// rglString::remove(int const&, int const&)  Windows 0x453cc0

void __thiscall FUN_00453cc0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_90 [4];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  piVar1 = (int *)(param_1 + 0xc);
  FUN_00453c40(local_90,param_3,piVar1);
  iVar2 = *param_2;
  *piVar1 = iVar2;
  if (local_8c != (undefined1 *)0x0) {
    iVar2 = iVar2 + local_84;
    FUN_00452cd0(iVar2);
    _memcpy((void *)(*(int *)(param_1 + 4) + *piVar1),local_8c,local_84 + 1);
    *piVar1 = iVar2;
  }
  if (local_8c != local_80) {
    _free(local_8c);
  }
  return;
}

