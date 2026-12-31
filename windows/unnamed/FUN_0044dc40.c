// FUN_0044dc40  Windows 0x44dc40

void __fastcall FUN_0044dc40(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_44;
  undefined1 local_40 [64];
  
  iVar3 = 0;
  local_44 = 0;
  if (0 < *param_1) {
    do {
      iVar2 = param_1[1];
      if (*(int *)(iVar3 + 0x200 + iVar2) == -1) {
        puVar1 = (undefined4 *)(iVar3 + 0x44 + iVar2);
        puVar4 = (undefined4 *)(iVar3 + 0x84 + iVar2);
      }
      else {
        puVar1 = (undefined4 *)FUN_00417920(local_40,iVar3 + 0x44 + iVar2);
        puVar4 = (undefined4 *)(iVar3 + 0x84 + param_1[1]);
      }
      local_44 = local_44 + 1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar3 = iVar3 + 0x21c;
    } while (local_44 < *param_1);
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x19] = 0;
  return;
}

