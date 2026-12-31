// FUN_0067f3f0  Windows 0x67f3f0

int __thiscall FUN_0067f3f0(int param_1,uint param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_228;
  undefined1 uStack_221;
  int local_220;
  int local_21c;
  int iStack_218;
  int *local_214;
  undefined1 local_210 [524];
  
  local_220 = param_1;
  if (param_3 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0069eff0(param_3,*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 8);
  if (param_2 < *(uint *)(iVar4 + 0x18)) {
    iVar1 = *(int *)(*(int *)(iVar4 + 0x14) + param_2 * 4);
    iVar2 = *(int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
    local_214 = (int *)(*(int *)(iVar4 + 8) + iVar1 * 4);
    *(int **)(iVar3 + 0x24) = local_214 + 1;
    puVar6 = (undefined4 *)((int)param_3 + 0x3bU & 0xfffffff0);
    *(int *)(iVar3 + 0x28) = iVar2;
    *(undefined4 **)(iVar3 + 0x18) = puVar6;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    local_21c = 0;
    if (0 < iVar2) {
      local_228 = 0;
      while( true ) {
        iVar4 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x14))
                          (*(undefined4 *)(*(int *)(iVar3 + 0x24) + local_21c * 4),local_210);
        iStack_218 = 0;
        puVar8 = (undefined4 *)(iVar4 + 0x28);
        puVar7 = puVar6;
        do {
          pcVar5 = (char *)FUN_0067f310(&uStack_221,local_214,local_228 + iStack_218);
          puVar6 = puVar7;
          if (*pcVar5 != '\0') {
            puVar6 = puVar7 + 4;
            *puVar7 = puVar8[-2];
            puVar7[1] = puVar8[-1];
            puVar7[2] = *puVar8;
            puVar7[3] = puVar8[1];
            *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
          }
          iStack_218 = iStack_218 + 1;
          puVar8 = puVar8 + 4;
          puVar7 = puVar6;
        } while (iStack_218 < 3);
        local_228 = local_228 + 3;
        local_21c = local_21c + 1;
        if (*(int *)(iVar3 + 0x28) <= local_21c) break;
        param_1 = local_220;
      }
      return iVar3;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x28) = 1;
    puVar6 = (undefined4 *)
             (*(int *)(*(int *)(param_1 + 8) + 0x20) +
             (param_2 - *(int *)(*(int *)(param_1 + 8) + 0x18)) * 4);
    *(undefined4 **)(iVar3 + 0x24) = puVar6;
    puVar8 = (undefined4 *)((int)param_3 + 0x3bU & 0xfffffff0);
    *(undefined4 **)(iVar3 + 0x18) = puVar8;
    *(undefined4 *)(iVar3 + 0x1c) = 3;
    iVar4 = (**(code **)(*(int *)(*(int *)(local_220 + 0xc) + 0x10) + 0x14))(*puVar6,local_210);
    *puVar8 = *(undefined4 *)(iVar4 + 0x20);
    puVar8[1] = *(undefined4 *)(iVar4 + 0x24);
    puVar8[2] = *(undefined4 *)(iVar4 + 0x28);
    puVar8[3] = *(undefined4 *)(iVar4 + 0x2c);
    puVar8[4] = *(undefined4 *)(iVar4 + 0x30);
    puVar8[5] = *(undefined4 *)(iVar4 + 0x34);
    puVar8[6] = *(undefined4 *)(iVar4 + 0x38);
    puVar8[7] = *(undefined4 *)(iVar4 + 0x3c);
    puVar8[8] = *(undefined4 *)(iVar4 + 0x40);
    puVar8[9] = *(undefined4 *)(iVar4 + 0x44);
    puVar8[10] = *(undefined4 *)(iVar4 + 0x48);
    puVar8[0xb] = *(undefined4 *)(iVar4 + 0x4c);
  }
  return iVar3;
}

