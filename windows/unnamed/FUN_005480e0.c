// FUN_005480e0  Windows 0x5480e0

undefined4 __thiscall FUN_005480e0(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((*(char *)((int)this + 0xbd4) != '\0') || (iVar1 = *(int *)((int)this + 4), iVar1 == 1)) ||
      (iVar1 == 3)) || (iVar1 == 4)) {
    local_4 = 1;
  }
  param_2 = (int)(param_2 != 1);
  uVar2 = FUN_00547b90(param_1,*(undefined4 *)((int)this + 0x14),param_2,local_4,
                       *(int *)((int)this + 4) == 2);
  return uVar2;
}

