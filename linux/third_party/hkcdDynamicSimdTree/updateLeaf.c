// hkcdDynamicSimdTree::updateLeaf(int, hkAabb const&, bool, hkcdDynamicSimdTree::ThreadContext*)  Linux 0x1169660

/* hkcdDynamicSimdTree::updateLeaf(int, hkAabb const&, bool, hkcdDynamicSimdTree::ThreadContext*) */

bool __thiscall
hkcdDynamicSimdTree::updateLeaf
          (hkcdDynamicSimdTree *this,int param_1,hkAabb *param_2,bool param_3,ThreadContext *param_4
          )

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  
  uVar3 = *(uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  if (param_3) {
    removeLeaf(this,param_1,param_4);
    uVar11 = 1;
  }
  else {
    uVar11 = removeLeaf(this,param_1,param_4);
    fVar5 = *(float *)param_2;
    fVar6 = *(float *)(param_2 + 4);
    fVar7 = *(float *)(param_2 + 8);
    fVar8 = *(float *)(param_2 + 0x10);
    fVar9 = *(float *)(param_2 + 0x14);
    fVar10 = *(float *)(param_2 + 0x18);
    puVar1 = (uint *)(*(long *)(this + 0x238) + (long)(int)uVar11 * 4);
    uVar12 = *puVar1;
    bVar2 = *(byte *)((long)puVar1 + 3);
    if ((uVar12 & 0x3fffffff) != 0) {
      do {
        uVar13 = uVar12 & 0x3fffffff;
        pfVar14 = (float *)((ulong)uVar13 * 0x70 + *(long *)(this + 8));
        auVar4._4_4_ = -(uint)(((fVar8 <= pfVar14[5] && pfVar14[1] <= fVar5) &&
                               (pfVar14[9] <= fVar6 && fVar9 <= pfVar14[0xd])) &&
                              (fVar10 <= pfVar14[0x15] && pfVar14[0x11] <= fVar7));
        auVar4._0_4_ = -(uint)(((fVar8 <= pfVar14[4] && *pfVar14 <= fVar5) &&
                               (pfVar14[8] <= fVar6 && fVar9 <= pfVar14[0xc])) &&
                              (fVar10 <= pfVar14[0x14] && pfVar14[0x10] <= fVar7));
        auVar4._8_4_ = -(uint)(((fVar8 <= pfVar14[6] && pfVar14[2] <= fVar5) &&
                               (pfVar14[10] <= fVar6 && fVar9 <= pfVar14[0xe])) &&
                              (fVar10 <= pfVar14[0x16] && pfVar14[0x12] <= fVar7));
        auVar4._12_4_ =
             -(uint)(((fVar8 <= pfVar14[7] && pfVar14[3] <= fVar5) &&
                     (pfVar14[0xb] <= fVar6 && fVar9 <= pfVar14[0xf])) &&
                    (fVar10 <= pfVar14[0x17] && pfVar14[0x13] <= fVar7));
        uVar12 = movmskps(uVar12 * 0x10,auVar4);
        if ((uVar12 >> (bVar2 >> 6) & 1) != 0) break;
        puVar1 = (uint *)(*(long *)(this + 0x238) + (ulong)uVar13 * 4);
        uVar12 = *puVar1;
        bVar2 = *(byte *)((long)puVar1 + 3);
        uVar11 = uVar13;
      } while ((uVar12 & 0x3fffffff) != 0);
    }
  }
  uVar11 = insertLeaf(this,param_1,param_2,uVar11,param_4);
  return uVar11 == (uVar3 & 0x3fffffff);
}

