// FUN_0051a5b0  Windows 0x51a5b0

void __thiscall FUN_0051a5b0(float param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  int iVar6;
  undefined4 *puVar7;
  float local_c;
  int iStack_8;
  uint uStack_4;
  
  puVar7 = (undefined4 *)((int)param_1 + 0x18);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  if (*(int **)((int)param_1 + 0x254) != (int *)0x0) {
    local_c = param_1;
    (**(code **)(**(int **)((int)param_1 + 0x254) + 100))
              ((undefined4 *)((int)param_1 + 0x18),(int)param_1 + 0x158);
    uStack_4 = 0;
    FUN_0044a740(&uStack_4);
    iVar5 = DAT_008b829c;
    if (((*(uint *)(*(int *)((int)param_1 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x200000) != 0)
       && (piVar1 = (int *)(DAT_008b829c + 4), uStack_4 = FUN_0040f7b0(piVar1),
          (int)uStack_4 < *piVar1)) {
      do {
        uVar4 = uStack_4;
        iVar6 = (uStack_4 & 0xf) * 0x6200;
        iVar3 = (uStack_4 >> 4) * 4;
        iVar2 = *(int *)(*(int *)(iVar5 + 0x20) + iVar3);
        if (*(int *)(*(int *)(iVar2 + 0x334 + iVar6) + 0xc) ==
            *(int *)(*(int *)(unaff_ESI + 0x254) + 8)) {
          FUN_0042a180((float *)(iVar2 + iVar6 + 0x40),&local_c,
                       (int *)((int)register0x00000010 + -0x10));
          if (unaff_EBX != 0) {
            *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar3) + 0x334 + iVar6) = unaff_EBX;
            *(undefined4 *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar3) + 0x338 + iVar6) = 5;
          }
          iVar5 = DAT_008b829c;
          if ((DAT_00dd8048 == 1) && (uVar4 == *(uint *)(DAT_008b829c + 0x94))) {
            *(undefined4 *)(DAT_008b829c + 0x50920) = 0;
            *(undefined4 *)(iVar5 + 0x50924) = 0;
            iVar5 = DAT_008b829c;
            *(undefined4 *)(DAT_008b829c + 0x56928) = 0;
            *(undefined4 *)(iVar5 + 0x5692c) = 0;
            iVar5 = DAT_008b829c;
          }
        }
        FUN_0040f770(&uStack_4);
      } while ((int)uStack_4 < *(int *)(iVar5 + 4));
    }
  }
  return;
}

