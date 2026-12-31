// hkpBoxShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const  Linux 0x11ecad0

/* hkpBoxShape::convertVertexIdsToVertices(unsigned short const*, int, hkcdVertex*) const */

void __thiscall
hkpBoxShape::convertVertexIdsToVertices
          (hkpBoxShape *this,ushort *param_1,int param_2,hkcdVertex *param_3)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = param_2 + -1;
  if (-1 < iVar9) {
    do {
      uVar2 = *param_1;
      iVar9 = iVar9 + -1;
      param_1 = param_1 + 1;
      lVar1 = (long)(int)((uint)uVar2 * 4) * 4;
      uVar3 = *(uint *)(&UNK_014e3c14 + lVar1);
      uVar4 = *(uint *)(&UNK_014e3c18 + lVar1);
      uVar5 = *(uint *)(&UNK_014e3c1c + lVar1);
      uVar6 = *(uint *)(this + 0x24);
      uVar7 = *(uint *)(this + 0x28);
      uVar8 = *(uint *)(this + 0x2c);
      *(uint *)param_3 = *(uint *)(&DAT_014e3c10 + lVar1) & 0x80000000 ^ *(uint *)(this + 0x20);
      *(uint *)(param_3 + 4) = uVar3 & 0x80000000 ^ uVar6;
      *(uint *)(param_3 + 8) = uVar4 & 0x80000000 ^ uVar7;
      *(uint *)(param_3 + 0xc) = uVar5 & 0x80000000 ^ uVar8;
      *(uint *)(param_3 + 0xc) = uVar2 | 0x3f000000;
      param_3 = param_3 + 0x10;
    } while (iVar9 != -1);
  }
  return;
}

