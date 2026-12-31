// hkMemoryRouter::easyFree(hkMemoryAllocator&, void*)  macOS 0x1008060e0

void FUN_1008060e0(long *param_1,long param_2)

{
  if (param_2 == 0) {
    return;
  }
  *(undefined8 *)(param_2 + -0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001008060fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1,param_2 + -0x10,*(int *)(param_2 + -8) + 0x10);
  return;
}

