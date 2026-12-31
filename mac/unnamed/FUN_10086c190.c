// FUN_10086c190  macOS 0x10086c190

void FUN_10086c190(long param_1,int param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x20);
  puVar4 = (undefined4 *)(**(code **)(*param_3 + 0x10))(param_3);
  switch(*puVar4) {
  case 2:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        uVar3 = (**(code **)(*param_3 + 0x90))(param_3,iVar6);
        (**(code **)(**(long **)(param_1 + 0x18) + 0x98))
                  (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar3);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
    break;
  case 3:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        (**(code **)(*param_3 + 0x80))(param_3,iVar6);
        (**(code **)(**(long **)(param_1 + 0x18) + 0x88))
                  (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
    break;
  case 4:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        iVar2 = (**(code **)(*param_3 + 0x140))(param_3);
        if (iVar2 == 0) {
          uVar3 = (**(code **)(*param_3 + 0x90))(param_3,iVar6);
          (**(code **)(**(long **)(param_1 + 0x18) + 0x98))
                    (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar3);
        }
        else {
          uVar5 = (**(code **)(*param_3 + 0xa0))(param_3,iVar6);
          (**(code **)(**(long **)(param_1 + 0x18) + 0xa8))
                    (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar5);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
    break;
  case 5:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        uVar5 = (**(code **)(*param_3 + 0x70))(param_3,iVar6);
        (**(code **)(**(long **)(param_1 + 0x18) + 0x78))
                  (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar5);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
    break;
  case 6:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        uVar5 = (**(code **)(*param_3 + 0xb0))(param_3,iVar6);
        (**(code **)(**(long **)(param_1 + 0x18) + 0xb8))
                  (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar5);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
    break;
  case 7:
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar6 = 0;
      do {
        uVar5 = (**(code **)(*param_3 + 0xb0))(param_3,iVar6);
        (**(code **)(**(long **)(param_1 + 0x18) + 0xb8))
                  (*(long **)(param_1 + 0x18),iVar1 * param_2 + iVar6,uVar5);
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x20));
    }
  }
  return;
}

