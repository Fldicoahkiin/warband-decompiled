// hkStackTracer::CallTree::dumpTrace(int, hkOstream&) const  Linux 0x10feed0

/* hkStackTracer::CallTree::dumpTrace(int, hkOstream&) const */

void __thiscall hkStackTracer::CallTree::dumpTrace(CallTree *this,int param_1,hkOstream *param_2)

{
  int iVar1;
  hkStackTracer ahStack_a8 [16];
  ulong local_98 [17];
  
  if (param_1 < 0) {
    hkOstream::operator<<(param_2,"No stack trace\n");
  }
  else {
    iVar1 = getCallStack(this,param_1,local_98,0x10);
    hkStackTracer(ahStack_a8);
    dumpStackTrace(ahStack_a8,local_98,iVar1,FUN_010fe640,param_2);
    ~hkStackTracer(ahStack_a8);
  }
  return;
}

