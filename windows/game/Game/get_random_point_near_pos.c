// Game::get_random_point_near_pos(rglVec2, float, rglVec2&, bool)  Windows 0x547840

uint FUN_00547840(float param_1,float param_2,float param_3,float *param_4,char param_5)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined2 extraout_var;
  float fVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  
  pfVar2 = param_4;
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4 = (float *)0x0;
  iVar6 = 0;
  fVar4 = param_1;
  do {
    while( true ) {
      do {
        do {
          if (49999 < (int)param_4) {
            return (uint)fVar4 & 0xffffff00;
          }
          uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          DAT_0085f3a0 = uVar5 * 0x343fd + 0x269ec3;
          uVar3 = DAT_0085f3a0 >> 0x10;
          param_4 = (float *)((int)param_4 + 1);
          fVar7 = (float10)FUN_00623ff0();
          fVar1 = (float)fVar7;
          fVar4 = (float)CONCAT22(extraout_var,
                                  (ushort)(param_3 < fVar1) << 8 |
                                  (ushort)(NAN(param_3) || NAN(fVar1)) << 10 |
                                  (ushort)(param_3 == fVar1) << 0xe);
        } while (param_3 < fVar1 != 0);
        *pfVar2 = param_1 + param_3 * (((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 2.0
                                      - 1.0);
        pfVar2[1] = param_2 + param_3 * (((float)((uVar3 & 0x7fff) % 0x3dc9) / 15817.0) * 2.0 - 1.0)
        ;
        iVar6 = FUN_00545dc0(pfVar2,iVar6);
        fVar4 = 0.0;
      } while (iVar6 == 0);
      fVar4 = (float)(*(int *)(iVar6 + 4) * 0x88);
      uVar3 = *(uint *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14) + 0x24 + (int)fVar4);
      if (param_5 == '\0') break;
      if (((uVar3 & 7) == 0) || (uVar3 == 7)) goto LAB_005479d5;
    }
    fVar4 = (float)(uVar3 & 7);
  } while ((((uint)fVar4 < 2) || (6 < (uint)fVar4)) && (uVar3 != 7));
LAB_005479d5:
  return CONCAT31((int3)((uint)fVar4 >> 8),1);
}

