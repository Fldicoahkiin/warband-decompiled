// rglString::operator=(rglString const&)  Windows 0x452fb0

int __thiscall FUN_00452fb0(void *this,undefined4 *param_1)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  
  _Size = param_1[3];
  FUN_00452d90(_Size);
  if (_Size != 0) {
    _memcpy(*(void **)((int)this + 4),(void *)param_1[1],_Size);
  }
  iVar1 = *(int *)((int)this + 4);
  *(size_t *)((int)this + 0xc) = _Size;
  if (iVar1 == 0) {
    uVar2 = *param_1;
    *(undefined4 *)this = uVar2;
    return uVar2;
  }
  *(undefined1 *)(iVar1 + _Size) = 0;
  *(undefined4 *)this = *param_1;
  return iVar1;
}

