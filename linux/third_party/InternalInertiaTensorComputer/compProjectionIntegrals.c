// InternalInertiaTensorComputer::compProjectionIntegrals(hkVector4f const*)  Linux 0x13acd50

/* InternalInertiaTensorComputer::compProjectionIntegrals(hkVector4f const*) */

void __thiscall
InternalInertiaTensorComputer::compProjectionIntegrals
          (InternalInertiaTensorComputer *this,hkVector4f *param_1)

{
  int iVar1;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  iVar1 = *(int *)this;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  fVar4 = *(float *)(param_1 + 4);
  if (iVar1 == 0) {
    fVar19 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 8);
  }
  else if (iVar1 == 1) {
    fVar2 = *(float *)(param_1 + 0x10);
    fVar19 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 8);
  }
  else {
    fVar19 = *(float *)(param_1 + 0x10);
    fVar2 = *(float *)(param_1 + 0x14);
    fVar3 = fVar4;
    fVar4 = *(float *)param_1;
  }
  fVar5 = fVar3 * fVar3;
  fVar6 = fVar3 * fVar3;
  fVar7 = fVar3 * fVar3;
  fVar8 = fVar3 * fVar3;
  fVar41 = fVar19 * fVar19;
  fVar44 = fVar19 * fVar19;
  fVar47 = fVar19 * fVar19;
  fVar50 = fVar19 * fVar19;
  fVar15 = fVar2 - fVar3;
  fVar16 = fVar2 - fVar3;
  fVar17 = fVar2 - fVar3;
  fVar18 = fVar2 - fVar3;
  fVar9 = fVar4 * fVar4;
  fVar10 = fVar4 * fVar4;
  fVar11 = fVar4 * fVar4;
  fVar13 = fVar4 * fVar4;
  fVar34 = fVar2 * fVar2;
  fVar35 = fVar2 * fVar2;
  fVar36 = fVar2 * fVar2;
  fVar38 = fVar2 * fVar2;
  fVar20 = fVar19 * 2.0 * fVar4;
  fVar22 = fVar19 * 2.0 * fVar4;
  fVar23 = fVar19 * 2.0 * fVar4;
  fVar24 = fVar19 * 2.0 * fVar4;
  fVar25 = fVar5 * fVar3;
  fVar42 = fVar41 + fVar20 + fVar9 * 3.0;
  fVar45 = fVar44 + fVar22 + fVar10 * 3.0;
  fVar48 = fVar47 + fVar23 + fVar11 * 3.0;
  fVar51 = fVar50 + fVar24 + fVar13 * 3.0;
  fVar26 = fVar41 * 3.0 + fVar20 + fVar9;
  fVar28 = fVar44 * 3.0 + fVar22 + fVar10;
  fVar30 = fVar47 * 3.0 + fVar23 + fVar11;
  fVar32 = fVar50 * 3.0 + fVar24 + fVar13;
  fVar27 = (fVar42 * fVar3 + fVar26 * fVar2) * fVar15;
  fVar29 = (fVar45 * fVar3 + fVar28 * fVar2) * fVar16;
  fVar31 = (fVar48 * fVar3 + fVar30 * fVar2) * fVar17;
  fVar33 = (fVar51 * fVar3 + fVar32 * fVar2) * fVar18;
  fVar55 = fVar15 * (fVar19 + fVar4);
  fVar56 = fVar16 * (fVar19 + fVar4);
  fVar57 = fVar17 * (fVar19 + fVar4);
  fVar58 = fVar18 * (fVar19 + fVar4);
  *(float *)(this + 0x10) = fVar55;
  *(float *)(this + 0x14) = fVar56;
  *(float *)(this + 0x18) = fVar57;
  *(float *)(this + 0x1c) = fVar58;
  fVar20 = (fVar19 + fVar4) * fVar19 + fVar9;
  fVar22 = fVar19 * fVar20 + fVar9 * fVar4;
  fVar20 = fVar20 * fVar15;
  fVar23 = fVar22 * fVar16;
  fVar12 = (fVar19 * fVar22 + fVar9 * fVar9) * fVar17;
  *(float *)(this + 0x50) = fVar20;
  *(float *)(this + 0x54) = fVar23;
  *(float *)(this + 0x58) = fVar12;
  *(float *)(this + 0x5c) = fVar18 * 2.0;
  fVar22 = (fVar2 + fVar3) * fVar2 + fVar5;
  fVar21 = fVar2 * fVar22 + fVar25;
  fVar22 = fVar22 * (fVar19 - fVar4);
  fVar24 = fVar21 * (fVar19 - fVar4);
  fVar21 = (fVar2 * fVar21 + fVar5 * fVar5) * (fVar19 - fVar4);
  fVar14 = (fVar19 - fVar4) * 2.0;
  *(float *)(this + 0x60) = fVar22;
  *(float *)(this + 100) = fVar24;
  *(float *)(this + 0x68) = fVar21;
  *(float *)(this + 0x6c) = fVar14;
  fVar5 = ((fVar34 * fVar2 * 4.0 + fVar34 * 3.0 * fVar3 + fVar2 * 2.0 * fVar5 + fVar25) * fVar19 +
          (fVar34 * 2.0 * fVar3 + fVar34 * fVar2 + fVar2 * 3.0 * fVar5 + fVar25 * 4.0) * fVar4) *
          (fVar19 - fVar4);
  fVar6 = ((fVar35 * fVar2 * 4.0 + fVar35 * 3.0 * fVar3 + fVar2 * 2.0 * fVar6 + fVar6 * fVar3) *
           fVar19 + (fVar35 * 2.0 * fVar3 + fVar35 * fVar2 + fVar2 * 3.0 * fVar6 +
                    fVar6 * fVar3 * 4.0) * fVar4) * (fVar19 - fVar4);
  fVar7 = ((fVar36 * fVar2 * 4.0 + fVar36 * 3.0 * fVar3 + fVar2 * 2.0 * fVar7 + fVar7 * fVar3) *
           fVar19 + (fVar36 * 2.0 * fVar3 + fVar36 * fVar2 + fVar2 * 3.0 * fVar7 +
                    fVar7 * fVar3 * 4.0) * fVar4) * (fVar19 - fVar4);
  fVar8 = ((fVar38 * fVar2 * 4.0 + fVar38 * 3.0 * fVar3 + fVar2 * 2.0 * fVar8 + fVar8 * fVar3) *
           fVar19 + (fVar38 * 2.0 * fVar3 + fVar38 * fVar2 + fVar2 * 3.0 * fVar8 +
                    fVar8 * fVar3 * 4.0) * fVar4) * (fVar19 - fVar4);
  *(float *)(this + 0x20) = fVar27;
  *(float *)(this + 0x24) = fVar29;
  *(float *)(this + 0x28) = fVar31;
  *(float *)(this + 0x2c) = fVar33;
  *(float *)(this + 0x40) = fVar5;
  *(float *)(this + 0x44) = fVar6;
  *(float *)(this + 0x48) = fVar7;
  *(float *)(this + 0x4c) = fVar8;
  fVar15 = fVar15 * ((fVar19 * fVar42 + fVar9 * fVar4 * 4.0) * fVar3 +
                    fVar2 * (fVar41 * fVar19 * 4.0 + fVar4 * fVar26));
  fVar16 = fVar16 * ((fVar19 * fVar45 + fVar10 * fVar4 * 4.0) * fVar3 +
                    fVar2 * (fVar44 * fVar19 * 4.0 + fVar4 * fVar28));
  fVar17 = fVar17 * ((fVar19 * fVar48 + fVar11 * fVar4 * 4.0) * fVar3 +
                    fVar2 * (fVar47 * fVar19 * 4.0 + fVar4 * fVar30));
  fVar19 = fVar18 * ((fVar19 * fVar51 + fVar13 * fVar4 * 4.0) * fVar3 +
                    fVar2 * (fVar50 * fVar19 * 4.0 + fVar4 * fVar32));
  *(float *)(this + 0x30) = fVar15;
  *(float *)(this + 0x34) = fVar16;
  *(float *)(this + 0x38) = fVar17;
  *(float *)(this + 0x3c) = fVar19;
  fVar4 = *(float *)(param_1 + 0x14);
  if (iVar1 == 0) {
    fVar2 = *(float *)(param_1 + 0x24);
    fVar3 = *(float *)(param_1 + 0x28);
    fVar9 = *(float *)(param_1 + 0x18);
  }
  else if (iVar1 == 1) {
    fVar3 = *(float *)(param_1 + 0x20);
    fVar2 = *(float *)(param_1 + 0x28);
    fVar9 = *(float *)(param_1 + 0x10);
    fVar4 = *(float *)(param_1 + 0x18);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x24);
    fVar9 = fVar4;
    fVar4 = *(float *)(param_1 + 0x10);
  }
  fVar35 = fVar4 * fVar4;
  fVar36 = fVar4 * fVar4;
  fVar38 = fVar4 * fVar4;
  fVar41 = fVar4 * fVar4;
  fVar28 = fVar9 * fVar9;
  fVar30 = fVar9 * fVar9;
  fVar32 = fVar9 * fVar9;
  fVar34 = fVar9 * fVar9;
  fVar42 = fVar3 - fVar9;
  fVar45 = fVar3 - fVar9;
  fVar47 = fVar3 - fVar9;
  fVar48 = fVar3 - fVar9;
  fVar50 = fVar3 * fVar3;
  fVar51 = fVar3 * fVar3;
  fVar37 = fVar3 * fVar3;
  fVar39 = fVar3 * fVar3;
  fVar43 = fVar2 * fVar2;
  fVar46 = fVar2 * fVar2;
  fVar49 = fVar2 * fVar2;
  fVar52 = fVar2 * fVar2;
  fVar10 = fVar28 * fVar9;
  fVar11 = fVar2 * 2.0 * fVar4;
  fVar13 = fVar2 * 2.0 * fVar4;
  fVar25 = fVar2 * 2.0 * fVar4;
  fVar26 = fVar2 * 2.0 * fVar4;
  fVar59 = fVar35 * 3.0 + fVar43 + fVar11;
  fVar60 = fVar36 * 3.0 + fVar46 + fVar13;
  fVar61 = fVar38 * 3.0 + fVar49 + fVar25;
  fVar62 = fVar41 * 3.0 + fVar52 + fVar26;
  fVar11 = fVar43 * 3.0 + fVar11 + fVar35;
  fVar13 = fVar46 * 3.0 + fVar13 + fVar36;
  fVar25 = fVar49 * 3.0 + fVar25 + fVar38;
  fVar26 = fVar52 * 3.0 + fVar26 + fVar41;
  fVar55 = fVar55 + fVar42 * (fVar2 + fVar4);
  fVar56 = fVar56 + fVar45 * (fVar2 + fVar4);
  fVar57 = fVar57 + fVar47 * (fVar2 + fVar4);
  fVar58 = fVar58 + fVar48 * (fVar2 + fVar4);
  fVar53 = (fVar2 + fVar4) * fVar2 + fVar35;
  *(float *)(this + 0x10) = fVar55;
  *(float *)(this + 0x14) = fVar56;
  *(float *)(this + 0x18) = fVar57;
  *(float *)(this + 0x1c) = fVar58;
  fVar44 = fVar2 * fVar53 + fVar35 * fVar4;
  fVar20 = fVar53 * fVar42 + fVar20;
  fVar23 = fVar44 * fVar45 + fVar23;
  fVar12 = (fVar2 * fVar44 + fVar35 * fVar35) * fVar47 + fVar12;
  fVar44 = fVar48 * 2.0 + fVar18 * 2.0;
  fVar18 = (fVar3 + fVar9) * fVar3 + fVar28;
  *(float *)(this + 0x50) = fVar20;
  *(float *)(this + 0x54) = fVar23;
  *(float *)(this + 0x58) = fVar12;
  *(float *)(this + 0x5c) = fVar44;
  fVar5 = ((fVar50 * fVar3 * 4.0 + fVar50 * 3.0 * fVar9 + fVar3 * 2.0 * fVar28 + fVar10) * fVar2 +
          (fVar50 * 2.0 * fVar9 + fVar50 * fVar3 + fVar3 * 3.0 * fVar28 + fVar10 * 4.0) * fVar4) *
          (fVar2 - fVar4) + fVar5;
  fVar6 = ((fVar51 * fVar3 * 4.0 + fVar51 * 3.0 * fVar9 + fVar3 * 2.0 * fVar30 + fVar30 * fVar9) *
           fVar2 + (fVar51 * 2.0 * fVar9 + fVar51 * fVar3 + fVar3 * 3.0 * fVar30 +
                   fVar30 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar6;
  fVar7 = ((fVar37 * fVar3 * 4.0 + fVar37 * 3.0 * fVar9 + fVar3 * 2.0 * fVar32 + fVar32 * fVar9) *
           fVar2 + (fVar37 * 2.0 * fVar9 + fVar37 * fVar3 + fVar3 * 3.0 * fVar32 +
                   fVar32 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar7;
  fVar8 = ((fVar39 * fVar3 * 4.0 + fVar39 * 3.0 * fVar9 + fVar3 * 2.0 * fVar34 + fVar34 * fVar9) *
           fVar2 + (fVar39 * 2.0 * fVar9 + fVar39 * fVar3 + fVar3 * 3.0 * fVar34 +
                   fVar34 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar8;
  fVar10 = fVar3 * fVar18 + fVar10;
  *(float *)(this + 0x40) = fVar5;
  *(float *)(this + 0x44) = fVar6;
  *(float *)(this + 0x48) = fVar7;
  *(float *)(this + 0x4c) = fVar8;
  fVar22 = fVar18 * (fVar2 - fVar4) + fVar22;
  fVar24 = fVar10 * (fVar2 - fVar4) + fVar24;
  fVar21 = (fVar3 * fVar10 + fVar28 * fVar28) * (fVar2 - fVar4) + fVar21;
  fVar14 = (fVar2 - fVar4) * 2.0 + fVar14;
  *(float *)(this + 0x60) = fVar22;
  *(float *)(this + 100) = fVar24;
  *(float *)(this + 0x68) = fVar21;
  *(float *)(this + 0x6c) = fVar14;
  fVar27 = (fVar3 * fVar11 + fVar59 * fVar9) * fVar42 + fVar27;
  fVar29 = (fVar3 * fVar13 + fVar60 * fVar9) * fVar45 + fVar29;
  fVar31 = (fVar3 * fVar25 + fVar61 * fVar9) * fVar47 + fVar31;
  fVar33 = (fVar3 * fVar26 + fVar62 * fVar9) * fVar48 + fVar33;
  fVar15 = fVar15 + fVar42 * ((fVar59 * fVar2 + fVar35 * fVar4 * 4.0) * fVar9 +
                             fVar3 * (fVar43 * fVar2 * 4.0 + fVar4 * fVar11));
  fVar16 = fVar16 + fVar45 * ((fVar60 * fVar2 + fVar36 * fVar4 * 4.0) * fVar9 +
                             fVar3 * (fVar46 * fVar2 * 4.0 + fVar4 * fVar13));
  fVar17 = fVar17 + fVar47 * ((fVar61 * fVar2 + fVar38 * fVar4 * 4.0) * fVar9 +
                             fVar3 * (fVar49 * fVar2 * 4.0 + fVar4 * fVar25));
  fVar19 = fVar19 + fVar48 * ((fVar62 * fVar2 + fVar41 * fVar4 * 4.0) * fVar9 +
                             fVar3 * (fVar52 * fVar2 * 4.0 + fVar4 * fVar26));
  *(float *)(this + 0x20) = fVar27;
  *(float *)(this + 0x24) = fVar29;
  *(float *)(this + 0x28) = fVar31;
  *(float *)(this + 0x2c) = fVar33;
  *(float *)(this + 0x30) = fVar15;
  *(float *)(this + 0x34) = fVar16;
  *(float *)(this + 0x38) = fVar17;
  *(float *)(this + 0x3c) = fVar19;
  fVar4 = *(float *)(param_1 + 0x28);
  if (iVar1 == 0) {
    fVar2 = *(float *)(param_1 + 4);
    fVar3 = *(float *)(param_1 + 8);
    fVar9 = fVar4;
    fVar4 = *(float *)(param_1 + 0x24);
  }
  else if (iVar1 == 1) {
    fVar3 = *(float *)param_1;
    fVar2 = *(float *)(param_1 + 8);
    fVar9 = *(float *)(param_1 + 0x20);
  }
  else {
    fVar2 = *(float *)param_1;
    fVar3 = *(float *)(param_1 + 4);
    fVar9 = *(float *)(param_1 + 0x24);
    fVar4 = *(float *)(param_1 + 0x20);
  }
  fVar59 = fVar4 * fVar4;
  fVar61 = fVar4 * fVar4;
  fVar62 = fVar4 * fVar4;
  fVar40 = fVar4 * fVar4;
  fVar35 = fVar3 - fVar9;
  fVar36 = fVar3 - fVar9;
  fVar38 = fVar3 - fVar9;
  fVar41 = fVar3 - fVar9;
  fVar43 = fVar9 * fVar9;
  fVar49 = fVar9 * fVar9;
  fVar52 = fVar9 * fVar9;
  fVar53 = fVar9 * fVar9;
  fVar50 = fVar3 * fVar3;
  fVar51 = fVar3 * fVar3;
  fVar37 = fVar3 * fVar3;
  fVar39 = fVar3 * fVar3;
  fVar42 = fVar2 * fVar2;
  fVar45 = fVar2 * fVar2;
  fVar47 = fVar2 * fVar2;
  fVar48 = fVar2 * fVar2;
  fVar10 = fVar43 * fVar9;
  fVar13 = fVar2 * 2.0 * fVar4;
  fVar18 = fVar2 * 2.0 * fVar4;
  fVar30 = fVar2 * 2.0 * fVar4;
  fVar34 = fVar2 * 2.0 * fVar4;
  fVar54 = (fVar2 + fVar4) * fVar2 + fVar59;
  fVar11 = fVar42 * 3.0 + fVar13 + fVar59;
  fVar25 = fVar45 * 3.0 + fVar18 + fVar61;
  fVar28 = fVar47 * 3.0 + fVar30 + fVar62;
  fVar32 = fVar48 * 3.0 + fVar34 + fVar40;
  fVar13 = fVar59 * 3.0 + fVar42 + fVar13;
  fVar26 = fVar61 * 3.0 + fVar45 + fVar18;
  fVar30 = fVar62 * 3.0 + fVar47 + fVar30;
  fVar34 = fVar40 * 3.0 + fVar48 + fVar34;
  fVar18 = fVar2 * fVar54 + fVar59 * fVar4;
  fVar60 = (fVar3 + fVar9) * fVar3 + fVar43;
  fVar46 = fVar3 * fVar60 + fVar10;
  *(float *)(this + 0x10) = (fVar35 * (fVar2 + fVar4) + fVar55) * (float)0x3f000000;
  *(float *)(this + 0x14) = (fVar36 * (fVar2 + fVar4) + fVar56) * (float)0x3f000000;
  *(float *)(this + 0x18) = (fVar38 * (fVar2 + fVar4) + fVar57) * (float)0x3f000000;
  *(float *)(this + 0x1c) = (fVar41 * (fVar2 + fVar4) + fVar58) * (float)0x3f000000;
  *(float *)(this + 0x50) = (fVar54 * fVar35 + fVar20) * 0.16666667;
  *(float *)(this + 0x54) = (fVar18 * fVar36 + fVar23) * 0.083333336;
  *(float *)(this + 0x58) = ((fVar2 * fVar18 + fVar59 * fVar59) * fVar38 + fVar12) * 0.05;
  *(float *)(this + 0x5c) = (fVar41 * 2.0 + fVar44) * 2.0;
  *(float *)(this + 0x60) = (fVar60 * (fVar2 - fVar4) + fVar22) * -0.16666667;
  *(float *)(this + 100) = (fVar46 * (fVar2 - fVar4) + fVar24) * -0.083333336;
  *(float *)(this + 0x68) = ((fVar3 * fVar46 + fVar43 * fVar43) * (fVar2 - fVar4) + fVar21) * -0.05;
  *(float *)(this + 0x6c) = ((fVar2 - fVar4) * 2.0 + fVar14) * -2.0;
  *(float *)(this + 0x20) = ((fVar11 * fVar3 + fVar13 * fVar9) * fVar35 + fVar27) * 0.041666668;
  *(float *)(this + 0x24) = ((fVar25 * fVar3 + fVar26 * fVar9) * fVar36 + fVar29) * 0.041666668;
  *(float *)(this + 0x28) = ((fVar28 * fVar3 + fVar30 * fVar9) * fVar38 + fVar31) * 0.041666668;
  *(float *)(this + 0x2c) = ((fVar32 * fVar3 + fVar34 * fVar9) * fVar41 + fVar33) * 0.041666668;
  *(float *)(this + 0x30) =
       (((fVar11 * fVar4 + fVar42 * fVar2 * 4.0) * fVar3 +
        fVar9 * (fVar59 * fVar4 * 4.0 + fVar13 * fVar2)) * fVar35 + fVar15) * 0.016666668;
  *(float *)(this + 0x34) =
       (((fVar25 * fVar4 + fVar45 * fVar2 * 4.0) * fVar3 +
        fVar9 * (fVar61 * fVar4 * 4.0 + fVar26 * fVar2)) * fVar36 + fVar16) * 0.016666668;
  *(float *)(this + 0x38) =
       (((fVar28 * fVar4 + fVar47 * fVar2 * 4.0) * fVar3 +
        fVar9 * (fVar62 * fVar4 * 4.0 + fVar30 * fVar2)) * fVar38 + fVar17) * 0.016666668;
  *(float *)(this + 0x3c) =
       (((fVar32 * fVar4 + fVar48 * fVar2 * 4.0) * fVar3 +
        fVar9 * (fVar40 * fVar4 * 4.0 + fVar34 * fVar2)) * fVar41 + fVar19) * 0.016666668;
  *(float *)(this + 0x40) =
       (((fVar50 * fVar3 * 4.0 + fVar50 * 3.0 * fVar9 + fVar3 * 2.0 * fVar43 + fVar10) * fVar2 +
        (fVar50 * 2.0 * fVar9 + fVar50 * fVar3 + fVar3 * 3.0 * fVar43 + fVar10 * 4.0) * fVar4) *
        (fVar2 - fVar4) + fVar5) * -0.016666668;
  *(float *)(this + 0x44) =
       (((fVar51 * fVar3 * 4.0 + fVar51 * 3.0 * fVar9 + fVar3 * 2.0 * fVar49 + fVar49 * fVar9) *
         fVar2 + (fVar51 * 2.0 * fVar9 + fVar51 * fVar3 + fVar3 * 3.0 * fVar49 +
                 fVar49 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar6) * -0.016666668;
  *(float *)(this + 0x48) =
       (((fVar37 * fVar3 * 4.0 + fVar37 * 3.0 * fVar9 + fVar3 * 2.0 * fVar52 + fVar52 * fVar9) *
         fVar2 + (fVar37 * 2.0 * fVar9 + fVar37 * fVar3 + fVar3 * 3.0 * fVar52 +
                 fVar52 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar7) * -0.016666668;
  *(float *)(this + 0x4c) =
       (((fVar39 * fVar3 * 4.0 + fVar39 * 3.0 * fVar9 + fVar3 * 2.0 * fVar53 + fVar53 * fVar9) *
         fVar2 + (fVar39 * 2.0 * fVar9 + fVar39 * fVar3 + fVar3 * 3.0 * fVar53 +
                 fVar53 * fVar9 * 4.0) * fVar4) * (fVar2 - fVar4) + fVar8) * -0.016666668;
  return;
}

