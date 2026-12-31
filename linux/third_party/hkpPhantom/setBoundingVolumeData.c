// hkpPhantom::setBoundingVolumeData(hkAabb const&)  Linux 0x12933c0

/* hkpPhantom::setBoundingVolumeData(hkAabb const&) */

void __thiscall hkpPhantom::setBoundingVolumeData(hkpPhantom *this,hkAabb *param_1)

{
  long lVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  float fVar8;
  float fVar9;
  undefined1 auVar7 [16];
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  auVar7 = hkAabbUtil::hkAabbUint32MaxVal;
  lVar1 = *(long *)(*(long *)(this + 0x10) + 0xb8);
  auVar11._0_4_ = (*(float *)param_1 + *(float *)(lVar1 + 0x30)) * *(float *)(lVar1 + 0x50);
  auVar11._4_4_ = (*(float *)(param_1 + 4) + *(float *)(lVar1 + 0x34)) * *(float *)(lVar1 + 0x54);
  auVar11._8_4_ = (*(float *)(param_1 + 8) + *(float *)(lVar1 + 0x38)) * *(float *)(lVar1 + 0x58);
  auVar11._12_4_ = (*(float *)(param_1 + 0xc) + *(float *)(lVar1 + 0x3c)) * *(float *)(lVar1 + 0x5c)
  ;
  auVar12 = minps(auVar11,hkAabbUtil::hkAabbUint32MaxVal);
  auVar12 = maxps(auVar12,ZEXT816(0));
  fVar6 = auVar12._0_4_;
  fVar8 = auVar12._4_4_;
  fVar9 = auVar12._8_4_;
  fVar10 = auVar12._12_4_;
  auVar13._0_4_ = fVar6 - (float)(-(uint)((float)0x4f000000 <= fVar6) & 0x4f000000);
  auVar13._4_4_ = fVar8 - (float)(-(uint)((float)0x4f000000 <= fVar8) & 0x4f000000);
  auVar13._8_4_ = fVar9 - (float)(-(uint)((float)0x4f000000 <= fVar9) & 0x4f000000);
  auVar13._12_4_ = fVar10 - (float)(-(uint)((float)0x4f000000 <= fVar10) & 0x4f000000);
  auVar12 = maxps(auVar13,ZEXT816(0));
  *(uint *)(this + 0x50) =
       (int)auVar12._0_4_ + (uint)((float)0x4f000000 <= fVar6) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar6);
  *(uint *)(this + 0x54) =
       (int)auVar12._4_4_ + (uint)((float)0x4f000000 <= fVar8) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar8);
  *(uint *)(this + 0x58) =
       (int)auVar12._8_4_ + (uint)((float)0x4f000000 <= fVar9) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar9);
  *(uint *)(this + 0x5c) =
       (int)auVar12._12_4_ + (uint)((float)0x4f000000 <= fVar10) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar10);
  auVar12._0_4_ = (*(float *)(param_1 + 0x10) + *(float *)(lVar1 + 0x40)) * *(float *)(lVar1 + 0x50)
  ;
  auVar12._4_4_ = (*(float *)(param_1 + 0x14) + *(float *)(lVar1 + 0x44)) * *(float *)(lVar1 + 0x54)
  ;
  auVar12._8_4_ = (*(float *)(param_1 + 0x18) + *(float *)(lVar1 + 0x48)) * *(float *)(lVar1 + 0x58)
  ;
  auVar12._12_4_ =
       (*(float *)(param_1 + 0x1c) + *(float *)(lVar1 + 0x4c)) * *(float *)(lVar1 + 0x5c);
  auVar7 = minps(auVar12,auVar7);
  auVar7 = maxps(auVar7,ZEXT816(0));
  fVar6 = auVar7._0_4_;
  fVar8 = auVar7._4_4_;
  fVar9 = auVar7._8_4_;
  fVar10 = auVar7._12_4_;
  auVar7._0_4_ = fVar6 - (float)(-(uint)((float)0x4f000000 <= fVar6) & 0x4f000000);
  auVar7._4_4_ = fVar8 - (float)(-(uint)((float)0x4f000000 <= fVar8) & 0x4f000000);
  auVar7._8_4_ = fVar9 - (float)(-(uint)((float)0x4f000000 <= fVar9) & 0x4f000000);
  auVar7._12_4_ = fVar10 - (float)(-(uint)((float)0x4f000000 <= fVar10) & 0x4f000000);
  auVar7 = maxps(auVar7,ZEXT816(0));
  *(uint *)(this + 0x60) =
       (int)auVar7._0_4_ + (uint)((float)0x4f000000 <= fVar6) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar6);
  *(uint *)(this + 100) =
       (int)auVar7._4_4_ + (uint)((float)0x4f000000 <= fVar8) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar8);
  *(uint *)(this + 0x68) =
       (int)auVar7._8_4_ + (uint)((float)0x4f000000 <= fVar9) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar9);
  *(uint *)(this + 0x6c) =
       (int)auVar7._12_4_ + (uint)((float)0x4f000000 <= fVar10) * -0x80000000 |
       -(uint)(4.2949673e+09 <= fVar10);
  auVar7 = packssdw((undefined1  [16])0x0,(undefined1  [16])0x0);
  sVar2 = auVar7._0_2_;
  sVar3 = auVar7._2_2_;
  sVar4 = auVar7._4_2_;
  sVar5 = auVar7._6_2_;
  *(uint *)(this + 0x5c) =
       CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar7[6] - (0xff < sVar5),
                CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar7[4] - (0xff < sVar4),
                         CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar7[2] - (0xff < sVar3),
                                  (0 < sVar2) * (sVar2 < 0x100) * auVar7[0] - (0xff < sVar2))));
  auVar7 = packssdw(ZEXT116((byte)this[0x6f]) << 0x60,ZEXT116((byte)this[0x6f]) << 0x60);
  sVar2 = auVar7._0_2_;
  sVar3 = auVar7._2_2_;
  sVar4 = auVar7._4_2_;
  sVar5 = auVar7._6_2_;
  *(uint *)(this + 0x6c) =
       CONCAT13((0 < sVar5) * (sVar5 < 0x100) * auVar7[6] - (0xff < sVar5),
                CONCAT12((0 < sVar4) * (sVar4 < 0x100) * auVar7[4] - (0xff < sVar4),
                         CONCAT11((0 < sVar3) * (sVar3 < 0x100) * auVar7[2] - (0xff < sVar3),
                                  (0 < sVar2) * (sVar2 < 0x100) * auVar7[0] - (0xff < sVar2))));
  return;
}

