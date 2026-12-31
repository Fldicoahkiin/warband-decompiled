// hkpMoppCompiler::setSplitParams(hkpMoppSplitter::hkpMoppSplitParams const&)  Linux 0x12c8020

/* hkpMoppCompiler::setSplitParams(hkpMoppSplitter::hkpMoppSplitParams const&) */

void __thiscall hkpMoppCompiler::setSplitParams(hkpMoppCompiler *this,hkpMoppSplitParams *param_1)

{
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(hkpMoppSplitParams *)(this + 0x24) = param_1[0x14];
  return;
}

