// rglWidget_base::add_task(unsigned int)  macOS 0x10092b06c

void FUN_10092b06c(long param_1,uint param_2)

{
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | param_2;
  return;
}

