// FUN_006676b0  Windows 0x6676b0

uint __fastcall FUN_006676b0(undefined4 param_1,uint param_2,char param_3)

{
  return (param_2 & 0xffff) >> (param_3 * '\x05' & 0x1fU) & 0x1f;
}

