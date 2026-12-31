// Agent::drop_item(int const&, int const&)  Windows 0x4d45f0

void __thiscall FUN_004d45f0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 local_399;
  int local_398 [2];
  undefined1 local_390 [144];
  undefined1 local_300 [256];
  undefined1 local_200 [512];
  
  piVar5 = (int *)(param_1 + 0x7d4 + *param_2 * 8);
  if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
    FUN_004a59a0(local_300);
    FUN_00452e60("ui_dropping");
    puVar7 = local_300;
    FUN_0045b0b0(local_390);
    uVar3 = FUN_00452f30(puVar7);
    FUN_00404380(local_200,0x200,uVar3);
    FUN_00452ed0();
    FUN_00452e60(local_200);
    local_399 = 0;
    local_398[0] = -1;
    FUN_00462a70(local_390,local_398,&local_399);
    FUN_00452ed0();
  }
  uVar6 = *(uint *)(*piVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((((((uVar6 == 7) && (1 < (piVar5[1] & 0xffffU))) || (uVar6 == 2)) ||
        ((uVar6 == 3 || (uVar6 == 4)))) || ((uVar6 == 8 || ((uVar6 == 9 || (uVar6 == 0x10)))))) ||
      (uVar6 == 0x11)) || (iVar4 = FUN_004a1250(), 0 < (int)(iVar4 - (piVar5[1] & 0xffU)))) {
    local_398[0] = 0;
    FUN_004d4370(param_2,local_398);
    if (((((uVar6 == 8) || (uVar6 == 9)) || (uVar6 == 0x10)) || (uVar6 == 0x11)) &&
       (*param_3 != uVar6)) {
      iVar4 = 0;
      piVar5 = (int *)(param_1 + 0x7d4);
      do {
        if (((iVar4 != *param_2) && (-1 < *piVar5)) &&
           (uVar6 == (*(uint *)(*piVar5 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff))) {
          return;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 2;
      } while (iVar4 < 4);
      local_398[0] = 0;
      iVar4 = DAT_008b8554;
      do {
        iVar2 = local_398[0];
        iVar1 = *(int *)(param_1 + 0x7d4 + local_398[0] * 8);
        if (-1 < iVar1) {
          if (uVar6 == 8) {
            if (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar4) == '\x05') goto LAB_004d47f7;
          }
          else if (uVar6 == 9) {
            if (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar4) == '\x06') {
LAB_004d47f7:
              local_398[1] = 0x3f800000;
              FUN_004d4370(local_398,local_398 + 1);
              iVar4 = DAT_008b8554;
            }
          }
          else if (((uVar6 == 0x10) || (uVar6 == 0x11)) &&
                  (*(char *)(iVar1 * 0xc38 + 0xbd0 + iVar4) == '\x12')) goto LAB_004d47f7;
        }
        local_398[0] = iVar2 + 1;
      } while (local_398[0] < 4);
    }
  }
  return;
}

