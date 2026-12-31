// FUN_00681190  Windows 0x681190

ushort FUN_00681190(ushort param_1,char param_2)

{
  return param_1 >> (param_2 * '\x05' & 0x1fU) & 0x1f;
}

