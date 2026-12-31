// FUN_00645ab0  Windows 0x645ab0

undefined4 * __thiscall FUN_00645ab0(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (0x2000 < param_1) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))(param_1,param_2);
    return (undefined4 *)uVar3;
  }
  if (param_1 < 0x221) {
    iVar4 = (int)*(char *)((param_1 + 0xf >> 4) + 0x104 + (int)this);
  }
  else {
    iVar4 = *(int *)((int)this + (param_1 + -1 >> 10) * 4 + 0x128);
  }
  puVar2 = *(undefined4 **)((int)this + iVar4 * 8 + 0x38);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = FUN_00645580();
    return (undefined4 *)uVar3;
  }
  piVar1 = (int *)((int)this + iVar4 * 8 + 0x3c);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)((int)this + iVar4 * 8 + 0x38) = *puVar2;
  return puVar2;
}

