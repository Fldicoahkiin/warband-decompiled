// FUN_00652c10  Windows 0x652c10

undefined4 * __thiscall FUN_00652c10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[2] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkBufferedStreamWriter::vftable;
  *(undefined1 *)(param_1 + 6) = 1;
  if (param_1[2] != 0) {
    FUN_00644790();
  }
  puVar1 = TlsGetValue(DAT_02dad240);
  uVar2 = (**(code **)*puVar1)(0x40,param_3,0x1b);
  param_1[5] = param_3;
  param_1[3] = uVar2;
  param_1[4] = 0;
  return param_1;
}

