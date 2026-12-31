// FUN_004b5bd0  Windows 0x4b5bd0

void FUN_004b5bd0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_8;
  undefined1 local_4 [4];
  
  puVar4 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar4 + 1, puVar4 != param_2) {
      uVar1 = *puVar4;
      if (uVar1 < *param_1) {
        local_8 = local_8 & 0xffffff00;
        FUN_00436650(local_4,param_1,puVar4,puVar4 + 1,param_1,param_1,local_8);
        *param_1 = uVar1;
      }
      else {
        uVar2 = puVar4[-1];
        puVar3 = puVar4;
        while (uVar1 < uVar2) {
          *puVar3 = uVar2;
          uVar2 = puVar3[-2];
          puVar3 = puVar3 + -1;
        }
        *puVar3 = uVar1;
      }
    }
  }
  return;
}

