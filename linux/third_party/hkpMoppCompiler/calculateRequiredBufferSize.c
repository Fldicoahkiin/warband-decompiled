// hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppMediator*)  Linux 0x12c80b0

/* hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppMediator*) */

int __thiscall
hkpMoppCompiler::calculateRequiredBufferSize(hkpMoppCompiler *this,hkpMoppMediator *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x14);
  iVar2 = (**(code **)(*(long *)param_1 + 0x30))(param_1);
  iVar3 = 0x108000;
  if (this[0x24] == (hkpMoppCompiler)0x0) {
    iVar3 = (iVar2 + iVar1) * 0x108;
  }
  return iVar3 + (iVar2 + iVar1) * 0x14;
}

