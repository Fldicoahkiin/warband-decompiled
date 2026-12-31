// rglResource_manager::remove_gamma_from_mesh_vertex_colors()  Windows 0x43c380

void __fastcall FUN_0043c380(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x1e9) != '\0') {
    iVar5 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        pbVar1 = (byte *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar6);
        local_4 = (float)*(byte *)(*(int *)(param_1 + 0x19c) + 0x3f + iVar6) / 255.0;
        local_10 = (float)pbVar1[2] / 255.0;
        local_c = (float)pbVar1[1] / 255.0;
        local_8 = (float)*pbVar1 / 255.0;
        fVar7 = (float10)FUN_006271c0();
        local_10 = (float)fVar7;
        fVar7 = (float10)FUN_006271c0();
        local_c = (float)fVar7;
        fVar7 = (float10)FUN_006271c0();
        local_8 = (float)fVar7;
        uVar3 = FUN_0041ea90(&local_10);
        *(undefined4 *)pbVar1 = uVar3;
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar6);
        iVar4 = *(int *)(param_1 + 0x19c) + iVar6;
        iVar6 = iVar6 + 0x48;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar4 + 0x40) = *puVar2;
      } while (iVar5 != 0);
    }
    *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) | 0x1000000;
  }
  return;
}

