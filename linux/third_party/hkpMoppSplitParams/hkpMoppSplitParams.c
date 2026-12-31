// hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams(hkpMoppMeshType)  Linux 0x12da5c0

/* hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams(hkpMoppMeshType) */

void __thiscall
hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams(hkpMoppSplitParams *this,int param_2)

{
  this[0x14] = (hkpMoppSplitParams)0x1;
  *(undefined4 *)this = 0x3dcccccd;
  *(undefined8 *)(this + 4) = 0xa000003e8;
  *(undefined8 *)(this + 0xc) = 0x500000005;
  if (param_2 == 1) {
    *(undefined4 *)this = 0x3d4ccccd;
    *(undefined4 *)(this + 8) = 0x1e;
    return;
  }
  *(undefined4 *)this = 0x3e4ccccd;
  return;
}

