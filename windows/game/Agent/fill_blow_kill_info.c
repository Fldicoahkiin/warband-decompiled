// Agent::fill_blow_kill_info(Blow&) const  Windows 0x4a9340

void __thiscall FUN_004a9340(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_2 + 0x80) = 0xffffffff;
  if (*(int *)(param_2 + 0x50) < 0) {
    *(undefined4 *)(param_2 + 0x80) = 2;
    goto LAB_004a95f9;
  }
  iVar3 = *(int *)(param_2 + 0x50) * 0xc38 + DAT_008b8554;
  uVar4 = *(uint *)(iVar3 + 0xbd0) & 0xff;
  if ((((uVar4 == 8) || (uVar4 == 9)) || (uVar4 == 10)) || ((uVar4 == 0x10 || (uVar4 == 0x11)))) {
    if (((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_2 + 0x38) == 7)) ||
       ((*(int *)(param_1 + 0x28) == 0 && (*(int *)(param_2 + 0x38) == 9)))) {
      *(undefined4 *)(param_2 + 0x80) = 0;
    }
    else if (uVar4 == 8) {
      *(undefined4 *)(param_2 + 0x80) = 4;
    }
    else if (uVar4 == 9) {
      *(undefined4 *)(param_2 + 0x80) = 5;
    }
    else if (uVar4 == 0x11) {
      *(undefined4 *)(param_2 + 0x80) = 0xb;
    }
    else if (uVar4 == 0x10) {
      *(undefined4 *)(param_2 + 0x80) = 10;
    }
    else if (uVar4 == 10) {
      uVar4 = *(uint *)(iVar3 + 0xbd8) & 0xff000;
      if (uVar4 == 0x30000) {
        *(undefined4 *)(param_2 + 0x80) = 6;
      }
      else if (uVar4 == 0x20000) {
        *(undefined4 *)(param_2 + 0x80) = 7;
      }
      else if (uVar4 == 0x40000) {
        *(undefined4 *)(param_2 + 0x80) = 8;
      }
      else if (uVar4 == 0x10000) {
        *(undefined4 *)(param_2 + 0x80) = 9;
      }
    }
  }
  else if (uVar4 == 2) {
    uVar4 = *(int *)(iVar3 + 0xc1c) >> 8 & 3;
    if ((uVar4 == 2) || (uVar4 == 1)) {
      *(undefined4 *)(param_2 + 0x80) = 0x10;
    }
    else if ((uVar4 == 0) && ((*(uint *)(iVar3 + 0xbd0) & 0x4000000) != 0)) {
      *(undefined4 *)(param_2 + 0x80) = 0xe;
    }
    else {
      *(undefined4 *)(param_2 + 0x80) = 0xc;
    }
  }
  else if (uVar4 == 3) {
    uVar4 = *(int *)(iVar3 + 0xc1c) >> 8 & 3;
    if (uVar4 == 2) {
      *(undefined4 *)(param_2 + 0x80) = 0x13;
    }
    else if (uVar4 == 1) {
      *(undefined4 *)(param_2 + 0x80) = 0x12;
    }
    else if ((uVar4 == 0) && ((*(uint *)(iVar3 + 0xbd0) & 0x4000000) != 0)) {
      *(undefined4 *)(param_2 + 0x80) = 0xf;
    }
    else {
      *(undefined4 *)(param_2 + 0x80) = 0xd;
    }
  }
  else if (uVar4 == 4) {
    uVar4 = *(uint *)(param_2 + 4);
    if (-1 < (int)uVar4) {
      iVar1 = *(int *)(DAT_008b829c + 0x20);
      cVar2 = FUN_004a2990();
      if ((cVar2 != '\0') &&
         (-1 < *(int *)(*(int *)(iVar1 + (uVar4 >> 4) * 4) + 0x114 + (uVar4 & 0xf) * 0x6200))) {
        *(undefined4 *)(param_2 + 0x80) = 1;
        goto LAB_004a95b7;
      }
    }
    *(undefined4 *)(param_2 + 0x80) = 0x11;
  }
LAB_004a95b7:
  if ((*(int *)(param_2 + 0x80) != 0) && ((*(uint *)(iVar3 + 0xbd4) & 0x7000000) != 0)) {
    *(uint *)(param_2 + 0x80) = (*(uint *)(iVar3 + 0xbd4) >> 0x18 & 7) + 0x13;
  }
LAB_004a95f9:
  if (*(int *)(param_2 + 0x80) == -1) {
    *(undefined4 *)(param_2 + 0x80) = 0;
  }
  return;
}

