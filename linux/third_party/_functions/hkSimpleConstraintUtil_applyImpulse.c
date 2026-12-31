// _hkSimpleConstraintUtil_applyImpulse  Linux 0x12dacb0

/* WARNING: Removing unreachable block (ram,0x012dadad) */
/* WARNING: Removing unreachable block (ram,0x012dad9c) */
/* WARNING: Removing unreachable block (ram,0x012dad8a) */
/* WARNING: Removing unreachable block (ram,0x012dad77) */

void hkSimpleConstraintUtil_applyImpulse
               (long param_1,float *param_2,undefined1 (*param_3) [16],undefined1 (*param_4) [16])

{
  float fVar1;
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
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar12 = fVar1 * *(float *)(param_1 + 0x100) + fVar2 * *(float *)(param_1 + 0x110) +
           fVar3 * *(float *)(param_1 + 0x120);
  fVar17 = fVar1 * *(float *)(param_1 + 0x104) + fVar2 * *(float *)(param_1 + 0x114) +
           fVar3 * *(float *)(param_1 + 0x124);
  fVar18 = fVar1 * *(float *)(param_1 + 0x108) + fVar2 * *(float *)(param_1 + 0x118) +
           fVar3 * *(float *)(param_1 + 0x128);
  fVar19 = fVar1 * *(float *)(param_1 + 0x10c) + fVar2 * *(float *)(param_1 + 0x11c) +
           fVar3 * *(float *)(param_1 + 300);
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar2 = *(float *)(*param_3 + 4);
  fVar3 = *(float *)(*param_3 + 8);
  fVar4 = *(float *)(*param_3 + 0xc);
  *(float *)*param_3 = fVar1 * fVar12 + *(float *)*param_3;
  *(float *)(*param_3 + 4) = fVar1 * fVar17 + fVar2;
  *(float *)(*param_3 + 8) = fVar1 * fVar18 + fVar3;
  *(float *)(*param_3 + 0xc) = fVar1 * fVar19 + fVar4;
  fVar1 = *(float *)(param_1 + 0xec);
  fVar2 = *(float *)(*param_4 + 4);
  fVar3 = *(float *)(*param_4 + 8);
  fVar4 = *(float *)(*param_4 + 0xc);
  *(float *)*param_4 = *(float *)*param_4 - fVar1 * fVar12;
  *(float *)(*param_4 + 4) = fVar2 - fVar1 * fVar17;
  *(float *)(*param_4 + 8) = fVar3 - fVar1 * fVar18;
  *(float *)(*param_4 + 0xc) = fVar4 - fVar1 * fVar19;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x34);
  fVar12 = *(float *)(param_1 + 0x38);
  fVar17 = *(float *)(param_1 + 0x3c);
  fVar18 = *(float *)(param_1 + 0x44);
  fVar19 = *(float *)(param_1 + 0x48);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x58);
  fVar8 = *(float *)(param_1 + 0x5c);
  fVar9 = *(float *)(param_3[1] + 4);
  fVar10 = *(float *)(param_3[1] + 8);
  fVar11 = *(float *)(param_3[1] + 0xc);
  *(float *)param_3[1] =
       fVar1 * *(float *)(param_1 + 0x30) + fVar2 * *(float *)(param_1 + 0x40) +
       fVar3 * *(float *)(param_1 + 0x50) + *(float *)param_3[1];
  *(float *)(param_3[1] + 4) = fVar1 * fVar4 + fVar2 * fVar18 + fVar3 * fVar6 + fVar9;
  *(float *)(param_3[1] + 8) = fVar1 * fVar12 + fVar2 * fVar19 + fVar3 * fVar7 + fVar10;
  *(float *)(param_3[1] + 0xc) = fVar1 * fVar17 + fVar2 * fVar5 + fVar3 * fVar8 + fVar11;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xb4);
  fVar12 = *(float *)(param_1 + 0xb8);
  fVar17 = *(float *)(param_1 + 0xbc);
  fVar18 = *(float *)(param_1 + 0xc4);
  fVar19 = *(float *)(param_1 + 200);
  fVar5 = *(float *)(param_1 + 0xcc);
  fVar6 = *(float *)(param_1 + 0xd4);
  fVar7 = *(float *)(param_1 + 0xd8);
  fVar8 = *(float *)(param_1 + 0xdc);
  fVar9 = *(float *)(param_4[1] + 4);
  fVar10 = *(float *)(param_4[1] + 8);
  fVar11 = *(float *)(param_4[1] + 0xc);
  *(float *)param_4[1] =
       *(float *)param_4[1] -
       (fVar1 * *(float *)(param_1 + 0xb0) + fVar2 * *(float *)(param_1 + 0xc0) +
       fVar3 * *(float *)(param_1 + 0xd0));
  *(float *)(param_4[1] + 4) = fVar9 - (fVar1 * fVar4 + fVar2 * fVar18 + fVar3 * fVar6);
  *(float *)(param_4[1] + 8) = fVar10 - (fVar1 * fVar12 + fVar2 * fVar19 + fVar3 * fVar7);
  *(float *)(param_4[1] + 0xc) = fVar11 - (fVar1 * fVar17 + fVar2 * fVar5 + fVar3 * fVar8);
  auVar13._0_8_ = *(ulong *)param_3[1] << 0x20;
  auVar13._8_8_ = *(long *)(param_3[1] + 8) << 0x20 | *(ulong *)param_3[1] >> 0x20;
  param_3[1] = auVar13 >> 0x20;
  auVar14._0_8_ = *(ulong *)param_4[1] << 0x20;
  auVar14._8_8_ = *(long *)(param_4[1] + 8) << 0x20 | *(ulong *)param_4[1] >> 0x20;
  param_4[1] = auVar14 >> 0x20;
  auVar15._0_8_ = *(ulong *)*param_3 << 0x20;
  auVar15._8_8_ = *(long *)(*param_3 + 8) << 0x20 | *(ulong *)*param_3 >> 0x20;
  *param_3 = auVar15 >> 0x20;
  auVar16._0_8_ = *(ulong *)*param_4 << 0x20;
  auVar16._8_8_ = *(long *)(*param_4 + 8) << 0x20 | *(ulong *)*param_4 >> 0x20;
  *param_4 = auVar16 >> 0x20;
  return;
}

