// FUN_006519f0  Windows 0x6519f0

undefined4 * __thiscall FUN_006519f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOstream::vftable;
  TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(0x10,0x1b);
  *(undefined2 *)(puVar1 + 1) = 0x10;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkMemoryTrackStreamWriter::vftable;
  puVar1[2] = param_2;
  puVar1[3] = 1;
  param_1[2] = puVar1;
  return param_1;
}

