// FUN_006a4d10  Windows 0x6a4d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a4d10(int param_1)

{
  _DAT_02db0d30 = FUN_006cab50;
  _DAT_02db0d34 = FUN_006cab50;
  _DAT_02db0d38 = FUN_006cab50;
  _DAT_02db0d3c = FUN_006cab50;
  _DAT_02db0d40 = FUN_006cab50;
  _DAT_02db0d44 = FUN_006cab50;
  _DAT_02db0d48 = FUN_006cab50;
  _DAT_02db0d4c = FUN_006cab50;
  _DAT_02db0d50 = FUN_006cab50;
  _DAT_02db0d54 = FUN_006cab50;
  _DAT_02db0d58 = FUN_006cab50;
  _DAT_02db0d5c = FUN_006cab50;
  _DAT_02db0d60 = FUN_006cab50;
  _DAT_02db0d64 = FUN_006cab50;
  _DAT_02db0d68 = FUN_006cab50;
  _DAT_02db0d6c = FUN_006cab50;
  if (*(int *)(param_1 + 0x68) < 2) {
    *(undefined4 *)(param_1 + 0x68) = 2;
  }
  FUN_00759230(0,0xc,1);
  FUN_00758ca0(0,&DAT_02db0d30,0x10,FUN_006ca0f0,FUN_006ca520);
  FUN_00758ca0(1,&DAT_02db0d30,0x10,FUN_006ca0f0,FUN_006ca520);
  FUN_0077a290(param_1);
  FUN_0077a080(param_1);
  return;
}

