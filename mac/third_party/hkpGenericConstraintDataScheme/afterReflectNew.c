// hkpGenericConstraintDataScheme::afterReflectNew()  macOS 0x1007b4c50

void FUN_1007b4c50(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (0 < (long)*(int *)(param_1 + 1)) {
    puVar2 = (undefined4 *)*param_1;
    puVar1 = puVar2 + *(int *)(param_1 + 1);
    do {
      switch(*puVar2) {
      case 0:
        goto switchD_1007b4c7f_caseD_0;
      case 3:
      case 4:
      case 5:
      case 0x18:
        puVar2 = puVar2 + 1;
        break;
      case 6:
      case 0x11:
      case 0x12:
        puVar2 = puVar2 + 1;
        goto LAB_1007b4cca;
      case 7:
      case 0xd:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x90;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 3;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 3;
        break;
      case 0xc:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x60;
        goto LAB_1007b4cde;
      case 0xe:
      case 0x15:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        goto LAB_1007b4cde;
      case 0xf:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x50;
        goto LAB_1007b4cde;
      case 0x10:
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x40;
        goto LAB_1007b4cce;
      case 0x13:
        puVar2 = puVar2 + 2;
LAB_1007b4cca:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
LAB_1007b4cce:
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        break;
      case 0x14:
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x30;
LAB_1007b4cde:
        puVar2 = puVar2 + 1;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 2;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < puVar1);
  }
switchD_1007b4c7f_caseD_0:
  return;
}

