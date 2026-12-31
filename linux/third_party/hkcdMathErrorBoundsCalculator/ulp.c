// hkcdMathErrorBoundsCalculator::ulp(hkVector4d const&, hkVector4d&)  Linux 0x1133bd0

/* hkcdMathErrorBoundsCalculator::ulp(hkVector4d const&, hkVector4d&) */

void hkcdMathErrorBoundsCalculator::ulp(hkVector4d *param_1,hkVector4d *param_2)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  int iVar5;
  int iVar6;
  undefined1 auVar4 [16];
  int iVar8;
  int iVar9;
  undefined1 auVar7 [16];
  ulong local_30;
  ulong uStack_28;
  
  local_30 = SUB168(*(undefined1 (*) [16])(param_1 + 0x10),0);
  uStack_28 = SUB168(*(undefined1 (*) [16])(param_1 + 0x10),8);
  uVar2 = (*(ulong *)param_1 & 0x7ff0000000000000) + 0xfcc0000000000000;
  uVar3 = (*(ulong *)(param_1 + 8) & 0x7ff0000000000000) + 0xfcc0000000000000;
  auVar1._0_8_ = (local_30 & 0x7ff0000000000000) + 0xfcc0000000000000;
  auVar1._8_8_ = (uStack_28 & 0x7ff0000000000000) + 0xfcc0000000000000;
  iVar5 = (int)((long)uVar2 >> 0x3f);
  iVar6 = (int)((long)uVar3 >> 0x3f);
  iVar8 = (int)(auVar1._0_8_ >> 0x3f);
  iVar9 = (int)(auVar1._8_8_ >> 0x3f);
  auVar7._4_4_ = iVar6;
  auVar7._0_4_ = iVar5;
  auVar7._8_4_ = iVar6;
  auVar7._12_4_ = iVar6;
  auVar4._4_4_ = iVar8;
  auVar4._0_4_ = iVar8;
  auVar4._8_4_ = iVar9;
  auVar4._12_4_ = iVar9;
  *(ulong *)param_2 = ~CONCAT44(iVar5,iVar5) & uVar2;
  *(ulong *)(param_2 + 8) = ~auVar7._8_8_ & uVar3;
  local_30 = SUB168(~auVar4 & auVar1,0);
  uStack_28 = SUB168(~auVar4 & auVar1,8);
  *(ulong *)(param_2 + 0x10) = local_30;
  *(ulong *)(param_2 + 0x18) = uStack_28;
  return;
}

