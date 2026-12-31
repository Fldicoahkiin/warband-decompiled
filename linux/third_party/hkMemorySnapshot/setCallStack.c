// hkMemorySnapshot::setCallStack(int, unsigned long const*, int)  Linux 0x1111dc0

/* hkMemorySnapshot::setCallStack(int, unsigned long const*, int) */

void __thiscall
hkMemorySnapshot::setCallStack(hkMemorySnapshot *this,int param_1,ulong *param_2,int param_3)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = *(long *)(this + 8);
  uVar2 = hkStackTracer::CallTree::insertCallStack((CallTree *)(this + 0x40),param_2,param_3);
  *(undefined4 *)(lVar1 + (long)param_1 * 0x18 + 0x10) = uVar2;
  return;
}

