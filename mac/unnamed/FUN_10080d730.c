// FUN_10080d730  macOS 0x10080d730

bool FUN_10080d730(long param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = 0;
  if (0 < param_2) {
    iVar2 = 0;
    do {
      if (*(long **)(param_1 + 0x10) == (long *)0x0) {
        puVar3 = *(undefined8 **)(param_1 + 0x18);
        if (puVar3 == (undefined8 *)0x0) goto LAB_10080d7da;
        iVar1 = FUN_10080d560(param_1,puVar3);
        if (iVar1 != 0) {
          *(undefined8 *)(param_1 + 0x18) = *puVar3;
          goto LAB_10080d7a2;
        }
LAB_10080d7c0:
        *(undefined8 **)(param_1 + 0x10) = puVar3;
      }
      else {
        puVar3 = (undefined8 *)**(long **)(param_1 + 0x10);
        if (puVar3 == (undefined8 *)0x0) {
LAB_10080d7da:
          *param_3 = iVar2;
          *(undefined8 *)(param_1 + 0x10) = 0;
          return true;
        }
        iVar1 = FUN_10080d560(param_1,puVar3);
        if (iVar1 == 0) goto LAB_10080d7c0;
        **(undefined8 **)(param_1 + 0x10) = *puVar3;
LAB_10080d7a2:
        *puVar3 = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 **)(param_1 + 0x20) = puVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  *param_3 = iVar2;
  return *(long *)(param_1 + 0x10) == 0;
}

