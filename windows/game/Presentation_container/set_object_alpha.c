// Presentation_container::set_object_alpha(int, unsigned int)  Windows 0x544090

void __thiscall FUN_00544090(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_6 [6];
  
  iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 1))
  {
    param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0) & 0xffffff |
              param_3 << 0x18;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xbc))(&param_3);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xb8))(auStack_6 + -6);
    return;
  }
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar2 == 4) {
    if (*(int *)(*(int *)(iVar1 + param_2 * 4) + 0x1c0) != 0) {
      iVar1 = *(int *)(*(int *)(iVar1 + param_2 * 4) + 0x1c0);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c4) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c4);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c8) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c8);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d4) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d4);
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3 << 0x18;
    }
    uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
    param_3 = param_3 << 0x18;
    goto LAB_005442cd;
  }
  iVar1 = (**(code **)(**(int **)(iVar1 + param_2 * 4) + 0xe8))();
  if ((iVar1 == 9) ||
     (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(), iVar1 == 10))
  {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
    param_3 = param_3 << 0x18;
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc);
LAB_005442a4:
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3;
  }
  else {
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar1 == 2) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c0);
      param_3 = param_3 << 0x18;
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3;
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
      goto LAB_005442a4;
    }
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar1 != 3) {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
      if (((iVar1 == 5) ||
          (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
          iVar1 == 6)) ||
         (iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))(),
         iVar1 == 7)) {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
        uVar4 = param_3 << 0x18;
        *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | uVar4;
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1cc);
        *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | uVar4;
        iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
        if (iVar1 == 5) {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d4);
          *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | uVar4;
        }
        param_3 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0) & 0xffffff |
                  uVar4;
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xbc))(&param_3);
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xb8))(auStack_6 + -6);
        return;
      }
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
      if (iVar1 == 8) {
        FUN_00464880(param_3);
        return;
      }
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
      if (iVar1 == 0xc) {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        *(uint *)(iVar1 + 0x3d8) = *(uint *)(iVar1 + 0x3d8) & 0xffffff | param_3 << 0x18;
        return;
      }
      return;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1c0);
    param_3 = param_3 << 0x18;
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3;
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x1d0);
    *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) & 0xffffff | param_3;
    *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x300) = param_3;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2ec) = 0xcb3c57cb;
  }
  uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a0);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
LAB_005442cd:
  param_3 = uVar4 & 0xffffff | param_3;
  (**(code **)(*(int *)*puVar3 + 0xbc))(&param_3);
  return;
}

