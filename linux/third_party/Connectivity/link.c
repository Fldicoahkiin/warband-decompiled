// hkcdStaticMeshTreeBase::Connectivity::link(hkcdStaticMeshTreeBase::Edge const&) const  Linux 0x1174ab0

/* hkcdStaticMeshTreeBase::Connectivity::link(hkcdStaticMeshTreeBase::Edge const&) const */

uint __thiscall hkcdStaticMeshTreeBase::Connectivity::link(Connectivity *this,Edge *param_1)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = *(uint *)param_1;
  if (uVar4 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar5 = uVar4 >> 3 & 0x7f;
  uVar7 = uVar4 >> 2;
  piVar1 = (int *)(*(long *)this + (ulong)(uVar4 >> 10) * 8);
  uVar9 = uVar7 & 1;
  uVar8 = piVar1[1];
  lVar6 = (ulong)(uVar5 * 5 + *piVar1) + *(long *)(this + 0x10);
  lVar2 = *(long *)(this + 0x20) + (ulong)(uVar8 >> 1) * 4;
  if ((uVar8 & 1) == 0) {
    uVar8 = uVar4 & 3;
    if (*(char *)(lVar6 + 3) != -1) {
      if (uVar9 == 0) {
        if (uVar8 == 2) {
          return uVar7 * 4 + 4;
        }
      }
      else if (uVar8 == 0) goto LAB_01174bf8;
      uVar8 = uVar9 + uVar8;
    }
    bVar3 = *(byte *)(lVar6 + (int)uVar8);
    if ((char)bVar3 < '\0') {
      uVar4 = *(uint *)(lVar2 + (ulong)(bVar3 & 0x7f) * 4);
    }
    else {
      uVar4 = (uint)bVar3 * 2 | (uVar4 >> 10) << 8;
    }
    if (uVar4 != 0xffffffff) {
      uVar5 = (int)(uint)*(byte *)(lVar6 + 4) >> (char)uVar8 * '\x02';
      uVar8 = uVar5 & 3;
      if (*(char *)(*(long *)(this + 0x10) + 3 +
                   (ulong)((uVar4 >> 1 & 0x7f) * 5 +
                          *(int *)(*(long *)this + (long)(int)(uVar4 >> 8) * 8))) == -1) {
        return uVar4 << 2 | uVar8;
      }
      uVar8 = (int)uVar8 >> 1;
      return (uVar4 | uVar8) << 2 | uVar8 + (uVar5 & 1);
    }
  }
  else {
    lVar2 = lVar2 + (ulong)(uVar5 * 4) * 4;
    if (*(char *)(lVar6 + 3) == -1) {
      uVar4 = *(uint *)(lVar2 + (ulong)(uVar4 & 3) * 4);
    }
    else {
      if (uVar9 == 0) {
        if ((uVar4 & 3) == 2) {
          return uVar7 * 4 + 4;
        }
      }
      else if ((uVar4 & 3) == 0) {
LAB_01174bf8:
        return uVar7 * 4 - 4 | 2;
      }
      uVar4 = *(uint *)(lVar2 + (ulong)((uVar4 & 3) + uVar9) * 4);
    }
    if (uVar4 != 0xffffffff) {
      return uVar4;
    }
  }
  return 0xffffffff;
}

