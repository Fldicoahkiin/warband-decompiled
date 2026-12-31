// FUN_004a1540  Windows 0x4a1540

undefined4 * __thiscall FUN_004a1540(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0x2040);
  *param_1 = 0xffffffff;
  if (-1 < iVar1) {
    if (*(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) == '\n') {
      uVar2 = *(undefined4 *)((int)this + 0x2040);
      param_1[1] = *(undefined4 *)((int)this + 0x2044);
      *param_1 = uVar2;
      return param_1;
    }
    uVar2 = *(undefined4 *)((int)this + 0x2048);
    param_1[1] = *(undefined4 *)((int)this + 0x204c);
    *param_1 = uVar2;
  }
  return param_1;
}

