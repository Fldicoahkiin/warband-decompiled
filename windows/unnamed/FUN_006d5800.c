// FUN_006d5800  Windows 0x6d5800

void FUN_006d5800(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  puVar1 = puVar2 + param_1[1];
  if (puVar2 < puVar1) {
    do {
      switch(*puVar2) {
      case 0:
        goto switchD_006d5842_caseD_0;
      case 3:
      case 4:
      case 5:
      case 0x18:
        puVar2 = puVar2 + 1;
        break;
      case 6:
      case 0x11:
      case 0x12:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 7:
      case 0xd:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x90;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 3;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0xc:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
        break;
      case 0xe:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0xf:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0x10:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 0x13:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 2;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 0x14:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
        break;
      case 0x15:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < puVar1);
switchD_006d5842_caseD_0:
  }
  return;
}

