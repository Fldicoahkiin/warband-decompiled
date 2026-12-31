// _hkMoppEarlyExitObbVirtualMachine_queryObb  Linux 0x12d35b0

bool hkMoppEarlyExitObbVirtualMachine_queryObb
               (hkpMoppCode *param_1,hkTransformf *param_2,hkVector4f *param_3,float *param_4)

{
  char cVar1;
  hkpMoppEarlyExitObbVirtualMachine ahStack_68 [104];
  
  cVar1 = hkpMoppEarlyExitObbVirtualMachine::queryObb(ahStack_68,param_1,param_2,param_3,param_4);
  return cVar1 != '\0';
}

