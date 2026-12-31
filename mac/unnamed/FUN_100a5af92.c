// FUN_100a5af92  macOS 0x100a5af92

void FUN_100a5af92(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  operator_delete__((void *)param_1[1]);
  return;
}

