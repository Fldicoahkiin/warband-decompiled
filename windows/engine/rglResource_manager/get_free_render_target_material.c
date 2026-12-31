// rglResource_manager::get_free_render_target_material(int, int, _D3DFORMAT, int)  Windows 0x440ca0

undefined4 * __thiscall
FUN_00440ca0(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  iVar4 = (int)param_5;
  piVar7 = *(int **)(param_1 + 0x484);
  puVar2 = (undefined4 *)0x0;
  do {
    if (piVar7 == *(int **)(param_1 + 0x488)) {
      if (puVar2 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_00623e32(0x178);
        if (puVar3 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = puVar3 + 1;
          *puVar3 = 1;
          FUN_0043a800();
        }
        param_5 = puVar2;
        FUN_00453000(&DAT_007c0dd8);
        FUN_00453000("shadow_shader");
        iVar4 = FUN_00440ab0(param_2,param_3,param_4,1,iVar4,0);
        puVar2[0x54] = iVar4;
        *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x20000000;
        iVar4 = *(int *)(param_1 + 0x4e4);
        param_4 = puVar2;
        iVar5 = FUN_0040f7f0(iVar4,*(undefined4 *)(iVar4 + 4),&param_4);
        FUN_0043eeb0(1);
        *(int *)(iVar4 + 4) = iVar5;
        **(int **)(iVar5 + 4) = iVar5;
        puVar2[0x26] = 0xffffffff;
        puVar2[0x28] = *(undefined4 *)(param_1 + 4);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        if (1000 < *(uint *)(param_1 + 4)) {
          *(undefined4 *)(param_1 + 4) = 1;
        }
        iVar4 = *(int *)(param_1 + 0x484);
        if (iVar4 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int *)(param_1 + 0x48c) - iVar4 >> 2;
        }
        puVar3 = *(undefined4 **)(param_1 + 0x488);
        if ((uint)((int)puVar3 - iVar4 >> 2) < uVar6) {
          *puVar3 = puVar2;
          *(undefined4 **)(param_1 + 0x488) = puVar3 + 1;
          puVar2[0x25] = 1;
          return puVar2;
        }
        FUN_00438900(puVar3,1,&param_5);
        puVar2[0x25] = 1;
      }
      return puVar2;
    }
    iVar5 = *piVar7;
    if ((((*(int *)(iVar5 + 0x150) != 0) &&
         (iVar1 = *(int *)(iVar5 + 0x150), *(int *)(iVar1 + 0xa8) == 1)) &&
        (*(int *)(iVar1 + 0xbc) == iVar4)) &&
       (((*(int *)(iVar5 + 0x94) == 0 && (*(int *)(iVar1 + 0xb4) == param_2)) &&
        ((*(int *)(iVar1 + 0xb8) == param_3 && ((undefined4 *)*(int *)(iVar1 + 0xc0) == param_4)))))
       ) {
      if (*(char *)(iVar1 + 0xa0) == '\0') {
        FUN_00455890();
      }
      puVar2 = (undefined4 *)*piVar7;
      puVar2[0x25] = 1;
    }
    piVar7 = piVar7 + 1;
  } while (puVar2 == (undefined4 *)0x0);
  return puVar2;
}

