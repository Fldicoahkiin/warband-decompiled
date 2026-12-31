// hkpNullAgent::hkpNullAgent()  Windows 0x69f7e0

void __fastcall FUN_0069f7e0(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpNullAgent::vftable;
  return;
}

