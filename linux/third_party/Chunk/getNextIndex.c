// hkpCompressedMeshShape::Chunk::getNextIndex(int, int&) const  Linux 0x122ae10

/* hkpCompressedMeshShape::Chunk::getNextIndex(int, int&) const */

uint __thiscall hkpCompressedMeshShape::Chunk::getNextIndex(Chunk *this,int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  
  *param_2 = 0;
  if (param_1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(this + 0x38);
  uVar6 = param_1 + 1;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    puVar7 = *(ushort **)(this + 0x30);
    uVar1 = *puVar7;
    uVar4 = (uint)uVar1;
    if ((int)uVar6 < (int)(uint)uVar1) {
      iVar3 = 0;
      uVar8 = 0;
LAB_0122ae6e:
      if (iVar3 < iVar2) {
        uVar5 = uVar4;
        if ((int)uVar6 < (int)(uVar4 - 2)) {
          *param_2 = uVar6 - uVar8 & 1;
          uVar5 = uVar6;
        }
        goto LAB_0122ae86;
      }
    }
    else if (1 < iVar2) {
      iVar3 = 1;
      uVar8 = (uint)uVar1;
      do {
        puVar7 = puVar7 + 1;
        uVar4 = *puVar7 + uVar8;
        if ((int)uVar6 < (int)uVar4) goto LAB_0122ae6e;
        iVar3 = iVar3 + 1;
        uVar8 = uVar4;
      } while (iVar3 != iVar2);
    }
  }
  uVar5 = uVar6;
  if (uVar6 - uVar4 != ((int)(uVar6 - uVar4) / 3) * 3) {
    do {
      uVar5 = uVar6 + 1;
      uVar6 = uVar5;
    } while (uVar5 - uVar4 != ((int)(uVar5 - uVar4) / 3) * 3);
  }
LAB_0122ae86:
  if (*(int *)(this + 0x28) <= (int)uVar5) {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

