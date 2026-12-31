// hkpConvexListShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x122dd00

/* hkpConvexListShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpConvexListShape::getSupportingVertex
          (hkpConvexListShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  uint uVar19;
  float local_38;
  float fStack_34;
  float fStack_30;
  uint uStack_2c;
  
  fVar11 = (float)0xff7fffee;
  fVar12 = (float)0xff7fffee;
  fVar13 = (float)0xff7fffee;
  fVar14 = (float)0xff7fffee;
  if (*(int *)(this + 0x60) < 1) {
    uVar18 = 0;
  }
  else {
    lVar3 = 0;
    uVar18 = 0;
    uVar19 = 0;
    do {
      plVar1 = *(long **)(*(long *)(this + 0x58) + lVar3 * 8);
      (**(code **)(*plVar1 + 0x50))(plVar1,param_1,&local_38);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
      fVar8 = *(float *)param_1 * local_38;
      fVar9 = *(float *)(param_1 + 4) * fStack_34;
      fVar10 = *(float *)(param_1 + 8) * fStack_30;
      fVar15 = fVar10 + fVar9 + fVar8;
      fVar16 = fVar10 + fVar9 + fVar8;
      fVar17 = fVar10 + fVar9 + fVar8;
      fVar10 = fVar10 + fVar9 + fVar8;
      uVar4 = -(uint)(fVar11 < fVar15);
      uVar5 = -(uint)(fVar12 < fVar16);
      uVar6 = -(uint)(fVar13 < fVar17);
      uVar7 = -(uint)(fVar14 < fVar10);
      fVar11 = (float)(uVar4 & (uint)fVar15 | ~uVar4 & (uint)fVar11);
      fVar12 = (float)(uVar5 & (uint)fVar16 | ~uVar5 & (uint)fVar12);
      fVar13 = (float)(uVar6 & (uint)fVar17 | ~uVar6 & (uint)fVar13);
      fVar14 = (float)(uVar7 & (uint)fVar10 | ~uVar7 & (uint)fVar14);
      *(uint *)param_2 = uVar4 & (uint)local_38 | ~uVar4 & *(uint *)param_2;
      *(uint *)(param_2 + 4) = uVar5 & (uint)fStack_34 | ~uVar5 & *(uint *)(param_2 + 4);
      *(uint *)(param_2 + 8) = uVar6 & (uint)fStack_30 | ~uVar6 & *(uint *)(param_2 + 8);
      *(uint *)(param_2 + 0xc) = uVar7 & uStack_2c | ~uVar7 & *(uint *)(param_2 + 0xc);
      uVar18 = uVar19 & uVar4 | ~uVar4 & uVar18;
      uVar19 = uVar19 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x60));
  }
  *(uint *)(param_2 + 0xc) = uVar18 * 0x100 + (uint)*(ushort *)(param_2 + 0xc) | 0x3f000000;
  return;
}

