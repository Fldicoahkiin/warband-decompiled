// FUN_004a1240  Windows 0x4a1240

void __thiscall FUN_004a1240(int param_1,uint param_2)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | param_2;
  return;
}

