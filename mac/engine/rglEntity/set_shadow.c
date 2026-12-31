// rglEntity::set_shadow(int)  macOS 0x10090acaa

void FUN_10090acaa(long param_1,uint param_2)

{
  *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) & 0xfffffffc | param_2;
  return;
}

