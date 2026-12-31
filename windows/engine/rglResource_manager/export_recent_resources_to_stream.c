// rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)  Windows 0x43d370

void __thiscall FUN_0043d370(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)(*param_2 + 0x28))("rfver ");
  uStack_8 = 1;
  (**(code **)(*param_2 + 0x20))(&uStack_8);
  uVar2 = 0;
  iStack_4 = 0;
  iVar3 = 0;
  iVar4 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  iStack_10 = 0;
  if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
      if (iVar1 == 2) {
        iStack_4 = iStack_4 + 1;
      }
      else {
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
        if (iVar1 == 4) {
          iVar3 = iVar3 + 1;
        }
        else {
          iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar1 == 3) {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
            if (iVar1 == 1) {
              uStack_1c = uStack_1c + 1;
            }
            else {
              iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
              if (iVar1 == 6) {
                iStack_18 = iStack_18 + 1;
              }
              else {
                iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
                if (iVar1 == 7) {
                  iStack_14 = iStack_14 + 1;
                }
                else {
                  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
                  if (iVar1 == 8) {
                    iStack_10 = iStack_10 + 1;
                  }
                }
              }
            }
          }
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
    if (iStack_4 != 0) {
      (**(code **)(*param_2 + 0x28))("texture");
      (**(code **)(*param_2 + 0x20))(&uStack_8);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar1 == 2) {
            iVar1 = *(int *)(*(int *)(param_1 + 0x4f0) + uVar2 * 4);
            (**(code **)(*param_2 + 0x2c))(iVar1 + 4);
            (**(code **)(*param_2 + 0x20))(iVar1 + 0xac);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (iVar3 != 0) {
      (**(code **)(*param_2 + 0x28))("shader");
      (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -0x28);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 4) {
            (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 0xc))(param_2);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (iVar4 != 0) {
      (**(code **)(*param_2 + 0x28))("material");
      (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -0x24);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 3) {
            (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 0xc))(param_2);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (uStack_1c != 0) {
      (**(code **)(*param_2 + 0x28))(&DAT_007c3a88);
      (**(code **)(*param_2 + 0x20))((int)register0x00000010 + -0x20);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 1) {
            FUN_0043c930(param_2,*(undefined4 *)(*(int *)(param_1 + 0x4f0) + uVar2 * 4));
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (iStack_18 != 0) {
      (**(code **)(*param_2 + 0x28))(&DAT_007c3a80);
      (**(code **)(*param_2 + 0x20))(&uStack_1c);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 6) {
            FUN_0043aab0(param_2,*(undefined4 *)(*(int *)(param_1 + 0x4f0) + uVar2 * 4));
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (iStack_14 != 0) {
      (**(code **)(*param_2 + 0x28))("skeleton");
      (**(code **)(*param_2 + 0x20))(&iStack_18);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 7) {
            FUN_0043a390(param_2,*(undefined4 *)(*(int *)(param_1 + 0x4f0) + uVar2 * 4));
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
    if (iStack_10 != 0) {
      (**(code **)(*param_2 + 0x28))("skeleton_anim");
      (**(code **)(*param_2 + 0x20))(&iStack_14);
      uVar2 = 0;
      if (*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2 != 0) {
        do {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x4f0) + uVar2 * 4) + 4))();
          if (iVar3 == 8) {
            FUN_0043bba0(param_2);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)(param_1 + 0x4f4) - *(int *)(param_1 + 0x4f0) >> 2));
      }
    }
  }
  (**(code **)(*param_2 + 0x28))(&DAT_007c3a60);
  return;
}

