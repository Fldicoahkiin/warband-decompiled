// FUN_0064a5b0  Windows 0x64a5b0

void FUN_0064a5b0(int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_c;
  
  iVar8 = param_3;
  if (6 < param_3) {
    iVar8 = 6;
  }
  param_3 = 0;
  local_c = 0;
  if (0 < *(int *)(param_2 + 0x34)) {
    fVar2 = 1.0 - param_5;
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x30) + local_c * 4);
      cVar4 = FUN_00649bf0(&param_3);
      iVar3 = param_3;
      if (cVar4 == '\0') {
        pvVar5 = TlsGetValue(DAT_02dad240);
        puVar6 = *(undefined4 **)((int)pvVar5 + 0x60);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)FUN_00645580(5,0x1c);
        }
        else {
          *(int *)((int)pvVar5 + 100) = *(int *)((int)pvVar5 + 100) + -1;
          *(undefined4 *)((int)pvVar5 + 0x60) = *puVar6;
        }
        if (puVar6 == (undefined4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_0064a420(param_1,*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x54));
        }
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + 0x30) + param_3 * 4);
      }
      *(float *)(iVar7 + iVar8 * 4) =
           *(float *)(iVar1 + param_4 * 4) * fVar2 + *(float *)(iVar7 + iVar8 * 4);
      *(undefined2 *)(iVar7 + 0x20 + iVar8 * 2) = *(undefined2 *)(iVar1 + 0x20 + param_4 * 2);
      FUN_0064a5b0(iVar7,iVar1,iVar8,param_4,param_5);
      if (iVar3 < *(int *)(param_2 + 0x34) + -1) {
        param_3 = iVar3 + 1;
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_2 + 0x34));
  }
  return;
}

