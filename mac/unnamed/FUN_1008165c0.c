// FUN_1008165c0  macOS 0x1008165c0

void FUN_1008165c0(long *param_1)

{
  code *pcVar1;
  void *pvVar2;
  
  pcVar1 = *(code **)(*param_1 + 0x68);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  (*pcVar1)(param_1,pvVar2);
                    /* WARNING: Could not recover jumptable at 0x0001008165f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

