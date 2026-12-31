// MyAgentPointCollector::~MyAgentPointCollector()  macOS 0x100a6f2ec

void FUN_100a6f2ec(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_100dc97d0;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 6);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
            (*(long **)((long)pvVar1 + 0x58),param_1,0x230);
  return;
}

