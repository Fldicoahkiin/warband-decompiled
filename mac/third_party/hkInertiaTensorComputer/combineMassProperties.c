// hkInertiaTensorComputer::combineMassProperties(hkArrayBase<hkMassElement> const&, hkMassProperties&)  macOS 0x100731b00

undefined8 FUN_100731b00(long *param_1,float *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  float *pfVar4;
  int iVar5;
  long lVar6;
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  uVar3 = 1;
  if (0 < (int)param_1[1]) {
    pfVar4 = (float *)(*param_1 + 0x80);
    fVar12 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    iVar5 = 0;
    fVar7 = 0.0;
    fVar9 = 0.0;
    do {
      fVar10 = pfVar4[-0x1c];
      fVar17 = pfVar4[-0x1b];
      fVar8 = pfVar4[-0x1a];
      fVar11 = (float)((ulong)*(undefined8 *)(pfVar4 + -0x20) >> 0x20);
      fVar12 = fVar11 * (*pfVar4 + fVar8 * pfVar4[-4] + fVar17 * pfVar4[-8] + fVar10 * pfVar4[-0xc])
               + fVar12;
      fVar14 = fVar11 * (pfVar4[1] +
                        fVar8 * pfVar4[-3] + fVar17 * pfVar4[-7] + fVar10 * pfVar4[-0xb]) + fVar14;
      fVar15 = fVar11 * (pfVar4[2] + fVar8 * pfVar4[-2] + fVar17 * pfVar4[-6] + fVar10 * pfVar4[-10]
                        ) + fVar15;
      fVar16 = fVar11 * (pfVar4[3] + fVar8 * pfVar4[-1] + fVar17 * pfVar4[-5] + fVar10 * pfVar4[-9])
               + fVar16;
      fVar7 = fVar7 + (float)*(undefined8 *)(pfVar4 + -0x20);
      fVar9 = fVar9 + fVar11;
      pfVar4 = pfVar4 + 0x24;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[1]);
    if (0.0 < fVar9) {
      fVar10 = 1.0 / fVar9;
      param_2[4] = fVar12 * fVar10;
      param_2[5] = fVar14 * fVar10;
      param_2[6] = fVar15 * fVar10;
      param_2[7] = fVar16 * fVar10;
      param_2[1] = fVar9;
      *param_2 = fVar7;
      param_2[0x12] = 0.0;
      param_2[0x13] = 0.0;
      param_2[0x10] = 0.0;
      param_2[0x11] = 0.0;
      param_2[0xe] = 0.0;
      param_2[0xf] = 0.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      param_2[8] = 0.0;
      param_2[9] = 0.0;
      uVar3 = 0;
      if (0 < (int)param_1[1]) {
        lVar6 = 0x50;
        iVar5 = 0;
        do {
          lVar2 = *param_1;
          puVar1 = (undefined8 *)(lVar2 + -0x30 + lVar6);
          local_68 = *puVar1;
          uStack_60 = puVar1[1];
          puVar1 = (undefined8 *)(lVar2 + -0x20 + lVar6);
          local_58 = *puVar1;
          uStack_50 = puVar1[1];
          pfVar4 = (float *)(lVar2 + -0x10 + lVar6);
          local_48 = *pfVar4;
          fStack_44 = pfVar4[1];
          fStack_40 = pfVar4[2];
          fStack_3c = pfVar4[3];
          FUN_1007ffea0(&local_68,lVar2 + lVar6);
          lVar2 = *param_1;
          fVar7 = *(float *)(lVar2 + -0x4c + lVar6);
          fVar9 = *(float *)(lVar2 + -0x40 + lVar6);
          fVar16 = *(float *)(lVar2 + -0x3c + lVar6);
          fVar17 = *(float *)(lVar2 + -0x38 + lVar6);
          fVar11 = (*(float *)(lVar2 + 0x20 + lVar6) * fVar17 +
                    *(float *)(lVar2 + 0x10 + lVar6) * fVar16 + *(float *)(lVar2 + lVar6) * fVar9 +
                   *(float *)(lVar2 + 0x30 + lVar6)) - fVar12 * fVar10;
          fVar8 = (*(float *)(lVar2 + 0x24 + lVar6) * fVar17 +
                   *(float *)(lVar2 + 0x14 + lVar6) * fVar16 + *(float *)(lVar2 + 4 + lVar6) * fVar9
                  + *(float *)(lVar2 + 0x34 + lVar6)) - fVar14 * fVar10;
          fVar13 = (*(float *)(lVar2 + 0x28 + lVar6) * fVar17 +
                    *(float *)(lVar2 + 0x18 + lVar6) * fVar16 +
                    *(float *)(lVar2 + 8 + lVar6) * fVar9 + *(float *)(lVar2 + 0x38 + lVar6)) -
                   fVar15 * fVar10;
          fVar17 = -fVar7;
          fVar9 = fVar17 * fVar11 * fVar8;
          fVar16 = fVar17 * fVar8 * fVar13;
          fVar17 = fVar17 * fVar13 * fVar11;
          local_68 = CONCAT44(fVar9 + local_68._4_4_,
                              fVar7 * (fVar8 * fVar8 + fVar13 * fVar13) + (float)local_68);
          uStack_60 = CONCAT44(uStack_60._4_4_ + 0.0,fVar17 + (float)uStack_60);
          local_58 = CONCAT44(fVar7 * (fVar13 * fVar13 + fVar11 * fVar11) + local_58._4_4_,
                              fVar9 + (float)local_58);
          uStack_50 = CONCAT44(uStack_50._4_4_ + 0.0,fVar16 + (float)uStack_50);
          local_48 = fVar17 + local_48;
          fStack_44 = fVar16 + fStack_44;
          fStack_40 = fVar7 * (fVar11 * fVar11 + fVar8 * fVar8) + fStack_40;
          fStack_3c = fStack_3c + 0.0;
          FUN_100800800(param_2 + 8,&local_68);
          lVar6 = lVar6 + 0x90;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_1[1]);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

