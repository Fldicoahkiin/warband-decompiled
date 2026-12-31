// hkpEntity::isActive() const  Windows 0x6a37d0

byte * __thiscall FUN_006a37d0(void *this,byte *param_1)

{
  if (*(int *)((int)this + 200) == 0) {
    *param_1 = 0;
    return param_1;
  }
  *param_1 = *(byte *)(*(int *)((int)this + 200) + 0x26) >> 2 & 3;
  return param_1;
}

