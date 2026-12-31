// hkpBvCompressedMeshShape::getFirstKey() const  Linux 0x130b100

/* hkpBvCompressedMeshShape::getFirstKey() const */

uint __thiscall hkpBvCompressedMeshShape::getFirstKey(hkpBvCompressedMeshShape *this)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (*(int *)(this + 0xa8) == 0) {
    return 0xffffffff;
  }
  uVar4 = 0;
  do {
    uVar6 = uVar4 >> 8;
    uVar5 = uVar4 >> 1 & 0x7f;
    pcVar1 = (char *)(*(long *)(this + 0xb0) +
                      (ulong)(*(uint *)(*(long *)(this + 0xa0) + 0x50 + (long)(int)uVar6 * 0x60) >>
                             8) * 4 + (ulong)uVar5 * 4);
    if ((((pcVar1[3] == pcVar1[2]) || (pcVar1[1] != -0x53)) || (*pcVar1 != -0x22)) ||
       ((pcVar1[3] != -0x53 || (pcVar1[2] != -0x22)))) {
      return uVar4;
    }
    uVar3 = *(uint *)(*(long *)(this + 0xa0) + 0x50 + (long)(int)uVar6 * 0x60);
    pcVar1 = (char *)(*(long *)(this + 0xb0) + (long)(int)((uVar3 >> 8) + uVar5) * 4);
    cVar2 = pcVar1[3];
    if (cVar2 == pcVar1[2]) {
      iVar7 = (uint)(cVar2 == pcVar1[1]) * 2 + 1;
    }
    else if (((pcVar1[1] != -0x53) || (*pcVar1 != -0x22)) ||
            ((cVar2 != -0x53 || (iVar7 = 0, pcVar1[2] != -0x22)))) {
      iVar7 = 2;
    }
    if ((int)(uVar4 & 1) < (&hkcdStaticMeshTreeBase::Primitive::g_typeToNumTriangles)[iVar7] + -1) {
      uVar4 = (uVar4 & 1) + 1;
    }
    else {
      uVar5 = uVar5 + 1;
      if (uVar5 < (uVar3 & 0xff)) {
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
    uVar4 = uVar6 << 8 | uVar5 * 2 | uVar4;
  } while (uVar4 != 0xffffffff);
  return 0xffffffff;
}

