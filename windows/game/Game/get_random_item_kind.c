// Game::get_random_item_kind(int, int, int, int)  Windows 0x540950

int __thiscall FUN_00540950(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float local_1c;
  
  do {
    local_1c = 1.0;
    if (DAT_008b8558 < 2) {
      iVar5 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar5 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)DAT_008b8558);
    }
    iVar6 = iVar5 * 0xc38;
    iVar2 = iVar6 + DAT_008b8554;
    FUN_004e17b0(iVar5);
    uVar4 = *(uint *)(iVar6 + 0xbd0 + DAT_008b8554) & 0xff;
    if ((((*(uint *)(iVar6 + 0xbd0 + DAT_008b8554) & 0x10000) == 0) ||
        ((*(uint *)(iVar6 + 0xbd0 + DAT_008b8554) & 0x1000) != 0)) ||
       ((uVar4 != param_2 && (((uVar4 != param_3 && (uVar4 != param_4)) && (uVar4 != param_5)))))) {
      iVar5 = -1;
    }
    else {
      local_1c = ((float)*(int *)(*(int *)(param_1 + 0x6e0) * 0xfc8 + 0x2c8 +
                                 *(int *)(param_1 + 0x140f0)) * 30.0 + 200.0) /
                 ((float)*(int *)(iVar6 + 0xbe0 + DAT_008b8554) + 200.0);
      if (((uVar4 == 0xc) || (uVar4 == 0xd)) || ((uVar4 == 0xe || (uVar4 == 0xf)))) {
        iVar2 = FUN_004fd340();
        iVar6 = FUN_004fd290();
        iVar3 = FUN_004a13d0();
        if (iVar6 < iVar3) {
          if (iVar2 < iVar3) {
            iVar2 = iVar3;
          }
        }
        else if (iVar2 < iVar6) {
          iVar2 = iVar6;
        }
        if (iVar2 < 5) {
          local_1c = 0.0;
        }
      }
      else {
        uVar4 = *(uint *)(iVar2 + 0xbd0) & 0xff;
        if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
          iVar6 = FUN_004e1270(1);
          iVar2 = FUN_004e1270(0);
          if (iVar2 <= iVar6) {
            iVar2 = iVar6;
          }
          if (iVar2 < 0xb) {
            local_1c = 0.0;
          }
        }
      }
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  } while (((!NAN(local_1c) && !NAN(fVar1)) && local_1c < fVar1 != (local_1c == fVar1)) ||
          (iVar5 == -1));
  return iVar5;
}

