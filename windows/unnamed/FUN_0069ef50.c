// FUN_0069ef50  Windows 0x69ef50

void __thiscall FUN_0069ef50(int param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_218;
  undefined1 local_210 [524];
  
  local_218 = param_3 + -1;
  if (-1 < local_218) {
    do {
      uVar3 = (uint)*param_2;
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x20) + 0x10) + 0x14))
                        (*(undefined4 *)(*(int *)(param_1 + 0x24) + (uVar3 / 3) * 4),local_210);
      param_2 = param_2 + 1;
      puVar2 = (undefined4 *)(iVar1 + (uVar3 % 3 + 2) * 0x10);
      local_218 = local_218 + -1;
      *param_4 = *puVar2;
      param_4[1] = puVar2[1];
      param_4[2] = puVar2[2];
      param_4[3] = puVar2[3];
      param_4[3] = uVar3 | 0x3f000000;
      param_4 = param_4 + 4;
    } while (-1 < local_218);
  }
  return;
}

