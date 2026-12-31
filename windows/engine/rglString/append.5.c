// rglString::append(unsigned long long const&)  Windows 0x453930

void __thiscall FUN_00453930(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 local_b0 [36];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  FUN_00404380(local_b0,0x20,&DAT_007c4864,*param_2,param_2[1]);
  FUN_00452e60(local_b0);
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

