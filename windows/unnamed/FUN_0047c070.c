// FUN_0047c070  Windows 0x47c070

int __thiscall FUN_0047c070(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5630;
  local_10 = ExceptionList;
  puVar1 = (undefined *)((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x318);
  uVar2 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (puVar1 != (undefined *)0x0) {
    if (&DAT_0052bf5a < puVar1) {
      uVar2 = FUN_004144f0();
    }
    iVar3 = FUN_0046ec70(puVar1,uVar2);
    *(int *)(param_1 + 4) = iVar3;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 0xc) = (int)puVar1 * 0x318 + iVar3;
    local_8 = 0;
    uVar2 = FUN_0047bff0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  ExceptionList = local_10;
  return param_1;
}

