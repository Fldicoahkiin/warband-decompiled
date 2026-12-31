// FUN_0071fa00  Windows 0x71fa00

uint __fastcall FUN_0071fa00(undefined4 param_1,int param_2,int param_3)

{
  return 1 << ((byte)param_2 & 0x1f) & *(uint *)(param_3 + (param_2 >> 5) * 4);
}

