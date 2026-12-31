// rglRender_context::pre_process_for_textures(bool const&)  Windows 0x41cf70

int __thiscall FUN_0041cf70(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  cVar2 = FUN_004162d0();
  if (cVar2 == '\0') {
    return 0;
  }
  uVar3 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 2 != 0) {
    do {
      iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x208) + uVar3 * 4) + 0x92c) + 0x134);
      if (*param_2 == '\0') {
        piVar4 = (int *)(iVar5 + 0x150);
        iVar5 = 5;
        do {
          iVar1 = *piVar4;
          if (((iVar1 != 0) && ((*(uint *)(iVar1 + 0xac) & 0x10000000) != 0)) &&
             (*(int *)(iVar1 + 0xe4) == 0)) {
            FUN_00455580();
            local_4 = local_4 + 1;
          }
          piVar4 = piVar4 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      else if ((((*(uint *)(iVar5 + 0xa4) & 0x3000) != 0) &&
               (iVar5 = *(int *)(iVar5 + 0x150), iVar5 != 0)) &&
              (((*(uint *)(iVar5 + 0xac) & 0x10000000) != 0 && (*(int *)(iVar5 + 0xe4) == 0)))) {
        FUN_00455580();
        local_4 = local_4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x20c) - *(int *)(param_1 + 0x208) >> 2));
  }
  return local_4;
}

