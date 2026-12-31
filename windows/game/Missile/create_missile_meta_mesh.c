// Missile::create_missile_meta_mesh() const  Windows 0x4d95a0

int __fastcall FUN_004d95a0(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_c0 [16];
  undefined4 local_80 [16];
  undefined1 local_40 [64];
  
  iVar1 = *(int *)((int)param_1 + 0x2040);
  iVar5 = -1;
  if ((-1 < iVar1) && (iVar5 = iVar1, *(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n')) {
    iVar5 = *(int *)((int)param_1 + 0x2048);
  }
  FUN_004a1540(param_1,&local_c8);
  if (((-1 < iVar5) && (-1 < local_c8)) && (local_c8 < DAT_008b8558)) {
    if (local_c8 < 0) {
      local_c4 = 0;
    }
    else {
      local_c4 = local_c4 >> 0x18;
    }
    iVar1 = FUN_004e1020(local_c4);
    if (iVar1 != 0) {
      iVar1 = FUN_004d93f0(0);
      local_c8 = iVar1;
      FUN_004146c0(local_c0);
      local_cc = 1.5707964;
      FUN_00423dd0(&local_cc);
      iVar5 = iVar5 * 0xc38;
      if (*(char *)(iVar5 + 0xbd0 + DAT_008b8554) == '\n') {
        if ((*(uint *)(iVar5 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x30000) {
          fVar7 = (float10)FUN_004043b0();
          local_cc = (float)(fVar7 * (float10)0.4000000059604645 + (float10)0.5);
          FUN_00423f10(local_c0,&local_cc);
        }
        if ((*(uint *)(iVar5 + 0xbd8 + DAT_008b8554) & 0xff000) == 0x20000) {
          fVar7 = (float10)FUN_004043b0();
          local_cc = (float)(fVar7 * (float10)0.4000000059604645 + (float10)3.2415926456451416);
          FUN_00423f10(local_c0,&local_cc);
        }
      }
      local_cc = 0.0;
      if (0 < *(int *)(iVar1 + 0x98)) {
        piVar4 = (int *)(iVar1 + 0x4c);
        do {
          iVar5 = *piVar4;
          uVar3 = 0;
          if (piVar4[1] - iVar5 >> 2 != 0) {
            puVar6 = local_c0;
            puVar2 = local_80;
            for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar2 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar2 = puVar2 + 1;
            }
            do {
              puVar6 = (undefined4 *)(*(int *)(iVar5 + uVar3 * 4) + 0x218);
              puVar2 = (undefined4 *)FUN_00417920(local_40,puVar6);
              for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
                *puVar6 = *puVar2;
                puVar2 = puVar2 + 1;
                puVar6 = puVar6 + 1;
              }
              iVar5 = *piVar4;
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)(piVar4[1] - iVar5 >> 2));
            iVar1 = local_c8;
          }
          local_cc = (float)((int)local_cc + 1);
          piVar4 = piVar4 + 4;
        } while ((int)local_cc < *(int *)(iVar1 + 0x98));
      }
      return iVar1;
    }
  }
  return 0;
}

