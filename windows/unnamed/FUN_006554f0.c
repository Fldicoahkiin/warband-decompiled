// FUN_006554f0  Windows 0x6554f0

void __thiscall FUN_006554f0(undefined4 *param_1,uint param_2)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkCrc32StreamWriter::vftable;
  param_1[2] = ~param_2;
  return;
}

