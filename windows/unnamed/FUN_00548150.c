// FUN_00548150  Windows 0x548150

undefined4 __thiscall FUN_00548150(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    uVar1 = FUN_00546b80(0,*(undefined4 *)((int)this + 0x14),param_1 + 4,
                         *(undefined4 *)(param_1 + 0x14));
    return uVar1;
  }
  uVar1 = FUN_00546b80(0,*(undefined4 *)((int)this + 0x14),*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 0x14));
  return uVar1;
}

