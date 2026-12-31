// hkpMotion::requestDeactivation()  Linux 0x1257600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpMotion::requestDeactivation() */

void __thiscall hkpMotion::requestDeactivation(hkpMotion *this)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x104) = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(this + 0x108) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(this + 0x10c) = 0x7f7fffee;
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(this + 0x118) = *(undefined4 *)(this + 0x58);
  *(undefined4 *)(this + 0x11c) = 0x7f7fffee;
  fVar5 = *(float *)(this + 0x90) * 116.36363 + (float)0x3f000000;
  fVar6 = *(float *)(this + 0x94) * 116.36363 + (float)0x3f000000;
  fVar7 = *(float *)(this + 0x98) * 116.36363 + (float)0x3f000000;
  fVar8 = *(float *)(this + 0x9c) * 116.36363 + (float)0x3f000000;
  auVar10._0_4_ = (-(uint)((float)0x4f000000 <= fVar5) ^ (int)fVar5) + 0x80;
  auVar10._4_4_ = (-(uint)((float)0x4f000000 <= fVar6) ^ (int)fVar6) + 0x80;
  auVar10._8_4_ = (-(uint)((float)0x4f000000 <= fVar7) ^ (int)fVar7) + 0x80;
  auVar10._12_4_ = (-(uint)((float)0x4f000000 <= fVar8) ^ (int)fVar8) + 0x80;
  auVar10 = packssdw(auVar10 & _DAT_014e3b80,auVar10 & _DAT_014e3b80);
  sVar1 = auVar10._0_2_;
  sVar2 = auVar10._2_2_;
  sVar3 = auVar10._4_2_;
  sVar4 = auVar10._6_2_;
  uVar9 = CONCAT13((0 < sVar4) * (sVar4 < 0x100) * auVar10[6] - (0xff < sVar4),
                   CONCAT12((0 < sVar3) * (sVar3 < 0x100) * auVar10[4] - (0xff < sVar3),
                            CONCAT11((0 < sVar2) * (sVar2 < 0x100) * auVar10[2] - (0xff < sVar2),
                                     (0 < sVar1) * (sVar1 < 0x100) * auVar10[0] - (0xff < sVar1))));
  *(undefined4 *)(this + 0x120) = uVar9;
  *(undefined4 *)(this + 0x124) = uVar9;
  *(ushort *)(this + 0xe) = *(ushort *)(this + 0xe) & 0xff80 | 6;
  *(ushort *)(this + 0x10) = *(ushort *)(this + 0x10) & 0xff80 | 6;
  return;
}

