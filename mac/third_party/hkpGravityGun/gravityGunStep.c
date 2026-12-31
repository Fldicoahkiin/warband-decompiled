// hkpGravityGun::gravityGunStep(float, hkTransformf const&, hkpRigidBody const*)  macOS 0x100827230

void FUN_100827230(float param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (0 < *(int *)(param_2 + 0x38)) {
    param_1 = 0.4 / param_1;
    lVar7 = 0;
    do {
      iVar6 = (int)lVar7;
      local_48 = (float)iVar6 * *(float *)(param_2 + 0x70) + *(float *)(param_2 + 0x60);
      fStack_44 = (float)iVar6 * *(float *)(param_2 + 0x74) + *(float *)(param_2 + 100);
      fStack_40 = (float)iVar6 * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x68);
      fStack_3c = (float)iVar6 * *(float *)(param_2 + 0x7c) + *(float *)(param_2 + 0x6c);
      FUN_1007faba0(&local_58,param_3,&local_48);
      lVar1 = *(long *)(*(long *)(param_2 + 0x30) + lVar7 * 8);
      fVar8 = (*(float *)(param_4 + 0x230) - *(float *)(lVar1 + 0x230)) * 0.8 +
              *(float *)(lVar1 + 0x230) + (local_58 - *(float *)(lVar1 + 0x1c0)) * param_1;
      fVar10 = (*(float *)(param_4 + 0x234) - *(float *)(lVar1 + 0x234)) * 0.8 +
               *(float *)(lVar1 + 0x234) + (local_54 - *(float *)(lVar1 + 0x1c4)) * param_1;
      fVar11 = (*(float *)(param_4 + 0x238) - *(float *)(lVar1 + 0x238)) * 0.8 +
               *(float *)(lVar1 + 0x238) + (local_50 - *(float *)(lVar1 + 0x1c8)) * param_1;
      fVar12 = (*(float *)(param_4 + 0x23c) - *(float *)(lVar1 + 0x23c)) * 0.8 +
               *(float *)(lVar1 + 0x23c) + (local_4c - *(float *)(lVar1 + 0x1cc)) * param_1;
      _local_68 = CONCAT44(fVar10,fVar8);
      _fStack_60 = CONCAT44(fVar12,fVar11);
      fVar13 = fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8;
      fVar4 = 0.0;
      if (0.0 < fVar13) {
        fVar9 = fVar13 * 0.5;
        fVar4 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
        fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar9 * fVar4;
        fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar9 * fVar4;
        fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar9 * fVar4;
      }
      _local_78 = CONCAT44(fVar4 * fVar10,fVar4 * fVar8);
      _fStack_70 = CONCAT44(fVar4 * fVar12,fVar4 * fVar11);
      uVar2 = FUN_1007f1350(*(undefined1 *)(lVar1 + 0x21a));
      fVar8 = 0.0;
      if (uVar2 != 0) {
        fVar8 = (float)((uint)uVar2 * 0x1000 + 0x3b800000);
      }
      if (fVar8 <= fVar13 * fVar4) {
        fVar8 = fVar8 + -0.01;
        _local_78 = CONCAT44(fVar8 * fStack_74,fVar8 * local_78);
        _fStack_70 = CONCAT44(fVar8 * fStack_6c,fVar8 * fStack_70);
        FUN_1007c2f90(lVar1);
        lVar3 = *(long *)(lVar1 + 0x150);
        pfVar5 = &local_78;
      }
      else {
        FUN_1007c2f90(lVar1);
        lVar3 = *(long *)(lVar1 + 0x150);
        pfVar5 = &local_68;
      }
      (**(code **)(lVar3 + 0xa0))(lVar1 + 0x150,pfVar5);
      local_88 = *(float *)(lVar1 + 0x240) * 0.8;
      local_84 = *(float *)(lVar1 + 0x244) * 0.8;
      local_80 = *(float *)(lVar1 + 0x248) * 0.8;
      local_7c = *(float *)(lVar1 + 0x24c) * 0.8;
      if (1.0 < local_80 * local_80 + local_84 * local_84 + local_88 * local_88) {
        FUN_1007c2f90(lVar1);
        (**(code **)(*(long *)(lVar1 + 0x150) + 0xa8))(lVar1 + 0x150,&local_88);
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < *(int *)(param_2 + 0x38));
  }
  return;
}

