// FUN_1009b86b0  macOS 0x1009b86b0

void FUN_1009b86b0(long param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  
  *param_4 = 0;
  puVar5 = *(undefined8 **)(param_1 + 0xe0);
  do {
    if (*(undefined8 **)(param_1 + 0xe8) <= puVar5) {
      return;
    }
    uVar2 = (**(code **)(*(long *)*puVar5 + 0x10))();
    if (uVar2 == param_2) {
LAB_1009b870b:
      iVar1 = *param_4;
      *(undefined8 *)(param_3 + (long)iVar1 * 8) = *puVar5;
      *param_4 = iVar1 + 1;
    }
    else {
      uVar3 = param_2;
      if (((uVar2 ^ param_2) & 1) == 0) {
        do {
          uVar4 = uVar2 ^ uVar3;
          uVar2 = uVar2 >> 1;
          uVar3 = uVar3 >> 1;
        } while ((uVar4 >> 1 & 1) == 0);
      }
      if (uVar3 == 0) goto LAB_1009b870b;
    }
    puVar5 = puVar5 + 1;
  } while( true );
}

