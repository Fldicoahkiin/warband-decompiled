// rglRenderer::prepare_render_contexts(unsigned int const&)  Windows 0x430970

void __thiscall FUN_00430970(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *local_8;
  uint local_4;
  
  local_4 = 0;
  if (*param_2 != 0) {
    local_8 = (int *)(param_1 + 0x1804e4);
    do {
      if (((local_8[-10] - local_8[-0xb] >> 2 != 0) && (*local_8 != 0)) &&
         (*(char *)(*local_8 + 0x370) != '\0')) {
        FUN_0042cc20();
        local_8[5] = *(int *)(local_8[6] + 0x228);
      }
      iVar1 = local_8[6];
      uVar8 = 0;
      if (*(int *)(iVar1 + 0x220) - *(int *)(iVar1 + 0x21c) >> 2 != 0) {
        do {
          iVar7 = *(int *)(*(int *)(iVar1 + 0x21c) + uVar8 * 4);
          if (*(char *)(iVar7 + 0x1e8) == '\0') {
            iVar4 = FUN_0041eef0();
          }
          else {
            iVar4 = iVar7 + 0x1d8;
          }
          iVar6 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4);
          iVar4 = iVar6 >> 0x1f;
          if (iVar6 / 6 + iVar4 != iVar4) {
            uVar2 = *(uint *)(*(int *)(*(int *)(iVar7 + 0x134) + 0x14c) + 0xa0);
            iVar4 = 0;
            if ((uVar2 & 0x20000000) != 0) {
              iVar4 = 1;
              if ((int)uVar2 < 0) {
                iVar4 = ((uVar2 & 0x40000000) != 0) + 3;
              }
              else if ((uVar2 & 0x40000000) != 0) {
                iVar4 = 2;
              }
            }
            if ((uVar2 & 0x20000) != 0) {
              iVar4 = 5;
            }
            *(int *)(iVar7 + 0x25c) = iVar4;
            puVar5 = (undefined4 *)(iVar7 + 0x264);
            iVar7 = 2;
            do {
              *puVar5 = 1;
              puVar5 = puVar5 + 10;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            FUN_004307e0(local_8 + -0x85,*(undefined4 *)(*(int *)(iVar1 + 0x21c) + uVar8 * 4));
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)(*(int *)(iVar1 + 0x220) - *(int *)(iVar1 + 0x21c) >> 2));
      }
      if ((char)local_8[-0x78] != '\0') {
        cVar3 = FUN_00432460();
        if ((cVar3 != '\0') && (*(int *)local_8[6] == 0)) {
          *(uint *)(param_1 + 0x18af98) = (DAT_008613dd != '\0') + 1;
        }
        if (0 < *(int *)(param_1 + 0x18af98)) {
          FUN_004300c0(local_8[6],param_1 + 0x18babc);
          *(undefined4 *)(param_1 + 0x18b590) = 0;
        }
      }
      local_4 = local_4 + 1;
      local_8 = local_8 + 0xac;
    } while (local_4 < *param_2);
  }
  return;
}

