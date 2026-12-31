// hkpCapsuleShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x11f5030

/* WARNING: Removing unreachable block (ram,0x011f5049) */
/* hkpCapsuleShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpCapsuleShape::getAabb(hkpCapsuleShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkpCapsuleShape *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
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
  float fVar18;
  float fVar19;
  float fVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 local_28 [8];
  float afStack_20 [2];
  undefined1 local_18 [16];
  
  fVar24 = param_2 + *(float *)(this + 0x18);
  iVar23 = 1;
  fVar2 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x20);
  fVar11 = *(float *)(param_1 + 0x24);
  fVar12 = *(float *)(param_1 + 0x28);
  fVar13 = *(float *)(param_1 + 0x2c);
  fVar14 = *(float *)(param_1 + 0x30);
  fVar15 = *(float *)(param_1 + 0x34);
  fVar16 = *(float *)(param_1 + 0x38);
  fVar17 = *(float *)(param_1 + 0x3c);
  while( true ) {
    lVar21 = (long)iVar23;
    lVar22 = lVar21 * 0x10;
    phVar1 = this + lVar22 + 0x20;
    fVar18 = *(float *)phVar1;
    fVar19 = *(float *)(phVar1 + 4);
    fVar20 = *(float *)(phVar1 + 8);
    *(float *)(local_28 + lVar22) = fVar18 * fVar2 + fVar19 * fVar6 + fVar20 * fVar10 + fVar14;
    *(float *)(local_28 + lVar22 + 4) = fVar18 * fVar3 + fVar19 * fVar7 + fVar20 * fVar11 + fVar15;
    afStack_20[lVar21 * 4] = fVar18 * fVar4 + fVar19 * fVar8 + fVar20 * fVar12 + fVar16;
    afStack_20[lVar21 * 4 + 1] = fVar18 * fVar5 + fVar19 * fVar9 + fVar20 * fVar13 + fVar17;
    if (iVar23 != 1) break;
    iVar23 = 0;
  }
  auVar26 = minps(_local_28,local_18);
  auVar25 = maxps(local_18,_local_28);
  *(float *)param_3 = auVar26._0_4_ - fVar24;
  *(float *)(param_3 + 4) = auVar26._4_4_ - fVar24;
  *(float *)(param_3 + 8) = auVar26._8_4_ - fVar24;
  *(float *)(param_3 + 0xc) = auVar26._12_4_ - 0.0;
  *(float *)(param_3 + 0x10) = auVar25._0_4_ + fVar24;
  *(float *)(param_3 + 0x14) = auVar25._4_4_ + fVar24;
  *(float *)(param_3 + 0x18) = auVar25._8_4_ + fVar24;
  *(float *)(param_3 + 0x1c) = auVar25._12_4_ + 0.0;
  return;
}

