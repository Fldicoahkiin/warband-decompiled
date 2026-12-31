// hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>  macOS 0x1000101f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>
   >::linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>
   >(hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape> const*, void const*, void const*,
   hkcdGsk::LinearCastInput const&, hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>*,
   hkSimdFloat32&, hkVector4f&) */

bool __thiscall
hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>::
linearCast<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>>
          (hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *this,
          RayCastShapeInterface *param_1,void *param_2,void *param_3,LinearCastInput *param_4,
          RayCastShapeInterface *param_5,hkSimdFloat32 *param_6,hkVector4f *param_7)

{
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  hkcdGskImpl<hkcdGskBase::RayCastShapeInterface<hkcdGsk_Vector4Shape>> *phVar10;
  float fVar11;
  int iVar12;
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
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_f0;
  undefined1 local_98 [16];
  undefined1 local_78 [8];
  float fStack_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_40 [2];
  int local_38 [2];
  
  fVar15 = *(float *)(param_4 + 0x18) * *(float *)(param_4 + 0x18) +
           *(float *)(param_4 + 0x14) * *(float *)(param_4 + 0x14) +
           *(float *)(param_4 + 0x10) * *(float *)(param_4 + 0x10);
  if (1.4210855e-14 <= fVar15) {
    fVar16 = fVar15 * 0.5;
    fVar15 = (float)(0x5f375a86U - ((int)fVar15 >> 1) & (int)fVar15 + 0x7f800000 >> 0x1f);
    fVar15 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
    fVar13 = fVar15 * 1.5 - fVar15 * fVar15 * fVar16 * fVar15;
    fVar15 = *(float *)(param_4 + 0x60);
    fVar2 = *(float *)(param_4 + 100);
    fVar20 = *(float *)param_4;
    fVar11 = *(float *)(param_4 + 4);
    fVar23 = *(float *)(param_4 + 8);
    fVar24 = *(float *)(param_4 + 0xc);
    uVar5 = (*(undefined8 **)param_2)[1];
    *(undefined8 *)(this + 0x20) = **(undefined8 **)param_2;
    *(undefined8 *)(this + 0x28) = uVar5;
    fVar26 = fVar20 - *(float *)(this + 0x20);
    fVar28 = fVar11 - *(float *)(this + 0x24);
    fVar29 = fVar23 - *(float *)(this + 0x28);
    *(float *)(this + 0xa0) = fVar26;
    *(float *)(this + 0xa4) = fVar28;
    *(float *)(this + 0xa8) = fVar29;
    *(float *)(this + 0xac) = fVar24 - *(float *)(this + 0x2c);
    fVar17 = fVar29 * fVar29 + fVar28 * fVar28 + fVar26 * fVar26;
    fVar18 = 0.0;
    if (0.0 < fVar17) {
      fVar18 = fVar17 * 0.5;
      fVar17 = (float)(0x5f375a86U - ((int)fVar17 >> 1) & (int)fVar17 + 0x7f800000 >> 0x1f);
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
      fVar17 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
      fVar18 = fVar17 * 1.5 - fVar17 * fVar17 * fVar18 * fVar17;
    }
    phVar1 = this + 0xa0;
    fVar26 = fVar26 * fVar18;
    fVar28 = fVar28 * fVar18;
    fVar29 = fVar29 * fVar18;
    fVar18 = (fVar24 - *(float *)(this + 0x2c)) * fVar18;
    local_38[0] = 0;
    local_40[0] = 1;
    local_58 = 0;
    uStack_50 = 0;
    local_98 = ZEXT416(0x28800000);
    fVar17 = 1e+07;
    local_f0 = 0.0;
    local_118 = 0;
    uStack_110 = 0;
    iVar6 = 0;
    do {
      iVar12 = local_38[0];
      if (fVar17 * fVar17 <= fVar2) break;
      local_68 = (undefined1  [16])0x0;
      _local_78 = (undefined1  [16])0x0;
      (**(code **)(*(long *)param_1 + 0x10))
                (param_1,param_2,phVar1,param_3,param_4 + 0x20,&local_58,local_68,local_78);
      fVar19 = (float)local_58 - (float)local_78._0_4_;
      local_58._4_4_ = local_58._4_4_ - (float)local_78._4_4_;
      local_58 = CONCAT44(local_58._4_4_,fVar19);
      fVar14 = (float)uStack_50 - fStack_70;
      uStack_50 = CONCAT44(uStack_50._4_4_,fVar14);
      *(undefined8 *)(this + (long)iVar12 * 0x10 + 0x20) = local_58;
      *(undefined8 *)(this + (long)iVar12 * 0x10 + 0x20 + 8) = uStack_50;
      if (iVar12 == 0) {
        fVar3 = *(float *)(this + 0xa0);
        fVar4 = *(float *)(this + 0xa4);
        fVar27 = *(float *)(this + 0xa8);
        iVar12 = 0;
      }
      else {
        lVar9 = (ulong)((int)(char)(&DAT_100af1b40)[iVar12] & 1) * 0x10;
        lVar8 = (ulong)((int)(char)(&DAT_100af1b40)[iVar12] & 2) * 0x10;
        fVar3 = *(float *)(this + 0xa0);
        fVar4 = *(float *)(this + 0xa4);
        fVar27 = *(float *)(this + 0xa8);
        fVar21 = (float)local_98._0_4_ + fVar4 * local_58._4_4_ + fVar3 * fVar19 + fVar14 * fVar27;
        if ((byte)((*(float *)(this + lVar8 + 0x28) * fVar27 +
                    *(float *)(this + lVar8 + 0x24) * fVar4 +
                    *(float *)(this + lVar8 + 0x20) * fVar3 < fVar21) << 2 |
                  (*(float *)(this + lVar9 + 0x28) * fVar27 +
                   *(float *)(this + lVar9 + 0x24) * fVar4 + *(float *)(this + lVar9 + 0x20) * fVar3
                  < fVar21) * '\x02' |
                  *(float *)(this + 0x28) * fVar27 +
                  *(float *)(this + 0x20) * fVar3 + fVar4 * *(float *)(this + 0x24) < fVar21) != 7)
        {
          iVar12 = iVar12 + -1;
        }
      }
      local_38[0] = iVar12 + 1;
      fVar14 = (fVar23 - (fVar29 * fVar15 + fVar14)) * fVar27 +
               (fVar11 - (fVar28 * fVar15 + local_58._4_4_)) * fVar4 +
               (fVar20 - (fVar15 * fVar26 + fVar19)) * fVar3;
      if (0.0 < fVar14) {
        fVar20 = fVar27 * *(float *)(param_4 + 0x18) +
                 fVar4 * *(float *)(param_4 + 0x14) + fVar3 * *(float *)(param_4 + 0x10);
        if (0.0 <= fVar20) {
          return false;
        }
        fVar11 = (float)((int)((int)fVar20 + 0x7f800000U ^ (uint)fVar20) >> 0x1f &
                        0x7f000000U - (int)fVar20);
        fVar11 = (2.0 - fVar20 * fVar11) * fVar11;
        fVar11 = (2.0 - fVar20 * fVar11) * fVar11;
        local_f0 = local_f0 - fVar14 * (2.0 - fVar20 * fVar11) * fVar11;
        if (1.0 <= local_f0) {
          return false;
        }
        fVar20 = *(float *)(param_4 + 0x10) * local_f0 + *(float *)param_4;
        fVar11 = *(float *)(param_4 + 0x14) * local_f0 + *(float *)(param_4 + 4);
        fVar23 = *(float *)(param_4 + 0x18) * local_f0 + *(float *)(param_4 + 8);
        fVar24 = *(float *)(param_4 + 0x1c) * local_f0 + *(float *)(param_4 + 0xc);
        local_118 = CONCAT44(fVar28,fVar26);
        uStack_110 = CONCAT44(fVar18,fVar29);
      }
      *(float *)(this + 0x60) = fVar20;
      *(float *)(this + 100) = fVar11;
      *(float *)(this + 0x68) = fVar23;
      *(float *)(this + 0x6c) = fVar24;
      iVar12 = FUN_100010ae0(this,local_38,local_40,phVar1,0);
      if (iVar12 != 0) break;
      auVar25 = *(undefined1 (*) [16])phVar1 ^ _DAT_100af1a40;
      *(undefined1 (*) [16])phVar1 = auVar25;
      fVar14 = auVar25._0_4_;
      fVar19 = auVar25._4_4_;
      fVar21 = auVar25._8_4_;
      fVar26 = fVar21 * fVar21 + fVar19 * fVar19 + fVar14 * fVar14;
      fVar18 = 0.0;
      if (0.0 < fVar26) {
        fVar28 = fVar26 * 0.5;
        fVar18 = (float)(0x5f375a86U - ((int)fVar26 >> 1) & (int)fVar26 + 0x7f800000 >> 0x1f);
        fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar28 * fVar18;
        fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar28 * fVar18;
        fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar28 * fVar18;
      }
      fVar26 = fVar18 * fVar14;
      fVar28 = fVar18 * fVar19;
      fVar29 = fVar18 * fVar21;
      fVar18 = fVar18 * auVar25._12_4_;
      if (0 < local_38[0]) {
        iVar12 = 0;
        phVar10 = this + 0x28;
        do {
          fVar22 = ABS((*(float *)(this + 0x68) - *(float *)phVar10) * fVar29 +
                       (*(float *)(this + 100) - *(float *)(phVar10 + -4)) * fVar28 +
                       (*(float *)(this + 0x60) - *(float *)(phVar10 + -8)) * fVar26);
          if (fVar22 <= fVar17) {
            fVar17 = fVar22;
          }
          phVar10 = phVar10 + 0x10;
          iVar12 = iVar12 + 1;
        } while (iVar12 < local_38[0]);
      }
      local_98._0_4_ = (float)local_98._0_4_ + (float)local_98._0_4_;
      local_98._4_4_ = 0;
    } while (((float)local_98._0_4_ <=
              (fVar21 - fVar27) * (fVar21 - fVar27) +
              (fVar19 - fVar4) * (fVar19 - fVar4) + (fVar14 - fVar3) * (fVar14 - fVar3)) ||
            (bVar7 = iVar6 < 2, iVar6 = iVar6 + 1, bVar7));
    if (*(float *)param_6 <= local_f0) {
      bVar7 = false;
    }
    else if ((fVar13 * 1.5 - fVar13 * fVar13 * fVar16 * fVar13) * 1.1920929e-07 <= 1.0 - local_f0) {
      *(float *)param_6 = local_f0;
      *(undefined8 *)param_7 = local_118;
      *(undefined8 *)(param_7 + 8) = uStack_110;
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  else {
    bVar7 = false;
  }
                    /* WARNING: Read-only address (ram,0x000100af1a40) is written */
  return bVar7;
}

