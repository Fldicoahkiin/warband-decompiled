// hkpMoppDefaultAssembler::getSplitCode(hkVector4f const&)  Linux 0x12cba00

/* hkpMoppDefaultAssembler::getSplitCode(hkVector4f const&) */

char __thiscall
hkpMoppDefaultAssembler::getSplitCode(hkpMoppDefaultAssembler *this,hkVector4f *param_1)

{
  float fVar1;
  char cVar2;
  
  if (*(float *)param_1 <= 0.1) {
    cVar2 = '\x02';
    if (0.1 < *(float *)(param_1 + 4)) {
      cVar2 = '\x03';
      if (*(float *)(param_1 + 8) <= 0.1) {
        return (*(float *)(param_1 + 8) < -0.1) * '\x03' + '\x01';
      }
    }
  }
  else if (*(float *)(param_1 + 8) <= 0.1) {
    fVar1 = *(float *)(param_1 + 4);
    if (-0.1 <= *(float *)(param_1 + 8)) {
      cVar2 = '\a';
      if (fVar1 <= 0.1) {
        return (fVar1 < -0.1) << 3;
      }
    }
    else {
      cVar2 = '\n';
      if (fVar1 <= 0.1) {
        cVar2 = '\x06';
        if (fVar1 < -0.1) {
          cVar2 = '\f';
        }
        return cVar2;
      }
    }
  }
  else {
    cVar2 = '\t';
    if (*(float *)(param_1 + 4) <= 0.1) {
      cVar2 = '\x05';
      if (*(float *)(param_1 + 4) < -0.1) {
        cVar2 = '\v';
      }
      return cVar2;
    }
  }
  return cVar2;
}

