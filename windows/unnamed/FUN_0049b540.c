// FUN_0049b540  Windows 0x49b540

bool __thiscall FUN_0049b540(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_3 % 0x1e;
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0x1e + ((-iVar2 - 1U) / 0x1e) * 0x1e;
  }
  uVar1 = *(int *)(*(int *)(param_2 * 0xac + 0xdc + param_1) + (param_3 / 0x1e) * 4) >>
          ((byte)iVar2 & 0x1f) & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  return uVar1 != 0;
}

