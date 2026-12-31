// Agent::refill_ammo(int)  Windows 0x4a8fb0

void __fastcall FUN_004a8fb0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x7d4);
  iVar4 = 4;
  do {
    if (-1 < *piVar3) {
      puVar1 = (uint *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554);
      uVar2 = *puVar1 & 0xff;
      if (((((uVar2 == 5) || (uVar2 == 6)) || (uVar2 == 0x12)) || (uVar2 == 10)) &&
         (((puVar1[1] & 4) == 0 && (0 < *piVar3)))) {
        uVar2 = *(uint *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if ((((uVar2 == 10) || ((uVar2 == 5 || (uVar2 == 6)))) || (uVar2 == 0x10)) ||
           (((uVar2 == 0x11 || (uVar2 == 9)) || (uVar2 == 0x12)))) {
          *(undefined1 *)(piVar3 + 1) = 0;
        }
        else if (((uVar2 == 7) || (uVar2 == 1)) || (uVar2 == 0x13)) {
          uVar2 = FUN_004a1310();
          *(undefined2 *)(piVar3 + 1) = 0;
          piVar3[1] = piVar3[1] | uVar2;
        }
      }
    }
    piVar3 = piVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

