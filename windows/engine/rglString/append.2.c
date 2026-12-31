// rglString::append(rglString const&)  Windows 0x453740

void __thiscall FUN_00453740(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_2 + 0xc);
    FUN_00452cd0(iVar1);
    _memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc)),*(void **)(param_2 + 4),
            *(int *)(param_2 + 0xc) + 1);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return;
}

