// FUN_007b1380  Windows 0x7b1380

void __thiscall FUN_007b1380(float *param_1,undefined1 *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  fVar1 = ABS(param_1[1] - param_3[1]);
  fVar2 = ABS(param_1[2] - param_3[2]);
  fVar3 = ABS(param_1[3] - param_3[3]);
  if (param_4 < ABS(*param_1 - *param_3)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 8;
  }
  if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  if ((byte)(((!NAN(fVar3) && !NAN(param_4)) && fVar3 < param_4 != (fVar3 == param_4)) | bVar5 |
             bVar7 | bVar6) == 0xf) {
    fVar1 = ABS(param_1[4] - param_3[4]);
    fVar2 = ABS(param_1[5] - param_3[5]);
    fVar3 = ABS(param_1[6] - param_3[6]);
    fVar4 = ABS(param_1[7] - param_3[7]);
    if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 4;
    }
    if ((NAN(fVar3) || NAN(param_4)) || fVar3 < param_4 == (fVar3 == param_4)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 2;
    }
    if ((byte)(((!NAN(fVar4) && !NAN(param_4)) && fVar4 < param_4 != (fVar4 == param_4)) | bVar5 |
               bVar7 | bVar6) == 0xf) {
      fVar1 = ABS(param_1[8] - param_3[8]);
      fVar2 = ABS(param_1[9] - param_3[9]);
      fVar3 = ABS(param_1[10] - param_3[10]);
      fVar4 = ABS(param_1[0xb] - param_3[0xb]);
      if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 8;
      }
      if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
        bVar7 = 0;
      }
      else {
        bVar7 = 4;
      }
      if ((NAN(fVar3) || NAN(param_4)) || fVar3 < param_4 == (fVar3 == param_4)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 2;
      }
      if ((byte)(((!NAN(fVar4) && !NAN(param_4)) && fVar4 < param_4 != (fVar4 == param_4)) | bVar5 |
                 bVar7 | bVar6) == 0xf) {
        fVar1 = ABS(param_1[0xc] - param_3[0xc]);
        fVar2 = ABS(param_1[0xd] - param_3[0xd]);
        fVar3 = ABS(param_1[0xe] - param_3[0xe]);
        fVar4 = ABS(param_1[0xf] - param_3[0xf]);
        if ((NAN(fVar1) || NAN(param_4)) || fVar1 < param_4 == (fVar1 == param_4)) {
          bVar6 = 0;
        }
        else {
          bVar6 = 8;
        }
        if ((NAN(fVar2) || NAN(param_4)) || fVar2 < param_4 == (fVar2 == param_4)) {
          bVar7 = 0;
        }
        else {
          bVar7 = 4;
        }
        if ((NAN(fVar3) || NAN(param_4)) || fVar3 < param_4 == (fVar3 == param_4)) {
          bVar5 = 0;
        }
        else {
          bVar5 = 2;
        }
        if ((byte)(((!NAN(fVar4) && !NAN(param_4)) && fVar4 < param_4 != (fVar4 == param_4)) | bVar5
                   | bVar7 | bVar6) == 0xf) {
          *param_2 = 1;
          return;
        }
      }
    }
  }
  *param_2 = 0;
  return;
}

