// hkpMeshShape::setWeldingInfo(unsigned int, short)  Linux 0x1236000

/* hkpMeshShape::setWeldingInfo(unsigned int, short) */

void __thiscall hkpMeshShape::setWeldingInfo(hkpMeshShape *this,uint param_1,short param_2)

{
  *(short *)(*(long *)(this + 0x58) +
            (long)(int)((0xffffffffU >> ((byte)*(undefined4 *)(this + 0x40) & 0x1f) & param_1) +
                       *(int *)((long)(int)(param_1 >>
                                           (0x20 - (byte)*(undefined4 *)(this + 0x40) & 0x1f)) *
                                0x50 + *(long *)(this + 0x48) + 0x48)) * 2) = param_2;
  return;
}

