// Agent::get_ammo_info(int, int&, int&, int&) const  Windows 0x4a39d0

int * __thiscall
FUN_004a39d0(int param_1,int *param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int local_4;
  
  *param_6 = -1;
  *param_2 = -1;
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 0x830);
  }
  *param_4 = -1;
  *param_5 = -1;
  if ((-1 < param_3) && (iVar3 = *(int *)(param_1 + 0x7d4 + param_3 * 8), -1 < iVar3)) {
    iVar3 = iVar3 * 0xc38 + DAT_008b8554;
    uVar4 = *(uint *)(iVar3 + 0xbd0) & 0xff;
    if ((uVar4 == 8) || ((((uVar4 == 9 || (uVar4 == 10)) || (uVar4 == 0x11)) || (uVar4 == 0x10)))) {
      *param_4 = 0;
      *param_5 = 0;
      iVar7 = 0;
      piVar8 = (int *)(param_1 + 0x7d4);
      iVar5 = DAT_008b8554;
      do {
        iVar1 = *piVar8;
        if (-1 < iVar1) {
          iVar2 = *(int *)(param_1 + 0x7d4 + param_3 * 8);
          uVar4 = *(uint *)(iVar2 * 0xc38 + 0xbd0 + iVar5) & 0xff;
          if ((((((uVar4 == 8) && (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar5) == '\x05')) ||
                ((uVar4 == 9 && (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar5) == '\x06')))) ||
               ((uVar4 == 0x10 && (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar5) == '\x12')))) ||
              ((uVar4 == 0x11 && (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar5) == '\x12')))) ||
             ((uVar4 == 10 && (iVar1 == iVar2)))) {
            if (*param_6 == -1) {
              iVar5 = piVar8[1];
              *param_2 = iVar1;
              param_2[1] = iVar5;
              *param_6 = iVar7;
            }
            if ((*param_4 == 0) && (uVar4 = FUN_004a1250(), uVar4 != (piVar8[1] & 0xffU))) {
              iVar5 = piVar8[1];
              *param_2 = *piVar8;
              param_2[1] = iVar5;
              *param_6 = iVar7;
            }
            iVar5 = FUN_004a1250();
            *param_4 = *param_4 + (iVar5 - (piVar8[1] & 0xffU));
            iVar5 = FUN_004a1250();
            *param_5 = *param_5 + iVar5;
            iVar5 = DAT_008b8554;
          }
        }
        iVar7 = iVar7 + 1;
        piVar8 = piVar8 + 2;
      } while (iVar7 < 4);
      if (*param_2 != -1) {
        return param_2;
      }
    }
    uVar6 = FUN_004e11b0();
    FUN_004e17b0(uVar6);
    *param_2 = iVar3;
    param_2[1] = local_4;
  }
  return param_2;
}

