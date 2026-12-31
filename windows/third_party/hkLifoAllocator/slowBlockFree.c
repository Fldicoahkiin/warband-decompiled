// hkLifoAllocator::slowBlockFree(void*, int)  Windows 0x645b20

undefined4 __thiscall FUN_00645b20(void *this,undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 < 0x2001) {
      if (param_2 < 0x221) {
        iVar2 = (int)*(char *)((param_2 + 0xf >> 4) + 0x104 + (int)this);
      }
      else {
        iVar2 = *(int *)((int)this + (param_2 + -1 >> 10) * 4 + 0x128);
      }
      if (*(int *)((int)this + iVar2 * 8 + 0x3c) < *(int *)((int)this + 0x34)) {
        piVar1 = (int *)((int)this + iVar2 * 8 + 0x3c);
        *piVar1 = *piVar1 + 1;
        *param_1 = *(undefined4 *)((int)this + iVar2 * 8 + 0x38);
        *(undefined4 **)((int)this + iVar2 * 8 + 0x38) = param_1;
        return iVar2;
      }
      uVar3 = FUN_00645620(iVar2,param_1,param_3);
      return uVar3;
    }
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x10))(param_1,param_2,param_3);
  }
  return in_EAX;
}

