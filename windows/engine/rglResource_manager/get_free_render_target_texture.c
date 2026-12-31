// rglResource_manager::get_free_render_target_texture(int, int, _D3DFORMAT, int, int, _D3DMULTISAMPLE_TYPE)  Windows 0x440ab0

undefined4 * __thiscall
FUN_00440ab0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  iVar1 = (int)param_7;
  piVar6 = *(int **)(param_1 + 0x464);
  puVar2 = (undefined4 *)0x0;
  do {
    if (piVar6 == *(int **)(param_1 + 0x468)) {
      if (puVar2 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_00623e32(0x104);
        if (puVar3 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = puVar3 + 1;
          *puVar3 = 1;
          FUN_0043a450();
        }
        param_7 = puVar2;
        FUN_00453000("render_target");
        puVar2[0x2a] = param_5;
        puVar2[0x2f] = param_6;
        puVar2[0x2d] = param_2;
        puVar2[0x2e] = param_3;
        puVar2[0x30] = param_4;
        puVar2[0x32] = iVar1;
        iVar1 = *(int *)(param_1 + 0x4e4);
        param_6 = puVar2;
        iVar4 = FUN_0040f7f0(iVar1,*(undefined4 *)(iVar1 + 4),&param_6);
        FUN_0043eeb0(1);
        *(int *)(iVar1 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
        iVar1 = *(int *)(param_1 + 0x454);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(int *)(param_1 + 0x45c) - iVar1 >> 2;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x458);
        if ((uint)((int)puVar3 - iVar1 >> 2) < uVar5) {
          *puVar3 = puVar2;
          *(undefined4 **)(param_1 + 0x458) = puVar3 + 1;
        }
        else {
          FUN_00438900(puVar3,1,&param_7);
        }
        puVar2[0x25] = 1;
        FUN_00455890();
        iVar1 = *(int *)(param_1 + 0x464);
        if (iVar1 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(int *)(param_1 + 0x46c) - iVar1 >> 2;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x468);
        if ((uint)((int)puVar3 - iVar1 >> 2) < uVar5) {
          *puVar3 = puVar2;
          *(undefined4 **)(param_1 + 0x468) = puVar3 + 1;
          return puVar2;
        }
        FUN_00438900(puVar3,1,&param_7);
      }
      return puVar2;
    }
    iVar4 = *piVar6;
    if ((((*(int *)(iVar4 + 0xa8) == param_5) && ((undefined4 *)*(int *)(iVar4 + 0xbc) == param_6))
        && (*(int *)(iVar4 + 0xc0) == param_4)) &&
       (((*(int *)(iVar4 + 0x94) == 0 && (*(int *)(iVar4 + 0xb4) == param_2)) &&
        ((*(int *)(iVar4 + 0xb8) == param_3 && (*(int *)(iVar4 + 200) == iVar1)))))) {
      *(undefined4 *)(iVar4 + 0x94) = 1;
      if (*(char *)(*piVar6 + 0xa0) == '\0') {
        FUN_00455890();
      }
      puVar2 = (undefined4 *)*piVar6;
    }
    piVar6 = piVar6 + 1;
  } while (puVar2 == (undefined4 *)0x0);
  return puVar2;
}

