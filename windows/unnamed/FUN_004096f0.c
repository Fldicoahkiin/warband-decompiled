// FUN_004096f0  Windows 0x4096f0

undefined4 * __thiscall FUN_004096f0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b52b0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x2d) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_00408990(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 0xb));
    if (*(char *)((int)local_18 + 0x2d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_004096f0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_004096f0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}

