// rglEntity::set_shadow(int)  Windows 0x447240

void __thiscall FUN_00447240(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x13c) = *(uint *)(param_1 + 0x13c) & 0xfffffffc | param_2;
  return;
}

