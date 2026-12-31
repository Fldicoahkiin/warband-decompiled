// hkpMoppCompiler::hkpMoppCompiler(hkpMoppMeshType)  Linux 0x12c7fa0

/* hkpMoppCompiler::hkpMoppCompiler(hkpMoppMeshType) */

void __thiscall hkpMoppCompiler::hkpMoppCompiler(hkpMoppCompiler *this,undefined4 param_2)

{
  hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams((hkpMoppSplitParams *)(this + 0x10));
  hkpMoppCostFunction::hkpMoppSplitCostParams::hkpMoppSplitCostParams
            ((hkpMoppSplitCostParams *)(this + 0x28),param_2);
  this[100] = (hkpMoppCompiler)0x1;
  *(undefined4 *)(this + 0x40) = 0x3f000000;
  *(undefined4 *)(this + 0x44) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 5;
  *(undefined8 *)(this + 0x50) = 0x3e4ccccd3e4ccccd;
  *(undefined8 *)(this + 0x58) = 0x3d4ccccd;
  *(undefined8 *)(this + 8) = 0;
  return;
}

