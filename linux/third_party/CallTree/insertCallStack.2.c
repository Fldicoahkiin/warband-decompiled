// hkStackTracer::CallTree::insertCallStack(hkStackTracer&)  Linux 0x10fefb0

/* hkStackTracer::CallTree::insertCallStack(hkStackTracer&) */

undefined8 __thiscall
hkStackTracer::CallTree::insertCallStack(CallTree *this,hkStackTracer *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulong uStack_408;
  ulong local_400 [127];
  
  iVar1 = getStackTrace(param_1,&uStack_408,0x80,0);
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = insertCallStack(this,local_400,iVar1 + -1);
  }
  return uVar2;
}

