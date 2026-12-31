// hkpCylinderShape::getCollisionSpheres(hkSphere*) const  Linux 0x1232240

/* WARNING: Removing unreachable block (ram,0x01232312) */
/* WARNING: Removing unreachable block (ram,0x012322fe) */
/* WARNING: Removing unreachable block (ram,0x012322f9) */
/* WARNING: Removing unreachable block (ram,0x012322eb) */
/* hkpCylinderShape::getCollisionSpheres(hkSphere*) const */

void __thiscall hkpCylinderShape::getCollisionSpheres(hkpCylinderShape *this,hkSphere *param_1)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar1 = *(float *)(this + 0x1c);
  if ((*(float *)(this + 0x48) - *(float *)(this + 0x38)) *
      (*(float *)(this + 0x48) - *(float *)(this + 0x38)) +
      (*(float *)(this + 0x44) - *(float *)(this + 0x34)) *
      (*(float *)(this + 0x44) - *(float *)(this + 0x34)) +
      (*(float *)(this + 0x40) - *(float *)(this + 0x30)) *
      (*(float *)(this + 0x40) - *(float *)(this + 0x30)) < fVar1 * fVar1 * 4.0) {
    fVar5 = -0.0;
    fVar19 = 0.0;
    fVar17 = fVar1;
  }
  else {
    fVar5 = -fVar1;
    fVar17 = fVar1 * *(float *)(this + 0x20);
    fVar19 = fVar1;
  }
  fVar14 = *(float *)(this + 0x50);
  fVar15 = *(float *)(this + 0x54);
  fVar16 = *(float *)(this + 0x58);
  fVar18 = fVar17 * 0.70710677;
  fVar8 = *(float *)(this + 0x60);
  fVar9 = *(float *)(this + 100);
  fVar10 = *(float *)(this + 0x68);
  fVar11 = (fVar14 + fVar8) * fVar18;
  fVar12 = (fVar15 + fVar9) * fVar18;
  fVar13 = (fVar16 + fVar10) * fVar18;
  fVar4 = *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x34);
  fVar3 = *(float *)(this + 0x38);
  fVar6 = (fVar14 - fVar8) * fVar18;
  fVar7 = (fVar15 - fVar9) * fVar18;
  fVar18 = (fVar16 - fVar10) * fVar18;
  fVar14 = fVar14 * fVar17;
  fVar15 = fVar15 * fVar17;
  fVar16 = fVar16 * fVar17;
  fVar8 = fVar8 * fVar17;
  fVar9 = fVar9 * fVar17;
  fVar10 = fVar10 * fVar17;
  fVar1 = *(float *)(this + 0x18);
  *(float *)param_1 = fVar4 + fVar14;
  *(float *)(param_1 + 4) = fVar2 + fVar15;
  *(float *)(param_1 + 8) = fVar3 + fVar16;
  *(float *)(param_1 + 0xc) = fVar1 + 0.0;
  *(float *)(param_1 + 0x10) = fVar4 + fVar11;
  *(float *)(param_1 + 0x14) = fVar2 + fVar12;
  *(float *)(param_1 + 0x18) = fVar3 + fVar13;
  *(float *)(param_1 + 0x1c) = fVar1 + 0.0;
  *(float *)(param_1 + 0x20) = fVar4 + fVar8;
  *(float *)(param_1 + 0x24) = fVar2 + fVar9;
  *(float *)(param_1 + 0x28) = fVar3 + fVar10;
  *(float *)(param_1 + 0x2c) = fVar1 + 0.0;
  *(float *)(param_1 + 0x30) = fVar4 - fVar6;
  *(float *)(param_1 + 0x34) = fVar2 - fVar7;
  *(float *)(param_1 + 0x38) = fVar3 - fVar18;
  *(float *)(param_1 + 0x3c) = fVar1 - 0.0;
  *(float *)(param_1 + 0x40) = fVar4 - fVar14;
  *(float *)(param_1 + 0x44) = fVar2 - fVar15;
  *(float *)(param_1 + 0x48) = fVar3 - fVar16;
  *(float *)(param_1 + 0x4c) = fVar1 - 0.0;
  *(float *)(param_1 + 0x50) = fVar4 - fVar11;
  *(float *)(param_1 + 0x54) = fVar2 - fVar12;
  *(float *)(param_1 + 0x58) = fVar3 - fVar13;
  *(float *)(param_1 + 0x5c) = fVar1 - 0.0;
  *(float *)(param_1 + 0x70) = fVar4 + fVar6;
  *(float *)(param_1 + 0x74) = fVar2 + fVar7;
  *(float *)(param_1 + 0x78) = fVar3 + fVar18;
  *(float *)(param_1 + 0x7c) = fVar1 + 0.0;
  *(float *)(param_1 + 0x60) = fVar4 - fVar8;
  *(float *)(param_1 + 100) = fVar2 - fVar9;
  *(float *)(param_1 + 0x68) = fVar3 - fVar10;
  *(float *)(param_1 + 0x6c) = fVar1 - 0.0;
  fVar17 = *(float *)(this + 0x40);
  fVar4 = *(float *)(this + 0x44);
  fVar2 = *(float *)(this + 0x48);
  *(float *)(param_1 + 0x80) = fVar17 + fVar14;
  *(float *)(param_1 + 0x84) = fVar4 + fVar15;
  *(float *)(param_1 + 0x88) = fVar2 + fVar16;
  *(float *)(param_1 + 0x8c) = fVar1 + 0.0;
  *(float *)(param_1 + 0x90) = fVar17 + fVar11;
  *(float *)(param_1 + 0x94) = fVar4 + fVar12;
  *(float *)(param_1 + 0x98) = fVar2 + fVar13;
  *(float *)(param_1 + 0x9c) = fVar1 + 0.0;
  *(float *)(param_1 + 0xa0) = fVar17 + fVar8;
  *(float *)(param_1 + 0xa4) = fVar4 + fVar9;
  *(float *)(param_1 + 0xa8) = fVar2 + fVar10;
  *(float *)(param_1 + 0xac) = fVar1 + 0.0;
  *(float *)(param_1 + 0xb0) = fVar17 - fVar6;
  *(float *)(param_1 + 0xb4) = fVar4 - fVar7;
  *(float *)(param_1 + 0xb8) = fVar2 - fVar18;
  *(float *)(param_1 + 0xbc) = fVar1 - 0.0;
  *(float *)(param_1 + 0xc0) = fVar17 - fVar14;
  *(float *)(param_1 + 0xc4) = fVar4 - fVar15;
  *(float *)(param_1 + 200) = fVar2 - fVar16;
  *(float *)(param_1 + 0xcc) = fVar1 - 0.0;
  *(float *)(param_1 + 0xd0) = fVar17 - fVar11;
  *(float *)(param_1 + 0xd4) = fVar4 - fVar12;
  *(float *)(param_1 + 0xd8) = fVar2 - fVar13;
  *(float *)(param_1 + 0xdc) = fVar1 - 0.0;
  *(float *)(param_1 + 0xf0) = fVar17 + fVar6;
  *(float *)(param_1 + 0xf4) = fVar4 + fVar7;
  *(float *)(param_1 + 0xf8) = fVar2 + fVar18;
  *(float *)(param_1 + 0xfc) = fVar1 + 0.0;
  *(float *)(param_1 + 0xe0) = fVar17 - fVar8;
  *(float *)(param_1 + 0xe4) = fVar4 - fVar9;
  *(float *)(param_1 + 0xe8) = fVar2 - fVar10;
  *(float *)(param_1 + 0xec) = fVar1 - 0.0;
  fVar8 = *(float *)(this + 100) * *(float *)(this + 0x50) -
          *(float *)(this + 0x54) * *(float *)(this + 0x60);
  fVar9 = *(float *)(this + 0x68) * *(float *)(this + 0x54) -
          *(float *)(this + 0x58) * *(float *)(this + 100);
  fVar10 = *(float *)(this + 0x60) * *(float *)(this + 0x58) -
           *(float *)(this + 0x50) * *(float *)(this + 0x68);
  fVar4 = *(float *)(this + 0x6c) * *(float *)(this + 0x5c) -
          *(float *)(this + 0x5c) * *(float *)(this + 0x6c);
  fVar17 = *(float *)(this + 0x34);
  fVar14 = *(float *)(this + 0x38);
  fVar15 = *(float *)(this + 0x3c);
  *(float *)(param_1 + 0x100) = fVar19 * fVar9 + *(float *)(this + 0x30);
  *(float *)(param_1 + 0x104) = fVar19 * fVar10 + fVar17;
  *(float *)(param_1 + 0x108) = fVar19 * fVar8 + fVar14;
  *(float *)(param_1 + 0x10c) = fVar19 * fVar4 + fVar15;
  fVar17 = *(float *)(this + 0x40);
  fVar14 = *(float *)(this + 0x44);
  fVar15 = *(float *)(this + 0x48);
  fVar16 = *(float *)(this + 0x4c);
  *(float *)(param_1 + 0x10c) = fVar1 + fVar19;
  *(float *)(param_1 + 0x110) = fVar5 * fVar9 + fVar17;
  *(float *)(param_1 + 0x114) = fVar5 * fVar10 + fVar14;
  *(float *)(param_1 + 0x118) = fVar5 * fVar8 + fVar15;
  *(float *)(param_1 + 0x11c) = fVar5 * fVar4 + fVar16;
  *(float *)(param_1 + 0x11c) = fVar1 + fVar19;
  return;
}

