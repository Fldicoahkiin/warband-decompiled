// Face_gen_window::update_face()  Windows 0x58f6f0

/* WARNING: Removing unreachable block (ram,0x0058f782) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058f6f0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 *puStack_2a4;
  uint *puStack_2a0;
  char acStack_29c [4];
  int aiStack_298 [2];
  undefined1 auStack_290 [144];
  undefined1 auStack_200 [512];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x27c) * 0x2fc + 0x13c + DAT_02d5484c) + -1;
  iVar4 = 0;
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(param_1 + 0x294);
    do {
      fVar6 = (float10)(**(code **)(*(int *)*puVar3 + 0x4c))();
      (&DAT_02d5485c)[iVar4] = (float)fVar6;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < iVar1);
  }
  fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x438) + 0x4c))();
  *(float *)(param_1 + 0x464) = (float)fVar6;
  fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x43c) + 0x4c))();
  *(float *)(param_1 + 0x468) = (float)fVar6;
  DAT_02d54838 = *(uint *)(*(int *)(param_1 + 0x14) * 0xfc8 + 0x248 +
                          *(int *)(DAT_008b82a0 + 0x140f0)) & 0xf;
  if (DAT_02d54858 <= (int)DAT_02d54838) {
    DAT_02d54838 = DAT_02d54858 - 1;
  }
  DAT_02d54830 = *(int *)(param_1 + 0x454) + -1;
  DAT_02d54834 = *(int *)(param_1 + 0x458) + -1;
  DAT_02d54844 = *(undefined4 *)(param_1 + 0x460);
  _DAT_02d54958 = *(undefined4 *)(param_1 + 0x464);
  _DAT_02d5495c = *(undefined4 *)(param_1 + 0x468);
  DAT_02d5483c = *(int *)(param_1 + 0x45c) % *(int *)(DAT_02d54838 * 0x2fc + 0x294 + DAT_02d5484c);
  puStack_2a0 = (uint *)(param_1 + 0x470);
  _DAT_02d54840 = DAT_02d5483c;
  FUN_00544dc0(puStack_2a0);
  puStack_2a4 = (undefined1 *)(param_1 + 0x538);
  aiStack_298[0] = 4;
  do {
    uVar5 = *puStack_2a0;
    uVar2 = puStack_2a0[1];
    iVar1 = 0xf;
    do {
      __itoa(uVar5 & 0xf,acStack_29c,0x10);
      uVar5 = uVar5 >> 4 | uVar2 << 0x1c;
      puStack_2a4[iVar1 + -0x10] = acStack_29c[0];
      uVar2 = uVar2 >> 4;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    puStack_2a0 = puStack_2a0 + 2;
    *puStack_2a4 = 0;
    puStack_2a4 = puStack_2a4 + 0x28;
    aiStack_298[0] = aiStack_298[0] + -1;
  } while (aiStack_298[0] != 0);
  if (*(int *)(param_1 + 0x290) != 0) {
    FUN_00404380(auStack_200,0x200,"k=%s%s%s%s",param_1 + 0x528,param_1 + 0x550,param_1 + 0x578,
                 param_1 + 0x5a0);
    FUN_00452e60(auStack_200);
    (**(code **)(**(int **)(param_1 + 0x290) + 200))(aiStack_298,auStack_290);
    FUN_00452ed0();
  }
  return;
}

