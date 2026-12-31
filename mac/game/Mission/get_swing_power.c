// Mission::get_swing_power(int const&, int const&, bool) const  macOS 0x100a3c05c

void FUN_100a3c05c(long param_1,uint param_2,ulong param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  char cVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  float fVar12;
  
  if (-1 < (int)param_2) {
    lVar4 = *(long *)(param_1 + 0x28);
    lVar5 = *(long *)(lVar4 + (ulong)(param_2 >> 4) * 8);
    lVar10 = (ulong)(param_2 & 0xf) * 0x94a0;
    cVar7 = FUN_100a7c200(lVar5 + lVar10);
    if ((((cVar7 == '\0') &&
         (((iVar3 = *(int *)(lVar5 + 0x1d0 + lVar10), iVar3 != 3 || (param_4 != '\0')) &&
          (iVar3 != 0)))) &&
        (((iVar3 != 3 || param_4 != '\x01' && (*(int *)(lVar5 + 0x120 + lVar10) < 0)) &&
         (uVar8 = (uint)param_3, -1 < (int)uVar8)))) && ((int)uVar8 < *(int *)(param_1 + 0xc))) {
      lVar4 = *(long *)(lVar4 + (param_3 >> 4 & 0xfffffff) * 8);
      lVar9 = (ulong)(uVar8 & 0xf) * 0x94a0;
      if (*(int *)(lVar4 + 8 + lVar9) != 0) {
        uVar1 = *(undefined8 *)(lVar4 + 0x44 + lVar9);
        uVar2 = *(undefined8 *)(lVar5 + 0x44 + lVar10);
        auVar11._0_4_ = (float)uVar1 - (float)uVar2;
        auVar11._4_4_ = (float)((ulong)uVar1 >> 0x20) - (float)((ulong)uVar2 >> 0x20);
        auVar11._8_8_ = 0;
        fVar12 = SQRT(auVar11._4_4_ * auVar11._4_4_ + auVar11._0_4_ * auVar11._0_4_);
        if (0.0 < fVar12) {
          auVar6._4_4_ = fVar12;
          auVar6._0_4_ = fVar12;
          auVar6._8_8_ = 0;
          divps(auVar11,auVar6);
        }
      }
    }
  }
  return;
}

