// FUN_0040abb0  Windows 0x40abb0

void __thiscall FUN_0040abb0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_48 [4];
  undefined4 local_44 [17];
  
  puVar1 = param_2;
  uVar3 = 0;
  local_44[0] = 0;
  local_44[1] = 1;
  local_44[2] = 2;
  local_44[3] = 3;
  local_44[4] = 4;
  local_44[5] = 5;
  local_44[6] = 6;
  local_44[7] = 7;
  local_44[8] = 8;
  local_44[9] = 9;
  local_44[10] = 10;
  local_44[0xb] = 0xb;
  local_44[0xc] = 0xc;
  local_44[0xd] = 0xd;
  local_44[0xe] = 0xe;
  local_44[0xf] = 0xf;
  local_44[0x10] = 0x10;
  do {
    param_2 = (undefined4 *)local_44[uVar3];
    iVar2 = (**(code **)(*(int *)*param_1 + 0x2c))
                      ((int *)*param_1,*puVar1,puVar1[1],puVar1[3],*(undefined1 *)(puVar1 + 4),
                       param_2,local_48);
    if (-1 < iVar2) {
      FUN_0040ec60(&param_2);
      FUN_0040ec60(local_48);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x11);
  return;
}

