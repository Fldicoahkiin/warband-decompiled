// hkpMoppCompiler::setAssemblerParams(hkpMoppAssembler::hkpMoppAssemblerParams const&)  Linux 0x12c8060

/* hkpMoppCompiler::setAssemblerParams(hkpMoppAssembler::hkpMoppAssemblerParams const&) */

void __thiscall
hkpMoppCompiler::setAssemblerParams(hkpMoppCompiler *this,hkpMoppAssemblerParams *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x40) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x58) = uVar1;
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x20);
  *(hkpMoppAssemblerParams *)(this + 100) = param_1[0x24];
  return;
}

