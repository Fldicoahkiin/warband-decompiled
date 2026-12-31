// Statement_block::~Statement_block()  macOS 0x1008db236

void FUN_1008db236(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  if ((undefined8 *)param_1[3] == param_1 + 5) {
    return;
  }
  _free((undefined8 *)param_1[3]);
  return;
}

