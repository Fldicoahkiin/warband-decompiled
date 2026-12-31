// hkpBvCompressedMeshShape::getNextKey(unsigned int) const  Linux 0x130b2b0

/* hkpBvCompressedMeshShape::getNextKey(unsigned int) const */

uint __thiscall hkpBvCompressedMeshShape::getNextKey(hkpBvCompressedMeshShape *this,uint param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    uVar6 = param_1 >> 8;
    uVar5 = param_1 >> 1 & 0x7f;
    uVar4 = *(uint *)(*(long *)(this + 0xa0) + 0x50 + (long)(int)uVar6 * 0x60);
    pcVar1 = (char *)(*(long *)(this + 0xb0) + (long)(int)((uVar4 >> 8) + uVar5) * 4);
    cVar2 = pcVar1[3];
    if (cVar2 == pcVar1[2]) {
      iVar3 = (uint)(cVar2 == pcVar1[1]) * 2 + 1;
    }
    else if ((((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) || (cVar2 != -0x53)) ||
            (iVar3 = 0, pcVar1[2] != -0x22)) {
      iVar3 = 2;
    }
    if ((int)(param_1 & 1) < (&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar3] + -1)
    {
      uVar4 = (param_1 & 1) + 1;
    }
    else {
      uVar5 = uVar5 + 1;
      if (uVar5 < (uVar4 & 0xff)) {
        uVar4 = 0;
      }
      else {
        uVar6 = uVar6 + 1;
        if (*(int *)(this + 0xa8) <= (int)uVar6) {
          return 0xffffffff;
        }
        uVar4 = 0;
        uVar5 = 0;
      }
    }
    uVar5 = uVar6 << 8 | uVar5 * 2;
    param_1 = uVar5 | uVar4;
    if (param_1 == 0xffffffff) {
      return param_1;
    }
    pcVar1 = (char *)(*(long *)(this + 0xb0) +
                      (ulong)(*(uint *)(*(long *)(this + 0xa0) + 0x50 + (ulong)(uVar5 >> 8) * 0x60)
                             >> 8) * 4 + (ulong)(param_1 >> 1 & 0x7f) * 4);
    if (pcVar1[3] == pcVar1[2]) {
      return param_1;
    }
    if (pcVar1[1] != -0x53) break;
    if (*pcVar1 != -0x22) {
      return param_1;
    }
    if (pcVar1[3] != -0x53) {
      return param_1;
    }
    if (pcVar1[2] != -0x22) {
      return param_1;
    }
  }
  return param_1;
}

