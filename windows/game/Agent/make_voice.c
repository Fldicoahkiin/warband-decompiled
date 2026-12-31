// Agent::make_voice(bool const&, int const&)  Windows 0x4b7860

void __thiscall FUN_004b7860(int param_1,undefined4 param_2,int *param_3)

{
  if (*(uint *)(param_1 + 0x2c) < DAT_02d54858) {
    param_3 = *(int **)(DAT_02d5484c + 0x2cc + (*(uint *)(param_1 + 0x2c) * 0xbf + *param_3) * 4);
  }
  else {
    param_3 = (int *)0xffffffff;
  }
  if (-1 < (int)param_3) {
    FUN_004ae5c0(param_2,&param_3,0);
  }
  return;
}

