// FUN_1009ec440  macOS 0x1009ec440

void FUN_1009ec440(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *local_38;
  
  FUN_100ab1816(param_2,param_3 + 0x110);
  iVar3 = *(int *)(param_3 + 0xc0);
  if (0 < iVar3) {
    uVar6 = 0;
    do {
      lVar4 = *(long *)(param_3 + 0x48 + uVar6 * 0x18);
      if (*(long *)(param_3 + 0x50 + uVar6 * 0x18) != lVar4) {
        plVar1 = (long *)(param_3 + 0x48 + uVar6 * 0x18);
        uVar7 = 0;
        do {
          lVar4 = *(long *)(lVar4 + uVar7 * 8);
          lVar2 = *(long *)(lVar4 + 0xb0);
          local_38 = operator_new(0xd8);
          *(undefined4 **)(local_38 + 2) = local_38 + 6;
          *(undefined8 *)(local_38 + 4) = 0x80;
          *(undefined1 *)(local_38 + 6) = 0;
          *local_38 = 0;
          lVar5 = 0x16;
          do {
            *(undefined8 *)(local_38 + lVar5 * 2) = 0;
            local_38[lVar5 + 0x10] = 0;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x1b);
          if (lVar2 != 0) {
            lVar4 = lVar2;
          }
          FUN_100ab1816(local_38,lVar4 + 8);
          FUN_1009ec7b2(param_1,local_38,uVar6 & 0xffffffff,lVar4);
          if (*(undefined8 **)(param_2 + 0xa0) == *(undefined8 **)(param_2 + 0xa8)) {
            FUN_1009ec96e(param_2 + 0x98,&local_38);
          }
          else {
            **(undefined8 **)(param_2 + 0xa0) = local_38;
            *(long *)(param_2 + 0xa0) = *(long *)(param_2 + 0xa0) + 8;
          }
          uVar7 = uVar7 + 1;
          lVar4 = *plVar1;
        } while (uVar7 < (ulong)(plVar1[1] - lVar4 >> 3));
        iVar3 = *(int *)(param_3 + 0xc0);
      }
      uVar6 = uVar6 + 1;
    } while ((long)uVar6 < (long)iVar3);
  }
  return;
}

