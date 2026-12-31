// hkpMoppEarlyExitObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f const&, float const&)  Linux 0x1317170

/* hkpMoppEarlyExitObbVirtualMachine::queryObb(hkpMoppCode const*, hkTransformf const&, hkVector4f
   const&, float const&) */

hkpMoppEarlyExitObbVirtualMachine __thiscall
hkpMoppEarlyExitObbVirtualMachine::queryObb
          (hkpMoppEarlyExitObbVirtualMachine *this,hkpMoppCode *param_1,hkTransformf *param_2,
          hkVector4f *param_3,float *param_4)

{
  uchar *puVar1;
  hkpMoppEarlyExitObbVirtualMachineQuery local_78 [68];
  undefined4 local_34;
  
  if (DAT_04889870 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_04889870);
    if (DAT_04889870 == '\0') {
      return (hkpMoppEarlyExitObbVirtualMachine)0x0;
    }
  }
  *(hkpMoppCode **)(this + 0x58) = param_1;
  puVar1 = *(uchar **)(param_1 + 0x20);
  generateQueryFromNode(this,param_3,param_2,param_4,local_78);
  this[0x50] = (hkpMoppEarlyExitObbVirtualMachine)0x0;
  local_34 = 0;
  queryOBBOnTree(this,local_78,puVar1);
  return this[0x50];
}

