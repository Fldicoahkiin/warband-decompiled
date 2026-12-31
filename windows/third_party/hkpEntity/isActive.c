// hkpEntity::isActive() const  Windows 0x6a37d0

void __thiscall FUN_006a37d0(int param_1,byte *param_2)

{
  if (*(int *)(param_1 + 200) == 0) {
    *param_2 = 0;
    return;
  }
  *param_2 = *(byte *)(*(int *)(param_1 + 200) + 0x26) >> 2 & 3;
  return;
}

