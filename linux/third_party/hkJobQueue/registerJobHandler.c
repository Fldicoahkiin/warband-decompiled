// hkJobQueue::registerJobHandler(hkJobType, hkJobQueue::hkJobHandlerFuncs)  Linux 0x1385c20

/* hkJobQueue::registerJobHandler(hkJobType, hkJobQueue::hkJobHandlerFuncs) */

void hkJobQueue::registerJobHandler(long param_1,int param_2)

{
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  param_1 = (long)param_2 * 0x20 + param_1;
  *(undefined8 *)(param_1 + 0x150) = in_stack_00000008;
  *(undefined8 *)(param_1 + 0x158) = in_stack_00000010;
  *(undefined8 *)(param_1 + 0x160) = in_stack_00000018;
  *(undefined8 *)(param_1 + 0x168) = in_stack_00000020;
  return;
}

