// rglHash_vector<Party>::read(rglIO_Stream&, int)  Windows 0x5b5340

/* WARNING: Removing unreachable block (ram,0x005b53ac) */
/* WARNING: Removing unreachable block (ram,0x005b54d9) */

void __thiscall FUN_005b5340(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  uint uVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  int local_14;
  int iStack_10;
  undefined4 auStack_c [2];
  uint uStack_4;
  
  FUN_005a9a90();
  (**(code **)(*param_2 + 0x4c))(&local_14);
  (**(code **)(*param_2 + 0x4c))(&local_14);
  iVar5 = *(int *)(param_1 + 0x138bc);
  while (iVar5 < unaff_EBP) {
    FUN_0054de20();
    if (*(int *)(param_1 + 0x138c4) != *(int *)(param_1 + 0x138c8)) {
      *(int *)(param_1 + 0x138c8) = *(int *)(param_1 + 0x138c4);
    }
    iVar5 = *(int *)(param_1 + 0x138bc);
  }
  uStack_4 = 0;
  if (0 < unaff_EBP) {
    do {
      uVar4 = uStack_4;
      iVar5 = (uStack_4 & 0xf) * 0x5d28 +
              *(int *)(*(int *)(param_1 + 0x138d4) + (uStack_4 >> 4) * 4);
      (**(code **)(*param_2 + 0x4c))(&local_14);
      if (local_14 == 0) {
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      else {
        (**(code **)(*param_2 + 0x4c))(auStack_c);
        (**(code **)(*param_2 + 0x4c))(&local_14);
        *(undefined4 *)(iVar5 + 4) = 1;
        iVar3 = iStack_10 % 0x2717;
        if (*(int *)(param_1 + iVar3 * 8) != -1) {
          do {
            iVar3 = (iVar3 + 0x4f) % 0x2717;
          } while (*(int *)(param_1 + iVar3 * 8) != -1);
          uVar4 = uStack_4;
        }
        *(int *)(param_1 + iVar3 * 8) = iStack_10;
        *(undefined4 *)(param_1 + 4 + iVar3 * 8) = auStack_c[0];
        *(int *)(param_1 + 0x138b8) = *(int *)(param_1 + 0x138b8) + 1;
        *(int *)(iVar5 + 8) = iStack_10;
        FUN_005acd70(param_2,unaff_retaddr);
      }
      uStack_4 = uVar4 + 1;
    } while ((int)uStack_4 < unaff_EBP);
  }
  if (*(int *)(param_1 + 0x138c4) != *(int *)(param_1 + 0x138c8)) {
    *(int *)(param_1 + 0x138c8) = *(int *)(param_1 + 0x138c4);
  }
  uStack_4 = 0;
  if (*(int *)(param_1 + 0x138bc) < 1) {
    *(undefined4 *)(param_1 + 0x138e0) = unaff_EBX;
    return;
  }
  do {
    uVar4 = uStack_4;
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x138d4) + (uStack_4 >> 4) * 4) + 4 +
                (uStack_4 & 0xf) * 0x5d28) != 1) {
      iVar5 = *(int *)(param_1 + 0x138c4);
      if (iVar5 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(param_1 + 0x138cc) - iVar5 >> 2;
      }
      puVar1 = *(uint **)(param_1 + 0x138c8);
      if ((uint)((int)puVar1 - iVar5 >> 2) < uVar2) {
        *puVar1 = uStack_4;
        *(uint **)(param_1 + 0x138c8) = puVar1 + 1;
      }
      else {
        FUN_00438900(puVar1,1,&uStack_4);
      }
    }
    uStack_4 = uVar4 + 1;
  } while ((int)uStack_4 < *(int *)(param_1 + 0x138bc));
  *(undefined4 *)(param_1 + 0x138e0) = unaff_EBX;
  return;
}

