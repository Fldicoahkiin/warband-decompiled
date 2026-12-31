// Mission::add_reinforcements(int, int)  macOS 0x100a2ff8c

void FUN_100a2ff8c(long param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar5 = param_3 & 0xfffffff;
  if (uVar5 != 0) {
    lVar4 = *(long *)(DAT_103839480 + 0x1d0 + (long)*(int *)(param_1 + 0xc858) * 0x208);
    lVar7 = (long)param_2;
    uVar2 = *(uint *)(lVar4 + 4 + lVar7 * 0x84);
    if ((uVar2 & 0x2000004) == 0) {
      uVar6 = 1;
      if ((uVar2 & 8) == 0) {
        if ((uVar2 & 0x10) == 0) {
          if (((((uVar2 & 1) == 0) &&
               ((iVar3 = *(int *)(param_1 + 0xcc70), iVar3 != 1 || ((uVar2 & 0x40) == 0)))) &&
              ((-1 < (char)uVar2 || (iVar3 != 0)))) &&
             ((iVar3 != 2 ||
              ((((uVar2 & 0x40) == 0 || (*(int *)(param_1 + 0xcc74) != 0)) &&
               ((-1 < (char)uVar2 || (*(int *)(param_1 + 0xcc74) != 1)))))))) {
            iVar3 = *(int *)(param_1 + 0xd774);
          }
          else {
            iVar3 = -*(int *)(param_1 + 0xd774);
          }
          fVar10 = DAT_1014651c4 * 4.0;
          fVar11 = ((float)iVar3 + 15.0) / 15.0;
          fVar9 = 2.5;
          if (fVar11 <= 2.5) {
            fVar9 = fVar11;
          }
          fVar8 = (float)_floorf();
          uVar5 = (int)fVar8 +
                  (uint)(0.5 < (float)uVar5 *
                               (float)(-(uint)(fVar11 < 0.2) & 0x3e4ccccd |
                                      ~-(uint)(fVar11 < 0.2) & (uint)fVar9) * (fVar10 + 1.25) -
                               fVar8);
          uVar6 = 1;
          if (0 < (int)uVar5) {
            uVar6 = uVar5;
          }
        }
        else {
          uVar6 = *(uint *)(lVar7 * 0x98 + 0x410 +
                           (long)*(int *)(param_1 + 0xc85c) * 0x5328 +
                           *(long *)(DAT_1018450c0 + 0x14208));
        }
      }
    }
    else {
      uVar6 = uVar5;
    }
    if ((param_3 & 0x20000000) != 0) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar5 = DAT_1012c4b10 >> 0x10;
      fVar9 = (float)_floorf();
      uVar6 = (int)fVar9 +
              (uint)(0.5 < (((float)((uVar5 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.6) *
                           (float)(int)uVar6 - fVar9);
    }
    piVar1 = (int *)(lVar4 + 0x18 + lVar7 * 0x84);
    *piVar1 = *piVar1 + uVar6;
    *(undefined1 *)(param_1 + 0x59c78 + lVar7) = 0;
  }
  return;
}

